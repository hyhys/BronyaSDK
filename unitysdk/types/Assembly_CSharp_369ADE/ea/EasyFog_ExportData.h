#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPEHOFBJEHE__CustomColorBlendMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SCENENLIGHTMANAGER_EASYFOG_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56D80)

namespace ScenenLightManager {
namespace offsets {
struct EasyFog_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51042u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_extraExportData = 0x10u;
    static constexpr ::std::size_t kField_baseColorTint = 0x18u;
    static constexpr ::std::size_t kField_fogDensity = 0x28u;
    static constexpr ::std::size_t kField_normalFlip = 0x2Cu;
    static constexpr ::std::size_t kField_normalIntensity = 0x30u;
    static constexpr ::std::size_t kField_detailNoiseTiling = 0x34u;
    static constexpr ::std::size_t kField_detailNoiseSpeed = 0x3Cu;
    static constexpr ::std::size_t kField_detailNoiseContrast = 0x44u;
    static constexpr ::std::size_t kField_distortTiling = 0x48u;
    static constexpr ::std::size_t kField_distortMapFlow = 0x50u;
    static constexpr ::std::size_t kField_distortIntensity = 0x58u;
    static constexpr ::std::size_t kField_directionalLightIntensity = 0x5Cu;
    static constexpr ::std::size_t kField_customDirectionalLightColor = 0x60u;
    static constexpr ::std::size_t kField_directionalLightBlendMode = 0x70u;
    static constexpr ::std::size_t kField_customAmbientColor = 0x74u;
    static constexpr ::std::size_t kField_ambientLightBlendMode = 0x84u;
    static constexpr ::std::size_t kField_customEmissiveColor = 0x88u;
    static constexpr ::std::size_t kField_softParticlesNearFadeDistance = 0x98u;
    static constexpr ::std::size_t kField_softParticlesFarFadeDistance = 0x9Cu;
    static constexpr ::std::size_t kField_cameraNearFadeDistance = 0xA0u;
    static constexpr ::std::size_t kField_cameraFarFadeDistance = 0xA4u;
    static constexpr ::std::size_t kField_blenderFogOn = 0xA8u;
    static constexpr ::std::size_t kField_volumeFogOn = 0xA9u;
    static constexpr ::std::size_t kField_lightQualityFilter = 0xACu;
    static constexpr ::std::size_t kField_overrideRenderQueue = 0xB0u;
    static constexpr ::std::size_t kField_renderQueue = 0xB4u;
    static constexpr ::std::size_t kField_useCustomMap = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyFog_ExportData_TypeDefinitionIndex = 51042u;
#pragma pack(push, 1)
class EasyFog_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::RPG::Client::EasyFog__ExtraExportData* extraExportData; // 0x10
    ::UnityEngine::Color baseColorTint; // 0x18
    ::System::Single fogDensity; // 0x28
    ::System::Single normalFlip; // 0x2C
    ::System::Single normalIntensity; // 0x30
    ::UnityEngine::Vector2 detailNoiseTiling; // 0x34
    ::UnityEngine::Vector2 detailNoiseSpeed; // 0x3C
    ::System::Single detailNoiseContrast; // 0x44
    ::UnityEngine::Vector2 distortTiling; // 0x48
    ::UnityEngine::Vector2 distortMapFlow; // 0x50
    ::System::Single distortIntensity; // 0x58
    ::System::Single directionalLightIntensity; // 0x5C
    ::UnityEngine::Color customDirectionalLightColor; // 0x60
    ::PPEHOFBJEHE__CustomColorBlendMode directionalLightBlendMode; // 0x70
    ::UnityEngine::Color customAmbientColor; // 0x74
    ::PPEHOFBJEHE__CustomColorBlendMode ambientLightBlendMode; // 0x84
    ::UnityEngine::Color customEmissiveColor; // 0x88
    ::System::Single softParticlesNearFadeDistance; // 0x98
    ::System::Single softParticlesFarFadeDistance; // 0x9C
    ::System::Single cameraNearFadeDistance; // 0xA0
    ::System::Single cameraFarFadeDistance; // 0xA4
    ::System::Boolean blenderFogOn; // 0xA8
    ::System::Boolean volumeFogOn; // 0xA9
    ::std::uint8_t _pad_0xAA[0x2];
    ::RPG::CustomRP::CustomLightQualityFilter lightQualityFilter; // 0xAC
    ::System::Boolean overrideRenderQueue; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Int32 renderQueue; // 0xB4
    ::System::Boolean useCustomMap; // 0xB8
    ::std::uint8_t _tail_pad_0xB9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_EASYFOG_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_EASYFOG_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyFog_ExportData) == 0xC0, "EasyFog_ExportData size mismatch");
