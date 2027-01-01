#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SCENENLIGHTMANAGER_ENGINEVOLUMETRICLIGHT_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56E20)

namespace ScenenLightManager {
namespace offsets {
struct EngineVolumetricLight_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51034u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_maxTraceDistance = 0x10u;
    static constexpr ::std::size_t kField_intensity = 0x14u;
    static constexpr ::std::size_t kField_angularAtten = 0x18u;
    static constexpr ::std::size_t kField_overrideColor = 0x1Cu;
    static constexpr ::std::size_t kField_reverseAttenuation = 0x1Du;
    static constexpr ::std::size_t kField_useLegacyFalloff = 0x1Eu;
    static constexpr ::std::size_t kField_useNoise = 0x1Fu;
    static constexpr ::std::size_t kField_color = 0x20u;
    static constexpr ::std::size_t kField_nearFade = 0x30u;
    static constexpr ::std::size_t kField_farFade = 0x34u;
    static constexpr ::std::size_t kField_legacyFalloff = 0x38u;
    static constexpr ::std::size_t kField_noiseTex = 0x40u;
    static constexpr ::std::size_t kField_noiseIntensity = 0x48u;
    static constexpr ::std::size_t kField_noiseTiling = 0x4Cu;
    static constexpr ::std::size_t kField_noisePow = 0x50u;
    static constexpr ::std::size_t kField_windDirection = 0x54u;
    static constexpr ::std::size_t kField_windSpeed = 0x60u;
    static constexpr ::std::size_t kField_customLightQualityFilter = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EngineVolumetricLight_ExportData_TypeDefinitionIndex = 51034u;
#pragma pack(push, 1)
class EngineVolumetricLight_ExportData : public ::Il2CppObject {
public:
    ::System::Single maxTraceDistance; // 0x10
    ::System::Single intensity; // 0x14
    ::System::Single angularAtten; // 0x18
    ::System::Boolean overrideColor; // 0x1C
    ::System::Boolean reverseAttenuation; // 0x1D
    ::System::Boolean useLegacyFalloff; // 0x1E
    ::System::Boolean useNoise; // 0x1F
    ::UnityEngine::Color color; // 0x20
    ::System::Single nearFade; // 0x30
    ::System::Single farFade; // 0x34
    ::System::Single legacyFalloff; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* noiseTex; // 0x40
    ::System::Single noiseIntensity; // 0x48
    ::System::Single noiseTiling; // 0x4C
    ::System::Single noisePow; // 0x50
    ::UnityEngine::Vector3 windDirection; // 0x54
    ::System::Single windSpeed; // 0x60
    ::System::Int32 customLightQualityFilter; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_ENGINEVOLUMETRICLIGHT_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_ENGINEVOLUMETRICLIGHT_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EngineVolumetricLight_ExportData) == 0x68, "EngineVolumetricLight_ExportData size mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, maxTraceDistance) == 0x10, "EngineVolumetricLight_ExportData.maxTraceDistance offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, intensity) == 0x14, "EngineVolumetricLight_ExportData.intensity offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, angularAtten) == 0x18, "EngineVolumetricLight_ExportData.angularAtten offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, overrideColor) == 0x1C, "EngineVolumetricLight_ExportData.overrideColor offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, reverseAttenuation) == 0x1D, "EngineVolumetricLight_ExportData.reverseAttenuation offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, useLegacyFalloff) == 0x1E, "EngineVolumetricLight_ExportData.useLegacyFalloff offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, useNoise) == 0x1F, "EngineVolumetricLight_ExportData.useNoise offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, color) == 0x20, "EngineVolumetricLight_ExportData.color offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, nearFade) == 0x30, "EngineVolumetricLight_ExportData.nearFade offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, farFade) == 0x34, "EngineVolumetricLight_ExportData.farFade offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, legacyFalloff) == 0x38, "EngineVolumetricLight_ExportData.legacyFalloff offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, noiseTex) == 0x40, "EngineVolumetricLight_ExportData.noiseTex offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, noiseIntensity) == 0x48, "EngineVolumetricLight_ExportData.noiseIntensity offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, noiseTiling) == 0x4C, "EngineVolumetricLight_ExportData.noiseTiling offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, noisePow) == 0x50, "EngineVolumetricLight_ExportData.noisePow offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, windDirection) == 0x54, "EngineVolumetricLight_ExportData.windDirection offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, windSpeed) == 0x60, "EngineVolumetricLight_ExportData.windSpeed offset mismatch");
static_assert(offsetof(EngineVolumetricLight_ExportData, customLightQualityFilter) == 0x64, "EngineVolumetricLight_ExportData.customLightQualityFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
