#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TALKTRIGGER_SHOWTALKBTNPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFC4A680)
#define RPG_GAMECORE_TALKTRIGGER_SHOWTALKBTNPARAM_RESET_OFFSET UNITYSDK_OFFSET(0xFC4A580)

namespace RPG::GameCore {
namespace offsets {
struct TalkTrigger__ShowTalkBtnParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59892u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogueGroupInfos = 0x10u;
    static constexpr ::std::size_t kField_GuestRuntimeID = 0x18u;
    static constexpr ::std::size_t kField_HostRuntimeID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC4A680u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFC4A580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkTrigger__ShowTalkBtnParam_TypeDefinitionIndex = 59892u;
#pragma pack(push, 1)
class TalkTrigger__ShowTalkBtnParam : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::TalkTrigger__DialogueGroupInfo>* DialogueGroupInfos; // 0x10
    ::System::UInt32 GuestRuntimeID; // 0x18
    ::System::UInt32 HostRuntimeID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC4A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_SHOWTALKBTNPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_SHOWTALKBTNPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFC4A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_SHOWTALKBTNPARAM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_SHOWTALKBTNPARAM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkTrigger__ShowTalkBtnParam) == 0x20, "TalkTrigger__ShowTalkBtnParam size mismatch");
static_assert(offsetof(TalkTrigger__ShowTalkBtnParam, DialogueGroupInfos) == 0x10, "TalkTrigger__ShowTalkBtnParam.DialogueGroupInfos offset mismatch");
static_assert(offsetof(TalkTrigger__ShowTalkBtnParam, GuestRuntimeID) == 0x18, "TalkTrigger__ShowTalkBtnParam.GuestRuntimeID offset mismatch");
static_assert(offsetof(TalkTrigger__ShowTalkBtnParam, HostRuntimeID) == 0x1C, "TalkTrigger__ShowTalkBtnParam.HostRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