static_assert(offsetof(EasyFog_ExportData, extraExportData) == 0x10, "EasyFog_ExportData.extraExportData offset mismatch");
static_assert(offsetof(EasyFog_ExportData, baseColorTint) == 0x18, "EasyFog_ExportData.baseColorTint offset mismatch");
static_assert(offsetof(EasyFog_ExportData, fogDensity) == 0x28, "EasyFog_ExportData.fogDensity offset mismatch");
static_assert(offsetof(EasyFog_ExportData, normalFlip) == 0x2C, "EasyFog_ExportData.normalFlip offset mismatch");
static_assert(offsetof(EasyFog_ExportData, normalIntensity) == 0x30, "EasyFog_ExportData.normalIntensity offset mismatch");
static_assert(offsetof(EasyFog_ExportData, detailNoiseTiling) == 0x34, "EasyFog_ExportData.detailNoiseTiling offset mismatch");
static_assert(offsetof(EasyFog_ExportData, detailNoiseSpeed) == 0x3C, "EasyFog_ExportData.detailNoiseSpeed offset mismatch");
static_assert(offsetof(EasyFog_ExportData, detailNoiseContrast) == 0x44, "EasyFog_ExportData.detailNoiseContrast offset mismatch");
static_assert(offsetof(EasyFog_ExportData, distortTiling) == 0x48, "EasyFog_ExportData.distortTiling offset mismatch");
static_assert(offsetof(EasyFog_ExportData, distortMapFlow) == 0x50, "EasyFog_ExportData.distortMapFlow offset mismatch");
static_assert(offsetof(EasyFog_ExportData, distortIntensity) == 0x58, "EasyFog_ExportData.distortIntensity offset mismatch");
static_assert(offsetof(EasyFog_ExportData, directionalLightIntensity) == 0x5C, "EasyFog_ExportData.directionalLightIntensity offset mismatch");
static_assert(offsetof(EasyFog_ExportData, customDirectionalLightColor) == 0x60, "EasyFog_ExportData.customDirectionalLightColor offset mismatch");
static_assert(offsetof(EasyFog_ExportData, directionalLightBlendMode) == 0x70, "EasyFog_ExportData.directionalLightBlendMode offset mismatch");
static_assert(offsetof(EasyFog_ExportData, customAmbientColor) == 0x74, "EasyFog_ExportData.customAmbientColor offset mismatch");
static_assert(offsetof(EasyFog_ExportData, ambientLightBlendMode) == 0x84, "EasyFog_ExportData.ambientLightBlendMode offset mismatch");
static_assert(offsetof(EasyFog_ExportData, customEmissiveColor) == 0x88, "EasyFog_ExportData.customEmissiveColor offset mismatch");
static_assert(offsetof(EasyFog_ExportData, softParticlesNearFadeDistance) == 0x98, "EasyFog_ExportData.softParticlesNearFadeDistance offset mismatch");
static_assert(offsetof(EasyFog_ExportData, softParticlesFarFadeDistance) == 0x9C, "EasyFog_ExportData.softParticlesFarFadeDistance offset mismatch");
static_assert(offsetof(EasyFog_ExportData, cameraNearFadeDistance) == 0xA0, "EasyFog_ExportData.cameraNearFadeDistance offset mismatch");
static_assert(offsetof(EasyFog_ExportData, cameraFarFadeDistance) == 0xA4, "EasyFog_ExportData.cameraFarFadeDistance offset mismatch");
static_assert(offsetof(EasyFog_ExportData, blenderFogOn) == 0xA8, "EasyFog_ExportData.blenderFogOn offset mismatch");
static_assert(offsetof(EasyFog_ExportData, volumeFogOn) == 0xA9, "EasyFog_ExportData.volumeFogOn offset mismatch");
static_assert(offsetof(EasyFog_ExportData, lightQualityFilter) == 0xAC, "EasyFog_ExportData.lightQualityFilter offset mismatch");
static_assert(offsetof(EasyFog_ExportData, overrideRenderQueue) == 0xB0, "EasyFog_ExportData.overrideRenderQueue offset mismatch");
static_assert(offsetof(EasyFog_ExportData, renderQueue) == 0xB4, "EasyFog_ExportData.renderQueue offset mismatch");
static_assert(offsetof(EasyFog_ExportData, useCustomMap) == 0xB8, "EasyFog_ExportData.useCustomMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
