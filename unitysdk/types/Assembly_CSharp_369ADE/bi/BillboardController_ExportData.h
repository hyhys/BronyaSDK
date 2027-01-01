#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bi/BillboardController__RenderingMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define SCENENLIGHTMANAGER_BILLBOARDCONTROLLER_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE541E0)

namespace ScenenLightManager {
namespace offsets {
struct BillboardController_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51036u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BillboardOff = 0x10u;
    static constexpr ::std::size_t kField_NoiseStrength = 0x14u;
    static constexpr ::std::size_t kField_NoiseFrequency = 0x18u;
    static constexpr ::std::size_t kField_WindSpeed = 0x1Cu;
    static constexpr ::std::size_t kField_TintColor = 0x24u;
    static constexpr ::std::size_t kField_RandomScale = 0x34u;
    static constexpr ::std::size_t kField_RandomSeed = 0x38u;
    static constexpr ::std::size_t kField_SinFrequency = 0x3Cu;
    static constexpr ::std::size_t kField_DistanceFadeoutScale = 0x40u;
    static constexpr ::std::size_t kField_OffscreenFadeWeight = 0x44u;
    static constexpr ::std::size_t kField_DistanceFadeoutOffset = 0x48u;
    static constexpr ::std::size_t kField_SceneBillboardFogIntensity = 0x4Cu;
    static constexpr ::std::size_t kField_MaterialRenderQueue = 0x50u;
    static constexpr ::std::size_t kField_PerlinNoiseRemapMin = 0x54u;
    static constexpr ::std::size_t kField_PerlinNoiseRemapMax = 0x58u;
    static constexpr ::std::size_t kField_VerticalRestraints = 0x5Cu;
    static constexpr ::std::size_t kField_FalloffStart = 0x60u;
    static constexpr ::std::size_t kField_BlendRadius = 0x64u;
    static constexpr ::std::size_t kField_FadeoutCameraIn = 0x68u;
    static constexpr ::std::size_t kField_RenderingBlendMode = 0x6Cu;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x70u;
    static constexpr ::std::size_t kField_extraExportData = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE541E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BillboardController_ExportData_TypeDefinitionIndex = 51036u;
#pragma pack(push, 1)
class BillboardController_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::System::Boolean BillboardOff; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single NoiseStrength; // 0x14
    ::System::Single NoiseFrequency; // 0x18
    ::UnityEngine::Vector2 WindSpeed; // 0x1C
    ::UnityEngine::Color TintColor; // 0x24
    ::System::Single RandomScale; // 0x34
    ::System::Int32 RandomSeed; // 0x38
    ::System::Single SinFrequency; // 0x3C
    ::System::Single DistanceFadeoutScale; // 0x40
    ::System::Single OffscreenFadeWeight; // 0x44
    ::System::Single DistanceFadeoutOffset; // 0x48
    ::System::Single SceneBillboardFogIntensity; // 0x4C
    ::System::UInt32 MaterialRenderQueue; // 0x50
    ::System::Single PerlinNoiseRemapMin; // 0x54
    ::System::Single PerlinNoiseRemapMax; // 0x58
    ::System::Single VerticalRestraints; // 0x5C
    ::System::Single FalloffStart; // 0x60
    ::System::Single BlendRadius; // 0x64
    ::System::Boolean FadeoutCameraIn; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::RPG::Client::BillboardController__RenderingMode RenderingBlendMode; // 0x6C
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::GPFEAEOEGFA__ExtraExportData* extraExportData; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE541E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_BILLBOARDCONTROLLER_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_BILLBOARDCONTROLLER_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BillboardController_ExportData) == 0x80, "BillboardController_ExportData size mismatch");
static_assert(offsetof(BillboardController_ExportData, BillboardOff) == 0x10, "BillboardController_ExportData.BillboardOff offset mismatch");
static_assert(offsetof(BillboardController_ExportData, NoiseStrength) == 0x14, "BillboardController_ExportData.NoiseStrength offset mismatch");
static_assert(offsetof(BillboardController_ExportData, NoiseFrequency) == 0x18, "BillboardController_ExportData.NoiseFrequency offset mismatch");
static_assert(offsetof(BillboardController_ExportData, WindSpeed) == 0x1C, "BillboardController_ExportData.WindSpeed offset mismatch");
static_assert(offsetof(BillboardController_ExportData, TintColor) == 0x24, "BillboardController_ExportData.TintColor offset mismatch");
static_assert(offsetof(BillboardController_ExportData, RandomScale) == 0x34, "BillboardController_ExportData.RandomScale offset mismatch");
static_assert(offsetof(BillboardController_ExportData, RandomSeed) == 0x38, "BillboardController_ExportData.RandomSeed offset mismatch");
static_assert(offsetof(BillboardController_ExportData, SinFrequency) == 0x3C, "BillboardController_ExportData.SinFrequency offset mismatch");
static_assert(offsetof(BillboardController_ExportData, DistanceFadeoutScale) == 0x40, "BillboardController_ExportData.DistanceFadeoutScale offset mismatch");
static_assert(offsetof(BillboardController_ExportData, OffscreenFadeWeight) == 0x44, "BillboardController_ExportData.OffscreenFadeWeight offset mismatch");
static_assert(offsetof(BillboardController_ExportData, DistanceFadeoutOffset) == 0x48, "BillboardController_ExportData.DistanceFadeoutOffset offset mismatch");
static_assert(offsetof(BillboardController_ExportData, SceneBillboardFogIntensity) == 0x4C, "BillboardController_ExportData.SceneBillboardFogIntensity offset mismatch");
static_assert(offsetof(BillboardController_ExportData, MaterialRenderQueue) == 0x50, "BillboardController_ExportData.MaterialRenderQueue offset mismatch");
static_assert(offsetof(BillboardController_ExportData, PerlinNoiseRemapMin) == 0x54, "BillboardController_ExportData.PerlinNoiseRemapMin offset mismatch");
static_assert(offsetof(BillboardController_ExportData, PerlinNoiseRemapMax) == 0x58, "BillboardController_ExportData.PerlinNoiseRemapMax offset mismatch");
static_assert(offsetof(BillboardController_ExportData, VerticalRestraints) == 0x5C, "BillboardController_ExportData.VerticalRestraints offset mismatch");
static_assert(offsetof(BillboardController_ExportData, FalloffStart) == 0x60, "BillboardController_ExportData.FalloffStart offset mismatch");
static_assert(offsetof(BillboardController_ExportData, BlendRadius) == 0x64, "BillboardController_ExportData.BlendRadius offset mismatch");
static_assert(offsetof(BillboardController_ExportData, FadeoutCameraIn) == 0x68, "BillboardController_ExportData.FadeoutCameraIn offset mismatch");
static_assert(offsetof(BillboardController_ExportData, RenderingBlendMode) == 0x6C, "BillboardController_ExportData.RenderingBlendMode offset mismatch");
static_assert(offsetof(BillboardController_ExportData, LightQualityFilter) == 0x70, "BillboardController_ExportData.LightQualityFilter offset mismatch");
static_assert(offsetof(BillboardController_ExportData, extraExportData) == 0x78, "BillboardController_ExportData.extraExportData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
