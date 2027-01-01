#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TalkTrigger__DialogueGroupInfo.h"

#define RPG_GAMECORE_TALKTRIGGER_TALKNOTIFYPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFC4A6B0)

namespace RPG::GameCore {
namespace offsets {
struct TalkTrigger__TalkNotifyParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59893u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GuestRuntimeID = 0x10u;
    static constexpr ::std::size_t kField_DialogueGroupInfo = 0x14u;
    static constexpr ::std::size_t kField_HostRuntimeID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC4A6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkTrigger__TalkNotifyParam_TypeDefinitionIndex = 59893u;
#pragma pack(push, 1)
class TalkTrigger__TalkNotifyParam : public ::Il2CppObject {
public:
    ::System::UInt32 GuestRuntimeID; // 0x10
    ::RPG::GameCore::TalkTrigger__DialogueGroupInfo DialogueGroupInfo; // 0x14
    ::System::UInt32 HostRuntimeID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC4A6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TALKTRIGGER_TALKNOTIFYPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TALKTRIGGER_TALKNOTIFYPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkTrigger__TalkNotifyParam) == 0x28, "TalkTrigger__TalkNotifyParam size mismatch");
static_assert(offsetof(TalkTrigger__TalkNotifyParam, GuestRuntimeID) == 0x10, "TalkTrigger__TalkNotifyParam.GuestRuntimeID offset mismatch");
static_assert(offsetof(TalkTrigger__TalkNotifyParam, DialogueGroupInfo) == 0x14, "TalkTrigger__TalkNotifyParam.DialogueGroupInfo offset mismatch");
static_assert(offsetof(TalkTrigger__TalkNotifyParam, HostRuntimeID) == 0x20, "TalkTrigger__TalkNotifyParam.HostRuntimeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
