#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LocalFogSphereInstance__FogBlendMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE58F40)

namespace ScenenLightManager {
namespace offsets {
struct LocalFogSphereInstance_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51040u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_lightQualityFilter = 0x10u;
    static constexpr ::std::size_t kField_overrideRenderQueue = 0x14u;
    static constexpr ::std::size_t kField_renderQueue = 0x18u;
    static constexpr ::std::size_t kField_blendMode = 0x1Cu;
    static constexpr ::std::size_t kField_enableGradient = 0x20u;
    static constexpr ::std::size_t kField_color = 0x24u;
    static constexpr ::std::size_t kField_scatterFadaRamp = 0x38u;
    static constexpr ::std::size_t kField_lower = 0x40u;
    static constexpr ::std::size_t kField_upper = 0x44u;
    static constexpr ::std::size_t kField_fadePointNear = 0x48u;
    static constexpr ::std::size_t kField_nearDensity = 0x4Cu;
    static constexpr ::std::size_t kField_fadePointFar = 0x50u;
    static constexpr ::std::size_t kField_farDensity = 0x54u;
    static constexpr ::std::size_t kField_blenderFogOn = 0x58u;
    static constexpr ::std::size_t kField_volumeFogOn = 0x59u;
    static constexpr ::std::size_t kField_extraExportData = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE58F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalFogSphereInstance_ExportData_TypeDefinitionIndex = 51040u;
#pragma pack(push, 1)
class LocalFogSphereInstance_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::RPG::CustomRP::CustomLightQualityFilter lightQualityFilter; // 0x10
    ::System::Boolean overrideRenderQueue; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 renderQueue; // 0x18
    ::LocalFogSphereInstance__FogBlendMode blendMode; // 0x1C
    ::System::Boolean enableGradient; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::UnityEngine::Color color; // 0x24
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::Texture* scatterFadaRamp; // 0x38
    ::System::Single lower; // 0x40
    ::System::Single upper; // 0x44
    ::System::Single fadePointNear; // 0x48
    ::System::Single nearDensity; // 0x4C
    ::System::Single fadePointFar; // 0x50
    ::System::Single farDensity; // 0x54
    ::System::Boolean blenderFogOn; // 0x58
    ::System::Boolean volumeFogOn; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::LocalFogSphereInstance__ExtraExportData* extraExportData; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE58F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LOCALFOGSPHEREINSTANCE_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalFogSphereInstance_ExportData) == 0x68, "LocalFogSphereInstance_ExportData size mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, lightQualityFilter) == 0x10, "LocalFogSphereInstance_ExportData.lightQualityFilter offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, overrideRenderQueue) == 0x14, "LocalFogSphereInstance_ExportData.overrideRenderQueue offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, renderQueue) == 0x18, "LocalFogSphereInstance_ExportData.renderQueue offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, blendMode) == 0x1C, "LocalFogSphereInstance_ExportData.blendMode offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, enableGradient) == 0x20, "LocalFogSphereInstance_ExportData.enableGradient offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, color) == 0x24, "LocalFogSphereInstance_ExportData.color offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, scatterFadaRamp) == 0x38, "LocalFogSphereInstance_ExportData.scatterFadaRamp offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, lower) == 0x40, "LocalFogSphereInstance_ExportData.lower offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, upper) == 0x44, "LocalFogSphereInstance_ExportData.upper offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, fadePointNear) == 0x48, "LocalFogSphereInstance_ExportData.fadePointNear offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, nearDensity) == 0x4C, "LocalFogSphereInstance_ExportData.nearDensity offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, fadePointFar) == 0x50, "LocalFogSphereInstance_ExportData.fadePointFar offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, farDensity) == 0x54, "LocalFogSphereInstance_ExportData.farDensity offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, blenderFogOn) == 0x58, "LocalFogSphereInstance_ExportData.blenderFogOn offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, volumeFogOn) == 0x59, "LocalFogSphereInstance_ExportData.volumeFogOn offset mismatch");
static_assert(offsetof(LocalFogSphereInstance_ExportData, extraExportData) == 0x60, "LocalFogSphereInstance_ExportData.extraExportData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
