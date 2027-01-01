#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pp/PPEHOFBJEHE__CustomColorBlendMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_EASYFOG_CTOR_OFFSET UNITYSDK_OFFSET(0xE0657A0)
#define RPG_CLIENT_EASYFOG_GET_OPACITYMAP_OFFSET UNITYSDK_OFFSET(0xE065700)
#define RPG_CLIENT_EASYFOG_GET_FOGNORMALMAP_OFFSET UNITYSDK_OFFSET(0xE065750)

namespace RPG::Client {
namespace offsets {
struct EasyFog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73977u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_easyFogTemplateMaterial = 0x30u;
    static constexpr ::std::size_t kField_baseColorTint = 0x38u;
    static constexpr ::std::size_t kField_fogDensity = 0x48u;
    static constexpr ::std::size_t kField_useCustomMap = 0x4Cu;
    static constexpr ::std::size_t kField_opacityMap = 0x50u;
    static constexpr ::std::size_t kField_fogNormalMap = 0x58u;
    static constexpr ::std::size_t kField_customOpacityMap = 0x60u;
    static constexpr ::std::size_t kField_customfogNormalMap = 0x68u;
    static constexpr ::std::size_t kField_normalFlip = 0x70u;
    static constexpr ::std::size_t kField_normalIntensity = 0x74u;
    static constexpr ::std::size_t kField_detailNoiseTiling = 0x78u;
    static constexpr ::std::size_t kField_detailNoiseSpeed = 0x80u;
    static constexpr ::std::size_t kField_detailNoiseContrast = 0x88u;
    static constexpr ::std::size_t kField_distortTiling = 0x8Cu;
    static constexpr ::std::size_t kField_distortMapFlow = 0x94u;
    static constexpr ::std::size_t kField_distortIntensity = 0x9Cu;
    static constexpr ::std::size_t kField_directionalLightIntensity = 0xA0u;
    static constexpr ::std::size_t kField_customDirectionalLightColor = 0xA4u;
    static constexpr ::std::size_t kField_directionalLightBlendMode = 0xB4u;
    static constexpr ::std::size_t kField_customAmbientColor = 0xB8u;
    static constexpr ::std::size_t kField_ambientLightBlendMode = 0xC8u;
    static constexpr ::std::size_t kField_customEmissiveColor = 0xCCu;
    static constexpr ::std::size_t kField_softParticlesNearFadeDistance = 0xDCu;
    static constexpr ::std::size_t kField_softParticlesFarFadeDistance = 0xE0u;
    static constexpr ::std::size_t kField_cameraNearFadeDistance = 0xE4u;
    static constexpr ::std::size_t kField_cameraFarFadeDistance = 0xE8u;
    static constexpr ::std::size_t kField_blenderFogOn = 0xECu;
    static constexpr ::std::size_t kField_volumeFogOn = 0xEDu;
    static constexpr ::std::size_t kField_lightQualityFilter = 0xF0u;
    static constexpr ::std::size_t kField_LightQualityVersion = 0xF4u;
    static constexpr ::std::size_t kField_overrideRenderQueue = 0xF8u;
    static constexpr ::std::size_t kField_renderQueue = 0xFCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0657A0u;
    static constexpr ::std::uintptr_t kRva_get_OpacityMap = 0xE065700u;
    static constexpr ::std::uintptr_t kRva_get_FogNormalMap = 0xE065750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyFog_TypeDefinitionIndex = 73977u;
#pragma pack(push, 1)
class EasyFog : public ::Il2CppObject {
public:
    using ExtraExportData = ::RPG::Client::EasyFog__ExtraExportData;
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Material* easyFogTemplateMaterial; // 0x30
    ::UnityEngine::Color baseColorTint; // 0x38
    ::System::Single fogDensity; // 0x48
    ::System::Boolean useCustomMap; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::UnityEngine::Texture2D* opacityMap; // 0x50
    ::UnityEngine::Texture2D* fogNormalMap; // 0x58
    ::UnityEngine::Texture2D* customOpacityMap; // 0x60
    ::UnityEngine::Texture2D* customfogNormalMap; // 0x68
    ::System::Single normalFlip; // 0x70
    ::System::Single normalIntensity; // 0x74
    ::UnityEngine::Vector2 detailNoiseTiling; // 0x78
    ::UnityEngine::Vector2 detailNoiseSpeed; // 0x80
    ::System::Single detailNoiseContrast; // 0x88
    ::UnityEngine::Vector2 distortTiling; // 0x8C
    ::UnityEngine::Vector2 distortMapFlow; // 0x94
    ::System::Single distortIntensity; // 0x9C
    ::System::Single directionalLightIntensity; // 0xA0
    ::UnityEngine::Color customDirectionalLightColor; // 0xA4
    ::PPEHOFBJEHE__CustomColorBlendMode directionalLightBlendMode; // 0xB4
    ::UnityEngine::Color customAmbientColor; // 0xB8
    ::PPEHOFBJEHE__CustomColorBlendMode ambientLightBlendMode; // 0xC8
    ::UnityEngine::Color customEmissiveColor; // 0xCC
    ::System::Single softParticlesNearFadeDistance; // 0xDC
    ::System::Single softParticlesFarFadeDistance; // 0xE0
    ::System::Single cameraNearFadeDistance; // 0xE4
    ::System::Single cameraFarFadeDistance; // 0xE8
    ::System::Boolean blenderFogOn; // 0xEC
    ::System::Boolean volumeFogOn; // 0xED
    ::std::uint8_t _pad_0xEE[0x2];
    ::RPG::CustomRP::CustomLightQualityFilter lightQualityFilter; // 0xF0
    ::System::Int32 LightQualityVersion; // 0xF4
    ::System::Boolean overrideRenderQueue; // 0xF8
    ::std::uint8_t _pad_0xF9[0x3];
    ::System::Int32 renderQueue; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EASYFOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EASYFOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpacityMap = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpacityMap { static constexpr ::std::uintptr_t rva = 0xE065700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpacityMap"; using Fn = Fn_get_OpacityMap; };
    ::UnityEngine::Texture2D* get_OpacityMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EASYFOG_GET_OPACITYMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EASYFOG_GET_OPACITYMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FogNormalMap = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FogNormalMap { static constexpr ::std::uintptr_t rva = 0xE065750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FogNormalMap"; using Fn = Fn_get_FogNormalMap; };
    ::UnityEngine::Texture2D* get_FogNormalMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EASYFOG_GET_FOGNORMALMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EASYFOG_GET_FOGNORMALMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyFog) == 0x100, "EasyFog size mismatch");
static_assert(offsetof(EasyFog, easyFogTemplateMaterial) == 0x30, "EasyFog.easyFogTemplateMaterial offset mismatch");
static_assert(offsetof(EasyFog, baseColorTint) == 0x38, "EasyFog.baseColorTint offset mismatch");
static_assert(offsetof(EasyFog, fogDensity) == 0x48, "EasyFog.fogDensity offset mismatch");
static_assert(offsetof(EasyFog, useCustomMap) == 0x4C, "EasyFog.useCustomMap offset mismatch");
static_assert(offsetof(EasyFog, opacityMap) == 0x50, "EasyFog.opacityMap offset mismatch");
static_assert(offsetof(EasyFog, fogNormalMap) == 0x58, "EasyFog.fogNormalMap offset mismatch");
static_assert(offsetof(EasyFog, customOpacityMap) == 0x60, "EasyFog.customOpacityMap offset mismatch");
static_assert(offsetof(EasyFog, customfogNormalMap) == 0x68, "EasyFog.customfogNormalMap offset mismatch");
static_assert(offsetof(EasyFog, normalFlip) == 0x70, "EasyFog.normalFlip offset mismatch");
static_assert(offsetof(EasyFog, normalIntensity) == 0x74, "EasyFog.normalIntensity offset mismatch");
static_assert(offsetof(EasyFog, detailNoiseTiling) == 0x78, "EasyFog.detailNoiseTiling offset mismatch");
static_assert(offsetof(EasyFog, detailNoiseSpeed) == 0x80, "EasyFog.detailNoiseSpeed offset mismatch");
static_assert(offsetof(EasyFog, detailNoiseContrast) == 0x88, "EasyFog.detailNoiseContrast offset mismatch");
static_assert(offsetof(EasyFog, distortTiling) == 0x8C, "EasyFog.distortTiling offset mismatch");
static_assert(offsetof(EasyFog, distortMapFlow) == 0x94, "EasyFog.distortMapFlow offset mismatch");
static_assert(offsetof(EasyFog, distortIntensity) == 0x9C, "EasyFog.distortIntensity offset mismatch");
static_assert(offsetof(EasyFog, directionalLightIntensity) == 0xA0, "EasyFog.directionalLightIntensity offset mismatch");
static_assert(offsetof(EasyFog, customDirectionalLightColor) == 0xA4, "EasyFog.customDirectionalLightColor offset mismatch");
static_assert(offsetof(EasyFog, directionalLightBlendMode) == 0xB4, "EasyFog.directionalLightBlendMode offset mismatch");
static_assert(offsetof(EasyFog, customAmbientColor) == 0xB8, "EasyFog.customAmbientColor offset mismatch");
static_assert(offsetof(EasyFog, ambientLightBlendMode) == 0xC8, "EasyFog.ambientLightBlendMode offset mismatch");
static_assert(offsetof(EasyFog, customEmissiveColor) == 0xCC, "EasyFog.customEmissiveColor offset mismatch");
static_assert(offsetof(EasyFog, softParticlesNearFadeDistance) == 0xDC, "EasyFog.softParticlesNearFadeDistance offset mismatch");
static_assert(offsetof(EasyFog, softParticlesFarFadeDistance) == 0xE0, "EasyFog.softParticlesFarFadeDistance offset mismatch");
static_assert(offsetof(EasyFog, cameraNearFadeDistance) == 0xE4, "EasyFog.cameraNearFadeDistance offset mismatch");
static_assert(offsetof(EasyFog, cameraFarFadeDistance) == 0xE8, "EasyFog.cameraFarFadeDistance offset mismatch");
static_assert(offsetof(EasyFog, blenderFogOn) == 0xEC, "EasyFog.blenderFogOn offset mismatch");
static_assert(offsetof(EasyFog, volumeFogOn) == 0xED, "EasyFog.volumeFogOn offset mismatch");
static_assert(offsetof(EasyFog, lightQualityFilter) == 0xF0, "EasyFog.lightQualityFilter offset mismatch");
static_assert(offsetof(EasyFog, LightQualityVersion) == 0xF4, "EasyFog.LightQualityVersion offset mismatch");
static_assert(offsetof(EasyFog, overrideRenderQueue) == 0xF8, "EasyFog.overrideRenderQueue offset mismatch");
static_assert(offsetof(EasyFog, renderQueue) == 0xFC, "EasyFog.renderQueue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
