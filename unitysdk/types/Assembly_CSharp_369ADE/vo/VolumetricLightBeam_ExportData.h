#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/at/AttenuationEquation.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlendingMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ColorMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MeshType.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define SCENENLIGHTMANAGER_VOLUMETRICLIGHTBEAM_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE59970)

namespace ScenenLightManager {
namespace offsets {
struct VolumetricLightBeam_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51038u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colorMode = 0x10u;
    static constexpr ::std::size_t kField_RenderQueue = 0x14u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x18u;
    static constexpr ::std::size_t kField_color = 0x1Cu;
    static constexpr ::std::size_t kField_colorGradient = 0x30u;
    static constexpr ::std::size_t kField_alphaInside = 0x38u;
    static constexpr ::std::size_t kField_alphaOutside = 0x3Cu;
    static constexpr ::std::size_t kField_blendingMode = 0x40u;
    static constexpr ::std::size_t kField_spotAngleFromLight = 0x44u;
    static constexpr ::std::size_t kField_spotAngle = 0x48u;
    static constexpr ::std::size_t kField_coneRadiusStart = 0x4Cu;
    static constexpr ::std::size_t kField_geomMeshType = 0x50u;
    static constexpr ::std::size_t kField_geomCustomSides = 0x54u;
    static constexpr ::std::size_t kField_geomCustomSegments = 0x58u;
    static constexpr ::std::size_t kField_geomCap = 0x5Cu;
    static constexpr ::std::size_t kField_FadeInRange = 0x60u;
    static constexpr ::std::size_t kField_skew = 0x64u;
    static constexpr ::std::size_t kField_fadeEndFromLight = 0x65u;
    static constexpr ::std::size_t kField_attenuationEquation = 0x68u;
    static constexpr ::std::size_t kField_attenuationCustomBlending = 0x6Cu;
    static constexpr ::std::size_t kField_fadeStart = 0x70u;
    static constexpr ::std::size_t kField_fadeEnd = 0x74u;
    static constexpr ::std::size_t kField_depthBlendDistance = 0x78u;
    static constexpr ::std::size_t kField_cameraClippingDistance = 0x7Cu;
    static constexpr ::std::size_t kField_glareFrontal = 0x80u;
    static constexpr ::std::size_t kField_glareBehind = 0x84u;
    static constexpr ::std::size_t kField_fresnelPow = 0x88u;
    static constexpr ::std::size_t kField_noiseEnabled = 0x8Cu;
    static constexpr ::std::size_t kField_noiseIntensity = 0x90u;
    static constexpr ::std::size_t kField_noiseScaleUseGlobal = 0x94u;
    static constexpr ::std::size_t kField_noiseScaleLocal = 0x98u;
    static constexpr ::std::size_t kField_noiseVelocityUseGlobal = 0x9Cu;
    static constexpr ::std::size_t kField_cookieMapEnabled = 0x9Du;
    static constexpr ::std::size_t kField_reverseFresnelEnabled = 0x9Eu;
    static constexpr ::std::size_t kField_reverseFresnelPow = 0xA0u;
    static constexpr ::std::size_t kField_reverseFresnelSoftRange = 0xA4u;
    static constexpr ::std::size_t kField_reverseFresnelWeightRange = 0xA8u;
    static constexpr ::std::size_t kField_FlareScale = 0xACu;
    static constexpr ::std::size_t kField_FlareScaleRoughness = 0xB0u;
    static constexpr ::std::size_t kField_FadePointFar = 0xB4u;
    static constexpr ::std::size_t kField_FarIntensity = 0xB8u;
    static constexpr ::std::size_t kField_fogFadeFactor = 0xBCu;
    static constexpr ::std::size_t kField_extraExportData = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE59970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VolumetricLightBeam_ExportData_TypeDefinitionIndex = 51038u;
#pragma pack(push, 1)
class VolumetricLightBeam_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::VLB::ColorMode colorMode; // 0x10
    ::System::Int32 RenderQueue; // 0x14
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x18
    ::UnityEngine::Color color; // 0x1C
    ::std::uint8_t _pad_0x2C[0x4];
    ::UnityEngine::Gradient* colorGradient; // 0x30
    ::System::Single alphaInside; // 0x38
    ::System::Single alphaOutside; // 0x3C
    ::VLB::BlendingMode blendingMode; // 0x40
    ::System::Boolean spotAngleFromLight; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Single spotAngle; // 0x48
    ::System::Single coneRadiusStart; // 0x4C
    ::VLB::MeshType geomMeshType; // 0x50
    ::System::Int32 geomCustomSides; // 0x54
    ::System::Int32 geomCustomSegments; // 0x58
    ::System::Boolean geomCap; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single FadeInRange; // 0x60
    ::System::Boolean skew; // 0x64
    ::System::Boolean fadeEndFromLight; // 0x65
    ::std::uint8_t _pad_0x66[0x2];
    ::VLB::AttenuationEquation attenuationEquation; // 0x68
    ::System::Single attenuationCustomBlending; // 0x6C
    ::System::Single fadeStart; // 0x70
    ::System::Single fadeEnd; // 0x74
    ::System::Single depthBlendDistance; // 0x78
    ::System::Single cameraClippingDistance; // 0x7C
    ::System::Single glareFrontal; // 0x80
    ::System::Single glareBehind; // 0x84
    ::System::Single fresnelPow; // 0x88
    ::System::Boolean noiseEnabled; // 0x8C
    ::std::uint8_t _pad_0x8D[0x3];
    ::System::Single noiseIntensity; // 0x90
    ::System::Boolean noiseScaleUseGlobal; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Single noiseScaleLocal; // 0x98
    ::System::Boolean noiseVelocityUseGlobal; // 0x9C
    ::System::Boolean cookieMapEnabled; // 0x9D
    ::System::Boolean reverseFresnelEnabled; // 0x9E
    ::std::uint8_t _pad_0x9F[0x1];
    ::System::Single reverseFresnelPow; // 0xA0
    ::System::Single reverseFresnelSoftRange; // 0xA4
    ::System::Single reverseFresnelWeightRange; // 0xA8
    ::System::Single FlareScale; // 0xAC
    ::System::Single FlareScaleRoughness; // 0xB0
    ::System::Single FadePointFar; // 0xB4
    ::System::Single FarIntensity; // 0xB8
    ::System::Single fogFadeFactor; // 0xBC
    ::NFHMCNOBCMC__ExtraExportData* extraExportData; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE59970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_VOLUMETRICLIGHTBEAM_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_VOLUMETRICLIGHTBEAM_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VolumetricLightBeam_ExportData) == 0xC8, "VolumetricLightBeam_ExportData size mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, colorMode) == 0x10, "VolumetricLightBeam_ExportData.colorMode offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, RenderQueue) == 0x14, "VolumetricLightBeam_ExportData.RenderQueue offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, LightQualityFilter) == 0x18, "VolumetricLightBeam_ExportData.LightQualityFilter offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, color) == 0x1C, "VolumetricLightBeam_ExportData.color offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, colorGradient) == 0x30, "VolumetricLightBeam_ExportData.colorGradient offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, alphaInside) == 0x38, "VolumetricLightBeam_ExportData.alphaInside offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, alphaOutside) == 0x3C, "VolumetricLightBeam_ExportData.alphaOutside offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, blendingMode) == 0x40, "VolumetricLightBeam_ExportData.blendingMode offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, spotAngleFromLight) == 0x44, "VolumetricLightBeam_ExportData.spotAngleFromLight offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, spotAngle) == 0x48, "VolumetricLightBeam_ExportData.spotAngle offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, coneRadiusStart) == 0x4C, "VolumetricLightBeam_ExportData.coneRadiusStart offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, geomMeshType) == 0x50, "VolumetricLightBeam_ExportData.geomMeshType offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, geomCustomSides) == 0x54, "VolumetricLightBeam_ExportData.geomCustomSides offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, geomCustomSegments) == 0x58, "VolumetricLightBeam_ExportData.geomCustomSegments offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, geomCap) == 0x5C, "VolumetricLightBeam_ExportData.geomCap offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, FadeInRange) == 0x60, "VolumetricLightBeam_ExportData.FadeInRange offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, skew) == 0x64, "VolumetricLightBeam_ExportData.skew offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, fadeEndFromLight) == 0x65, "VolumetricLightBeam_ExportData.fadeEndFromLight offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, attenuationEquation) == 0x68, "VolumetricLightBeam_ExportData.attenuationEquation offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, attenuationCustomBlending) == 0x6C, "VolumetricLightBeam_ExportData.attenuationCustomBlending offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, fadeStart) == 0x70, "VolumetricLightBeam_ExportData.fadeStart offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, fadeEnd) == 0x74, "VolumetricLightBeam_ExportData.fadeEnd offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, depthBlendDistance) == 0x78, "VolumetricLightBeam_ExportData.depthBlendDistance offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, cameraClippingDistance) == 0x7C, "VolumetricLightBeam_ExportData.cameraClippingDistance offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, glareFrontal) == 0x80, "VolumetricLightBeam_ExportData.glareFrontal offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, glareBehind) == 0x84, "VolumetricLightBeam_ExportData.glareBehind offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, fresnelPow) == 0x88, "VolumetricLightBeam_ExportData.fresnelPow offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, noiseEnabled) == 0x8C, "VolumetricLightBeam_ExportData.noiseEnabled offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, noiseIntensity) == 0x90, "VolumetricLightBeam_ExportData.noiseIntensity offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, noiseScaleUseGlobal) == 0x94, "VolumetricLightBeam_ExportData.noiseScaleUseGlobal offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, noiseScaleLocal) == 0x98, "VolumetricLightBeam_ExportData.noiseScaleLocal offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, noiseVelocityUseGlobal) == 0x9C, "VolumetricLightBeam_ExportData.noiseVelocityUseGlobal offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, cookieMapEnabled) == 0x9D, "VolumetricLightBeam_ExportData.cookieMapEnabled offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, reverseFresnelEnabled) == 0x9E, "VolumetricLightBeam_ExportData.reverseFresnelEnabled offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, reverseFresnelPow) == 0xA0, "VolumetricLightBeam_ExportData.reverseFresnelPow offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, reverseFresnelSoftRange) == 0xA4, "VolumetricLightBeam_ExportData.reverseFresnelSoftRange offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, reverseFresnelWeightRange) == 0xA8, "VolumetricLightBeam_ExportData.reverseFresnelWeightRange offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, FlareScale) == 0xAC, "VolumetricLightBeam_ExportData.FlareScale offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, FlareScaleRoughness) == 0xB0, "VolumetricLightBeam_ExportData.FlareScaleRoughness offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, FadePointFar) == 0xB4, "VolumetricLightBeam_ExportData.FadePointFar offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, FarIntensity) == 0xB8, "VolumetricLightBeam_ExportData.FarIntensity offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, fogFadeFactor) == 0xBC, "VolumetricLightBeam_ExportData.fogFadeFactor offset mismatch");
static_assert(offsetof(VolumetricLightBeam_ExportData, extraExportData) == 0xC0, "VolumetricLightBeam_ExportData.extraExportData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
