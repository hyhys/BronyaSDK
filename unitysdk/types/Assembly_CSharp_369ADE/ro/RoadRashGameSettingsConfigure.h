#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__BoundaryImpac.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__FallingLandin.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__ImpactEffectC.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RoadRashGameSettingsConfigure__SlamLateralIm.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_CTOR_OFFSET UNITYSDK_OFFSET(0xF353E40)

namespace RPG::Client::RoadRash {
namespace offsets {
struct RoadRashGameSettingsConfigure_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79467u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CarTemplate = 0x18u;
    static constexpr ::std::size_t kField_AccelerationRingTemplate = 0x20u;
    static constexpr ::std::size_t kField_LightImpactConfig = 0x28u;
    static constexpr ::std::size_t kField_HeavyImpactConfig = 0x60u;
    static constexpr ::std::size_t kField_EnhanceImpactConfig = 0x78u;
    static constexpr ::std::size_t kField_BoundaryImpactConfig = 0x90u;
    static constexpr ::std::size_t kField_FallingLandingConfig = 0xB8u;
    static constexpr ::std::size_t kField_TREventDetectorConfig = 0xC8u;
    static constexpr ::std::size_t kField_AIConfig = 0xD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF353E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameSettingsConfigure_TypeDefinitionIndex = 79467u;
#pragma pack(push, 1)
class RoadRashGameSettingsConfigure : public ::UnityEngine::ScriptableObject {
public:
    using ImpactEffectConfig = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig;
    using BoundaryImpactEffectConfig = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig;
    using FallingLandingQTEConfig = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__FallingLandingQTEConfig;
    using SlamLateralImpactConfig = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__SlamLateralImpactConfig;
    using RoadRashTREventDetectorConfig = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig;
    using AICarConfig = ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__AICarConfig;
    ::RPG::Client::RoadRash::MonoRoadRashGameCar* CarTemplate; // 0x18
    ::RPG::Client::RoadRash::MonoRoadRashGameAccelerationRing* AccelerationRingTemplate; // 0x20
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__ImpactEffectConfig LightImpactConfig; // 0x28
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__SlamLateralImpactConfig HeavyImpactConfig; // 0x60
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__SlamLateralImpactConfig EnhanceImpactConfig; // 0x78
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__BoundaryImpactEffectConfig BoundaryImpactConfig; // 0x90
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__FallingLandingQTEConfig FallingLandingConfig; // 0xB8
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__RoadRashTREventDetectorConfig* TREventDetectorConfig; // 0xC8
    ::RPG::Client::RoadRash::RoadRashGameSettingsConfigure__AICarConfig* AIConfig; // 0xD0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF353E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_ROADRASHGAMESETTINGSCONFIGURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameSettingsConfigure) == 0xD8, "RoadRashGameSettingsConfigure size mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, CarTemplate) == 0x18, "RoadRashGameSettingsConfigure.CarTemplate offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, AccelerationRingTemplate) == 0x20, "RoadRashGameSettingsConfigure.AccelerationRingTemplate offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, LightImpactConfig) == 0x28, "RoadRashGameSettingsConfigure.LightImpactConfig offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, HeavyImpactConfig) == 0x60, "RoadRashGameSettingsConfigure.HeavyImpactConfig offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, EnhanceImpactConfig) == 0x78, "RoadRashGameSettingsConfigure.EnhanceImpactConfig offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, BoundaryImpactConfig) == 0x90, "RoadRashGameSettingsConfigure.BoundaryImpactConfig offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, FallingLandingConfig) == 0xB8, "RoadRashGameSettingsConfigure.FallingLandingConfig offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, TREventDetectorConfig) == 0xC8, "RoadRashGameSettingsConfigure.TREventDetectorConfig offset mismatch");
static_assert(offsetof(RoadRashGameSettingsConfigure, AIConfig) == 0xD0, "RoadRashGameSettingsConfigure.AIConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
