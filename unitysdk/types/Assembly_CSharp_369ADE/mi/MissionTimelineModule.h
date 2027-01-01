#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_MISSIONTIMELINEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xEB5A060)
#define RPG_CLIENT_MISSIONTIMELINEMODULE_GETGROUPSTATE_OFFSET UNITYSDK_OFFSET(0xEB59CE0)
#define RPG_CLIENT_MISSIONTIMELINEMODULE_SELECTTIMELINESEG_OFFSET UNITYSDK_OFFSET(0xEB59EC0)

namespace RPG::Client {
namespace offsets {
struct MissionTimelineModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69297u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB5A060u;
    static constexpr ::std::uintptr_t kRva_GetGroupState = 0xEB59CE0u;
    static constexpr ::std::uintptr_t kRva_SelectTimelineSeg = 0xEB59EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionTimelineModule_TypeDefinitionIndex = 69297u;
#pragma pack(push, 1)
class MissionTimelineModule : public ::RPG::Client::BaseModule {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB5A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONTIMELINEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONTIMELINEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGroupState = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupState { static constexpr ::std::uintptr_t rva = 0xEB59CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupState"; using Fn = Fn_GetGroupState; };
    ::System::UInt32 GetGroupState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONTIMELINEMODULE_GETGROUPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONTIMELINEMODULE_GETGROUPSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SelectTimelineSeg = ::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_SelectTimelineSeg { static constexpr ::std::uintptr_t rva = 0xEB59EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectTimelineSeg"; using Fn = Fn_SelectTimelineSeg; };
    ::System::Void SelectTimelineSeg(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONTIMELINEMODULE_SELECTTIMELINESEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONTIMELINEMODULE_SELECTTIMELINESEG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionTimelineModule) == 0x10, "MissionTimelineModule size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
