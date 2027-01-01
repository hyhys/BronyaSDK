#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_CLEAR_OFFSET UNITYSDK_OFFSET(0x105530)
#define RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x105580)

namespace RPG::Client {
namespace offsets {
struct TalkModule__DialogueEventKey_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71182u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RogueNPCID = 0x0u;
    static constexpr ::std::size_t kField_SubStoryGroupID = 0x4u;
    static constexpr ::std::size_t kField_SubStoryLayer = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x105530u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x105580u;
    static constexpr int kSlot_Equals = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkModule__DialogueEventKey_TypeDefinitionIndex = 71182u;
#pragma pack(push, 1)
struct TalkModule__DialogueEventKey {
    ::System::UInt32 RogueNPCID; // 0x0
    ::System::UInt32 SubStoryGroupID; // 0x4
    ::System::UInt32 SubStoryLayer; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x105530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::TalkModule__DialogueEventKey, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x105580u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::TalkModule__DialogueEventKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TalkModule__DialogueEventKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_DIALOGUEEVENTKEY_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::TalkModule__DialogueEventKey a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkModule__DialogueEventKey) == 0xC, "TalkModule__DialogueEventKey size mismatch");
static_assert(offsetof(TalkModule__DialogueEventKey, RogueNPCID) == 0x0, "TalkModule__DialogueEventKey.RogueNPCID offset mismatch");
static_assert(offsetof(TalkModule__DialogueEventKey, SubStoryGroupID) == 0x4, "TalkModule__DialogueEventKey.SubStoryGroupID offset mismatch");
static_assert(offsetof(TalkModule__DialogueEventKey, SubStoryLayer) == 0x8, "TalkModule__DialogueEventKey.SubStoryLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
