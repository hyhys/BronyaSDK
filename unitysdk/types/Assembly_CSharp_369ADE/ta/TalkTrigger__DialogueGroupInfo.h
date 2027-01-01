#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogueUtil__DialogueTriggerReason.h"

#define RPG_GAMECORE_TALKTRIGGER_DIALOGUEGROUPINFO_RESET_OFFSET UNITYSDK_OFFSET(0x1097D0)
#define RPG_GAMECORE_TALKTRIGGER_DIALOGUEGROUPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x109820)

namespace RPG::GameCore {
namespace offsets {
struct TalkTrigger__DialogueGroupInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59891u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogueGroupID = 0x0u;
    static constexpr ::std::size_t kField_TriggerReason = 0x4u;
    static constexpr ::std::size_t kField_MenuItemExtraInfo = 0x8u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1097D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x109820u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkTrigger__DialogueGroupInfo_TypeDefinitionIndex = 59891u;
#pragma pack(push, 1)
struct TalkTrigger__DialogueGroupInfo {
    ::System::UInt32 DialogueGroupID; // 0x0
    ::RPG::GameCore::DialogueUtil__DialogueTriggerReason TriggerReason; // 0x4
    ::System::UInt32 MenuItemExtraInfo; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1097D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_DIALOGUEGROUPINFO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_DIALOGUEGROUPINFO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x109820u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_DIALOGUEGROUPINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_DIALOGUEGROUPINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkTrigger__DialogueGroupInfo) == 0xC, "TalkTrigger__DialogueGroupInfo size mismatch");
static_assert(offsetof(TalkTrigger__DialogueGroupInfo, DialogueGroupID) == 0x0, "TalkTrigger__DialogueGroupInfo.DialogueGroupID offset mismatch");
static_assert(offsetof(TalkTrigger__DialogueGroupInfo, TriggerReason) == 0x4, "TalkTrigger__DialogueGroupInfo.TriggerReason offset mismatch");
static_assert(offsetof(TalkTrigger__DialogueGroupInfo, MenuItemExtraInfo) == 0x8, "TalkTrigger__DialogueGroupInfo.MenuItemExtraInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
