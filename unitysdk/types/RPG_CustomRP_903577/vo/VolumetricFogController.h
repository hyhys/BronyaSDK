#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC8B5F0)
#define RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC8B680)
#define RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1EC8B3E0)
#define RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EC8B4B0)
#define RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EC8B530)
#define RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1EC8B590)

namespace RPG::CustomRP {
namespace offsets {
struct VolumetricFogController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39327u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_StartDistance = 0x1Cu;
    static constexpr ::std::size_t kField_FarCutoffDistance = 0x20u;
    static constexpr ::std::size_t kField_DistanceFade = 0x24u;
    static constexpr ::std::size_t kField_DistanceFadeExp = 0x28u;
    static constexpr ::std::size_t kField_AmbientColor = 0x2Cu;
    static constexpr ::std::size_t kField_AmbientIntensity = 0x3Cu;
    static constexpr ::std::size_t kField_LightScatteringIntensity = 0x40u;
    static constexpr ::std::size_t kField_UseLocalLight = 0x44u;
    static constexpr ::std::size_t kField_FogColorAffectLighting = 0x45u;
    static constexpr ::std::size_t kField_EmissionUseConstantDensity = 0x46u;
    static constexpr ::std::size_t kField_ConstantDensity = 0x48u;
    static constexpr ::std::size_t kField_PhaseG = 0x4Cu;
    static constexpr ::std::size_t kField_PhaseBase = 0x50u;
    static constexpr ::std::size_t kField_PhaseScale = 0x54u;
    static constexpr ::std::size_t kField_GlobalFogDensity = 0x58u;
    static constexpr ::std::size_t kField_GlobalFogColor = 0x5Cu;
    static constexpr ::std::size_t kField_UseHeightFog = 0x6Cu;
    static constexpr ::std::size_t kField_HeightFogFalloff = 0x70u;
    static constexpr ::std::size_t kField_HeightFogHeight = 0x74u;
    static constexpr ::std::size_t kField_UseSecondGlobalFog = 0x78u;
    static constexpr ::std::size_t kField_SecondFogDensity = 0x7Cu;
    static constexpr ::std::size_t kField_SecondFogColor = 0x80u;
    static constexpr ::std::size_t kField_SecondFogUseHeightFog = 0x90u;
    static constexpr ::std::size_t kField_SecondHeightFogFalloff = 0x94u;
    static constexpr ::std::size_t kField_SecondHeightFogHeight = 0x98u;
    static constexpr ::std::size_t kField_UseNoise = 0x9Cu;
    static constexpr ::std::size_t kField_NoiseTiling = 0xA0u;
    static constexpr ::std::size_t kField_NoiseIntensity = 0xA4u;
    static constexpr ::std::size_t kField_NoisePow = 0xA8u;
    static constexpr ::std::size_t kField_MinFogDensity = 0xACu;
    static constexpr ::std::size_t kField_DepthSliceScale = 0xB0u;
    static constexpr ::std::size_t kField_ResolutionScale = 0xB4u;
    static constexpr ::std::size_t kField_TemporalAccumulationFactor = 0xB8u;
    static constexpr ::std::size_t kField_TemporalJitterScale = 0xBCu;
    static constexpr ::std::size_t kField_UseTemporalFilter = 0xC0u;
    static constexpr ::std::size_t kField_UseSpatialFilter = 0xC1u;
    static constexpr ::std::size_t kField_SpatialFilterSize = 0xC4u;
    static constexpr ::std::size_t kField_UseMotionTex = 0xC8u;
    static constexpr ::std::uint32_t kStatic__instances = 0x78A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC8B5F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC8B680u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1EC8B3E0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1EC8B4B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1EC8B530u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x1EC8B590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricFogController_TypeDefinitionIndex = 39327u;
#pragma pack(push, 1)
class VolumetricFogController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single StartDistance; // 0x1C
    ::System::Single FarCutoffDistance; // 0x20
    ::System::Single DistanceFade; // 0x24
    ::System::Single DistanceFadeExp; // 0x28
    ::UnityEngine::Color AmbientColor; // 0x2C
    ::System::Single AmbientIntensity; // 0x3C
    ::System::Single LightScatteringIntensity; // 0x40
    ::System::Boolean UseLocalLight; // 0x44
    ::System::Boolean FogColorAffectLighting; // 0x45
    ::System::Boolean EmissionUseConstantDensity; // 0x46
    ::std::uint8_t _pad_0x47[0x1];
    ::System::Single ConstantDensity; // 0x48
    ::System::Single PhaseG; // 0x4C
    ::System::Single PhaseBase; // 0x50
    ::System::Single PhaseScale; // 0x54
    ::System::Single GlobalFogDensity; // 0x58
    ::UnityEngine::Color GlobalFogColor; // 0x5C
    ::System::Boolean UseHeightFog; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single HeightFogFalloff; // 0x70
    ::System::Single HeightFogHeight; // 0x74
    ::System::Boolean UseSecondGlobalFog; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single SecondFogDensity; // 0x7C
    ::UnityEngine::Color SecondFogColor; // 0x80
    ::System::Boolean SecondFogUseHeightFog; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single SecondHeightFogFalloff; // 0x94
    ::System::Single SecondHeightFogHeight; // 0x98
    ::System::Boolean UseNoise; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::System::Single NoiseTiling; // 0xA0
    ::System::Single NoiseIntensity; // 0xA4
    ::System::Single NoisePow; // 0xA8
    ::System::Single MinFogDensity; // 0xAC
    ::System::Single DepthSliceScale; // 0xB0
    ::System::Single ResolutionScale; // 0xB4
    ::System::Single TemporalAccumulationFactor; // 0xB8
    ::System::Single TemporalJitterScale; // 0xBC
    ::System::Boolean UseTemporalFilter; // 0xC0
    ::System::Boolean UseSpatialFilter; // 0xC1
    ::std::uint8_t _pad_0xC2[0x2];
    ::System::Single SpatialFilterSize; // 0xC4
    ::System::Boolean UseMotionTex; // 0xC8
    ::std::uint8_t _tail_pad_0xC9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet__instances() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(VolumetricFogController_TypeDefinitionIndex, 0x78A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC8B5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC8B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::CustomRP::VolumetricFogController* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1EC8B3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::CustomRP::VolumetricFogController* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::VolumetricFogController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1EC8B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1EC8B530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x1EC8B590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_VOLUMETRICFOGCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricFogController) == 0xD0, "VolumetricFogController size mismatch");
static_assert(offsetof(VolumetricFogController, Enable) == 0x18, "VolumetricFogController.Enable offset mismatch");
static_assert(offsetof(VolumetricFogController, StartDistance) == 0x1C, "VolumetricFogController.StartDistance offset mismatch");
static_assert(offsetof(VolumetricFogController, FarCutoffDistance) == 0x20, "VolumetricFogController.FarCutoffDistance offset mismatch");
static_assert(offsetof(VolumetricFogController, DistanceFade) == 0x24, "VolumetricFogController.DistanceFade offset mismatch");
static_assert(offsetof(VolumetricFogController, DistanceFadeExp) == 0x28, "VolumetricFogController.DistanceFadeExp offset mismatch");
static_assert(offsetof(VolumetricFogController, AmbientColor) == 0x2C, "VolumetricFogController.AmbientColor offset mismatch");
static_assert(offsetof(VolumetricFogController, AmbientIntensity) == 0x3C, "VolumetricFogController.AmbientIntensity offset mismatch");
static_assert(offsetof(VolumetricFogController, LightScatteringIntensity) == 0x40, "VolumetricFogController.LightScatteringIntensity offset mismatch");
static_assert(offsetof(VolumetricFogController, UseLocalLight) == 0x44, "VolumetricFogController.UseLocalLight offset mismatch");
static_assert(offsetof(VolumetricFogController, FogColorAffectLighting) == 0x45, "VolumetricFogController.FogColorAffectLighting offset mismatch");
static_assert(offsetof(VolumetricFogController, EmissionUseConstantDensity) == 0x46, "VolumetricFogController.EmissionUseConstantDensity offset mismatch");
static_assert(offsetof(VolumetricFogController, ConstantDensity) == 0x48, "VolumetricFogController.ConstantDensity offset mismatch");
static_assert(offsetof(VolumetricFogController, PhaseG) == 0x4C, "VolumetricFogController.PhaseG offset mismatch");
static_assert(offsetof(VolumetricFogController, PhaseBase) == 0x50, "VolumetricFogController.PhaseBase offset mismatch");
static_assert(offsetof(VolumetricFogController, PhaseScale) == 0x54, "VolumetricFogController.PhaseScale offset mismatch");
static_assert(offsetof(VolumetricFogController, GlobalFogDensity) == 0x58, "VolumetricFogController.GlobalFogDensity offset mismatch");
static_assert(offsetof(VolumetricFogController, GlobalFogColor) == 0x5C, "VolumetricFogController.GlobalFogColor offset mismatch");
static_assert(offsetof(VolumetricFogController, UseHeightFog) == 0x6C, "VolumetricFogController.UseHeightFog offset mismatch");
static_assert(offsetof(VolumetricFogController, HeightFogFalloff) == 0x70, "VolumetricFogController.HeightFogFalloff offset mismatch");
static_assert(offsetof(VolumetricFogController, HeightFogHeight) == 0x74, "VolumetricFogController.HeightFogHeight offset mismatch");
static_assert(offsetof(VolumetricFogController, UseSecondGlobalFog) == 0x78, "VolumetricFogController.UseSecondGlobalFog offset mismatch");
static_assert(offsetof(VolumetricFogController, SecondFogDensity) == 0x7C, "VolumetricFogController.SecondFogDensity offset mismatch");
static_assert(offsetof(VolumetricFogController, SecondFogColor) == 0x80, "VolumetricFogController.SecondFogColor offset mismatch");
static_assert(offsetof(VolumetricFogController, SecondFogUseHeightFog) == 0x90, "VolumetricFogController.SecondFogUseHeightFog offset mismatch");
static_assert(offsetof(VolumetricFogController, SecondHeightFogFalloff) == 0x94, "VolumetricFogController.SecondHeightFogFalloff offset mismatch");
static_assert(offsetof(VolumetricFogController, SecondHeightFogHeight) == 0x98, "VolumetricFogController.SecondHeightFogHeight offset mismatch");
static_assert(offsetof(VolumetricFogController, UseNoise) == 0x9C, "VolumetricFogController.UseNoise offset mismatch");
static_assert(offsetof(VolumetricFogController, NoiseTiling) == 0xA0, "VolumetricFogController.NoiseTiling offset mismatch");
static_assert(offsetof(VolumetricFogController, NoiseIntensity) == 0xA4, "VolumetricFogController.NoiseIntensity offset mismatch");
static_assert(offsetof(VolumetricFogController, NoisePow) == 0xA8, "VolumetricFogController.NoisePow offset mismatch");
static_assert(offsetof(VolumetricFogController, MinFogDensity) == 0xAC, "VolumetricFogController.MinFogDensity offset mismatch");
static_assert(offsetof(VolumetricFogController, DepthSliceScale) == 0xB0, "VolumetricFogController.DepthSliceScale offset mismatch");
static_assert(offsetof(VolumetricFogController, ResolutionScale) == 0xB4, "VolumetricFogController.ResolutionScale offset mismatch");
static_assert(offsetof(VolumetricFogController, TemporalAccumulationFactor) == 0xB8, "VolumetricFogController.TemporalAccumulationFactor offset mismatch");
static_assert(offsetof(VolumetricFogController, TemporalJitterScale) == 0xBC, "VolumetricFogController.TemporalJitterScale offset mismatch");
static_assert(offsetof(VolumetricFogController, UseTemporalFilter) == 0xC0, "VolumetricFogController.UseTemporalFilter offset mismatch");
static_assert(offsetof(VolumetricFogController, UseSpatialFilter) == 0xC1, "VolumetricFogController.UseSpatialFilter offset mismatch");
static_assert(offsetof(VolumetricFogController, SpatialFilterSize) == 0xC4, "VolumetricFogController.SpatialFilterSize offset mismatch");
static_assert(offsetof(VolumetricFogController, UseMotionTex) == 0xC8, "VolumetricFogController.UseMotionTex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
