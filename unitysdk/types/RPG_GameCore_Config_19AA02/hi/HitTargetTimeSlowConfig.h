#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HITTARGETTIMESLOWCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85DB60)
#define RPG_GAMECORE_HITTARGETTIMESLOWCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85D730)

namespace RPG::GameCore {
namespace offsets {
struct HitTargetTimeSlowConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23657u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActiveDelay = 0x10u;
    static constexpr ::std::size_t kField_TimeScale = 0x14u;
    static constexpr ::std::size_t kField_Infinite = 0x18u;
    static constexpr ::std::size_t kField_UnscaledDuration = 0x1Cu;
    static constexpr ::std::size_t kField_FadeInTime = 0x20u;
    static constexpr ::std::size_t kField_FadeOutTime = 0x28u;
    static constexpr ::std::size_t kField_FadeInCurveName = 0x30u;
    static constexpr ::std::size_t kField_FadeOutCurveName = 0x38u;
    static constexpr ::std::size_t kField_SlowKey = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85DB60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85D730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HitTargetTimeSlowConfig_TypeDefinitionIndex = 23657u;
#pragma pack(push, 1)
class HitTargetTimeSlowConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single ActiveDelay; // 0x10
    ::System::Single TimeScale; // 0x14
    ::System::Boolean Infinite; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single UnscaledDuration; // 0x1C
    ::RPG::GameCore::DynamicFloat* FadeInTime; // 0x20
    ::RPG::GameCore::DynamicFloat* FadeOutTime; // 0x28
    ::System::String* FadeInCurveName; // 0x30
    ::System::String* FadeOutCurveName; // 0x38
    ::System::String* SlowKey; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85DB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITTARGETTIMESLOWCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITTARGETTIMESLOWCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitTargetTimeSlowConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HitTargetTimeSlowConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HITTARGETTIMESLOWCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HitTargetTimeSlowConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HITTARGETTIMESLOWCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HitTargetTimeSlowConfig) == 0x48, "HitTargetTimeSlowConfig size mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, ActiveDelay) == 0x10, "HitTargetTimeSlowConfig.ActiveDelay offset mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, TimeScale) == 0x14, "HitTargetTimeSlowConfig.TimeScale offset mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, Infinite) == 0x18, "HitTargetTimeSlowConfig.Infinite offset mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, UnscaledDuration) == 0x1C, "HitTargetTimeSlowConfig.UnscaledDuration offset mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, FadeInTime) == 0x20, "HitTargetTimeSlowConfig.FadeInTime offset mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, FadeOutTime) == 0x28, "HitTargetTimeSlowConfig.FadeOutTime offset mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, FadeInCurveName) == 0x30, "HitTargetTimeSlowConfig.FadeInCurveName offset mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, FadeOutCurveName) == 0x38, "HitTargetTimeSlowConfig.FadeOutCurveName offset mismatch");
static_assert(offsetof(HitTargetTimeSlowConfig, SlowKey) == 0x40, "HitTargetTimeSlowConfig.SlowKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
