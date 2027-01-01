#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGIApplyMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGIDisocclusionFixMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGIRayMarchingMethod.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ss/SSGIRayMarchingQuality.h"

#define RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC7BC30)
#define RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_TOENGINE_OFFSET UNITYSDK_OFFSET(0x1EC7BCA0)
#define RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_FLOATFIELD_OFFSET UNITYSDK_OFFSET(0x1EC7BD40)
#define RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_INTFIELD_OFFSET UNITYSDK_OFFSET(0x1EC7BEA0)
#define RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_BOOLFIELD_OFFSET UNITYSDK_OFFSET(0x1EC7BFD0)
#define RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_ONGUI_OFFSET UNITYSDK_OFFSET(0x1EC7BFF0)

namespace RPG::CustomRP {
namespace offsets {
struct ReflectionSetting__SSGISettingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39443u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RenderScale = 0x10u;
    static constexpr ::std::size_t kField_RenderHeightClamp = 0x14u;
    static constexpr ::std::size_t kField_ScreenFadeDist = 0x18u;
    static constexpr ::std::size_t kField_Denoise = 0x1Cu;
    static constexpr ::std::size_t kField_DenoiseEnablePrePostTransform = 0x1Du;
    static constexpr ::std::size_t kField_SpatialFilterIterCount = 0x20u;
    static constexpr ::std::size_t kField_SpatialFilterJitter = 0x24u;
    static constexpr ::std::size_t kField_DisocclusionFixMethod = 0x28u;
    static constexpr ::std::size_t kField_TemporalSampleCount = 0x2Cu;
    static constexpr ::std::size_t kField_TemporalSampleCountFast = 0x30u;
    static constexpr ::std::size_t kField_RayMarchingMethod = 0x34u;
    static constexpr ::std::size_t kField_RayMarchingQuality = 0x38u;
    static constexpr ::std::size_t kField_BrightnessBoostFactor = 0x3Cu;
    static constexpr ::std::size_t kField_BrightnessBoostThreshold = 0x40u;
    static constexpr ::std::size_t kField_ResultBrightnessLimit = 0x44u;
    static constexpr ::std::size_t kField_EmissionIndirectBoost = 0x48u;
    static constexpr ::std::size_t kField_MainLightIndirectBoost = 0x4Cu;
    static constexpr ::std::size_t kField_ObjectThickness = 0x50u;
    static constexpr ::std::size_t kField_PostTAA = 0x54u;
    static constexpr ::std::size_t kField_PostTAAWeight = 0x58u;
    static constexpr ::std::size_t kField_Upscale = 0x5Cu;
    static constexpr ::std::size_t kField_UpscaleResolutionHeight = 0x60u;
    static constexpr ::std::size_t kField_ApplyMode = 0x64u;
    static constexpr ::std::size_t kField_Intensity = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC7BC30u;
    static constexpr ::std::uintptr_t kRva_ToEngine = 0x1EC7BCA0u;
    static constexpr ::std::uintptr_t kRva_FloatField = 0x1EC7BD40u;
    static constexpr ::std::uintptr_t kRva_IntField = 0x1EC7BEA0u;
    static constexpr ::std::uintptr_t kRva_BoolField = 0x1EC7BFD0u;
    static constexpr ::std::uintptr_t kRva_OnGUI = 0x1EC7BFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReflectionSetting__SSGISettingData_TypeDefinitionIndex = 39443u;
#pragma pack(push, 1)
class ReflectionSetting__SSGISettingData : public ::Il2CppObject {
public:
    ::System::Single RenderScale; // 0x10
    ::System::Int32 RenderHeightClamp; // 0x14
    ::System::Single ScreenFadeDist; // 0x18
    ::System::Boolean Denoise; // 0x1C
    ::System::Boolean DenoiseEnablePrePostTransform; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Int32 SpatialFilterIterCount; // 0x20
    ::System::Boolean SpatialFilterJitter; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Rendering::SSGIDisocclusionFixMethod DisocclusionFixMethod; // 0x28
    ::System::Int32 TemporalSampleCount; // 0x2C
    ::System::Int32 TemporalSampleCountFast; // 0x30
    ::UnityEngine::Rendering::SSGIRayMarchingMethod RayMarchingMethod; // 0x34
    ::UnityEngine::Rendering::SSGIRayMarchingQuality RayMarchingQuality; // 0x38
    ::System::Single BrightnessBoostFactor; // 0x3C
    ::System::Single BrightnessBoostThreshold; // 0x40
    ::System::Single ResultBrightnessLimit; // 0x44
    ::System::Single EmissionIndirectBoost; // 0x48
    ::System::Single MainLightIndirectBoost; // 0x4C
    ::System::Single ObjectThickness; // 0x50
    ::System::Boolean PostTAA; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single PostTAAWeight; // 0x58
    ::System::Boolean Upscale; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Int32 UpscaleResolutionHeight; // 0x60
    ::UnityEngine::Rendering::SSGIApplyMode ApplyMode; // 0x64
    ::System::Single Intensity; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC7BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToEngine = ::System::Void (*)(void*, ::UnityEngine::Rendering::SSGISettings*, const ::MethodInfo*);
    struct Hook_ToEngine { static constexpr ::std::uintptr_t rva = 0x1EC7BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToEngine"; using Fn = Fn_ToEngine; };
    ::System::Void ToEngine(::UnityEngine::Rendering::SSGISettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_TOENGINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::SSGISettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_TOENGINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FloatField = ::System::Single (*)(void*, ::System::Single, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FloatField { static constexpr ::std::uintptr_t rva = 0x1EC7BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FloatField"; using Fn = Fn_FloatField; };
    ::System::Single FloatField(::System::Single a1, ::System::String* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_FLOATFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_FLOATFIELD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IntField = ::System::Int32 (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IntField { static constexpr ::std::uintptr_t rva = 0x1EC7BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IntField"; using Fn = Fn_IntField; };
    ::System::Int32 IntField(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_INTFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_INTFIELD_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BoolField = ::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_BoolField { static constexpr ::std::uintptr_t rva = 0x1EC7BFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BoolField"; using Fn = Fn_BoolField; };
    ::System::Boolean BoolField(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_BOOLFIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_BOOLFIELD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnGUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGUI { static constexpr ::std::uintptr_t rva = 0x1EC7BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGUI"; using Fn = Fn_OnGUI; };
    ::System::Void OnGUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_ONGUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_REFLECTIONSETTING_SSGISETTINGDATA_ONGUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ReflectionSetting__SSGISettingData) == 0x70, "ReflectionSetting__SSGISettingData size mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, RenderScale) == 0x10, "ReflectionSetting__SSGISettingData.RenderScale offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, RenderHeightClamp) == 0x14, "ReflectionSetting__SSGISettingData.RenderHeightClamp offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, ScreenFadeDist) == 0x18, "ReflectionSetting__SSGISettingData.ScreenFadeDist offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, Denoise) == 0x1C, "ReflectionSetting__SSGISettingData.Denoise offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, DenoiseEnablePrePostTransform) == 0x1D, "ReflectionSetting__SSGISettingData.DenoiseEnablePrePostTransform offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, SpatialFilterIterCount) == 0x20, "ReflectionSetting__SSGISettingData.SpatialFilterIterCount offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, SpatialFilterJitter) == 0x24, "ReflectionSetting__SSGISettingData.SpatialFilterJitter offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, DisocclusionFixMethod) == 0x28, "ReflectionSetting__SSGISettingData.DisocclusionFixMethod offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, TemporalSampleCount) == 0x2C, "ReflectionSetting__SSGISettingData.TemporalSampleCount offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, TemporalSampleCountFast) == 0x30, "ReflectionSetting__SSGISettingData.TemporalSampleCountFast offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, RayMarchingMethod) == 0x34, "ReflectionSetting__SSGISettingData.RayMarchingMethod offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, RayMarchingQuality) == 0x38, "ReflectionSetting__SSGISettingData.RayMarchingQuality offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, BrightnessBoostFactor) == 0x3C, "ReflectionSetting__SSGISettingData.BrightnessBoostFactor offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, BrightnessBoostThreshold) == 0x40, "ReflectionSetting__SSGISettingData.BrightnessBoostThreshold offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, ResultBrightnessLimit) == 0x44, "ReflectionSetting__SSGISettingData.ResultBrightnessLimit offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, EmissionIndirectBoost) == 0x48, "ReflectionSetting__SSGISettingData.EmissionIndirectBoost offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, MainLightIndirectBoost) == 0x4C, "ReflectionSetting__SSGISettingData.MainLightIndirectBoost offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, ObjectThickness) == 0x50, "ReflectionSetting__SSGISettingData.ObjectThickness offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, PostTAA) == 0x54, "ReflectionSetting__SSGISettingData.PostTAA offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, PostTAAWeight) == 0x58, "ReflectionSetting__SSGISettingData.PostTAAWeight offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, Upscale) == 0x5C, "ReflectionSetting__SSGISettingData.Upscale offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, UpscaleResolutionHeight) == 0x60, "ReflectionSetting__SSGISettingData.UpscaleResolutionHeight offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, ApplyMode) == 0x64, "ReflectionSetting__SSGISettingData.ApplyMode offset mismatch");
static_assert(offsetof(ReflectionSetting__SSGISettingData, Intensity) == 0x68, "ReflectionSetting__SSGISettingData.Intensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
