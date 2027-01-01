#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TIMEREWINDCONTAINERANDSEEDSTATICBINDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCE0890)
#define RPG_GAMECORE_TIMEREWINDCONTAINERANDSEEDSTATICBINDINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCE06A0)

namespace RPG::GameCore {
namespace offsets {
struct TimeRewindContainerAndSeedStaticBindInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17376u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SeedOffset = 0x10u;
    static constexpr ::std::size_t kField_SeedTriggerNormalizedTime = 0x1Cu;
    static constexpr ::std::size_t kField_PlatformFinalStateName = 0x20u;
    static constexpr ::std::size_t kField_PlatformGrowTransitionName = 0x28u;
    static constexpr ::std::size_t kField_SelectPointTransitionTime = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCE0890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCE06A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeRewindContainerAndSeedStaticBindInfo_TypeDefinitionIndex = 17376u;
#pragma pack(push, 1)
class TimeRewindContainerAndSeedStaticBindInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 SeedOffset; // 0x10
    ::System::Single SeedTriggerNormalizedTime; // 0x1C
    ::System::String* PlatformFinalStateName; // 0x20
    ::System::String* PlatformGrowTransitionName; // 0x28
    ::System::Single SelectPointTransitionTime; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCE0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDCONTAINERANDSEEDSTATICBINDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDCONTAINERANDSEEDSTATICBINDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindContainerAndSeedStaticBindInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCE06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TimeRewindContainerAndSeedStaticBindInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TIMEREWINDCONTAINERANDSEEDSTATICBINDINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TimeRewindContainerAndSeedStaticBindInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TIMEREWINDCONTAINERANDSEEDSTATICBINDINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeRewindContainerAndSeedStaticBindInfo) == 0x38, "TimeRewindContainerAndSeedStaticBindInfo size mismatch");
static_assert(offsetof(TimeRewindContainerAndSeedStaticBindInfo, SeedOffset) == 0x10, "TimeRewindContainerAndSeedStaticBindInfo.SeedOffset offset mismatch");
static_assert(offsetof(TimeRewindContainerAndSeedStaticBindInfo, SeedTriggerNormalizedTime) == 0x1C, "TimeRewindContainerAndSeedStaticBindInfo.SeedTriggerNormalizedTime offset mismatch");
static_assert(offsetof(TimeRewindContainerAndSeedStaticBindInfo, PlatformFinalStateName) == 0x20, "TimeRewindContainerAndSeedStaticBindInfo.PlatformFinalStateName offset mismatch");
static_assert(offsetof(TimeRewindContainerAndSeedStaticBindInfo, PlatformGrowTransitionName) == 0x28, "TimeRewindContainerAndSeedStaticBindInfo.PlatformGrowTransitionName offset mismatch");
static_assert(offsetof(TimeRewindContainerAndSeedStaticBindInfo, SelectPointTransitionTime) == 0x30, "TimeRewindContainerAndSeedStaticBindInfo.SelectPointTransitionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
