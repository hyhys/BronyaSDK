#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/RPG_CustomRP_903577/pr/ProbeBlendFlag.h"
#include "unitysdk/types/RPG_CustomRP_903577/pr/ProbeRangeMode.h"
#include "unitysdk/types/RPG_CustomRP_903577/pr/ProbeStencilMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SCENENLIGHTMANAGER_ENGINEREFLECTIONPROBE_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE56DF0)

namespace ScenenLightManager {
namespace offsets {
struct EngineReflectionProbe_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51035u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enable = 0x10u;
    static constexpr ::std::size_t kField_blendDistance = 0x14u;
    static constexpr ::std::size_t kField_hdr = 0x18u;
    static constexpr ::std::size_t kField_boxProjection = 0x19u;
    static constexpr ::std::size_t kField_importance = 0x1Cu;
    static constexpr ::std::size_t kField_intensity = 0x20u;
    static constexpr ::std::size_t kField_resolution = 0x24u;
    static constexpr ::std::size_t kField_customBakedTexture = 0x28u;
    static constexpr ::std::size_t kField_size = 0x30u;
    static constexpr ::std::size_t kField_center = 0x3Cu;
    static constexpr ::std::size_t kField_Weight = 0x48u;
    static constexpr ::std::size_t kField_ProbeRange = 0x4Cu;
    static constexpr ::std::size_t kField_RampTex = 0x50u;
    static constexpr ::std::size_t kField_RampIntensity = 0x58u;
    static constexpr ::std::size_t kField_ProbeRampBlend = 0x5Cu;
    static constexpr ::std::size_t kField_ProbeBlendMode = 0x60u;
    static constexpr ::std::size_t kField_StencilCenter = 0x64u;
    static constexpr ::std::size_t kField_StencilSize = 0x70u;
    static constexpr ::std::size_t kField_UseAddStencil = 0x7Cu;
    static constexpr ::std::size_t kField_StencilMode = 0x80u;
    static constexpr ::std::size_t kField_RotAngle = 0x84u;
    static constexpr ::std::size_t kField_StencilRotation = 0x88u;
    static constexpr ::std::size_t kField_InnerRangePercent = 0x94u;
    static constexpr ::std::size_t kField_BlendOnBase = 0x98u;
    static constexpr ::std::size_t kField_customProbeQualityFilter = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE56DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EngineReflectionProbe_ExportData_TypeDefinitionIndex = 51035u;
#pragma pack(push, 1)
class EngineReflectionProbe_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::System::Boolean enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single blendDistance; // 0x14
    ::System::Boolean hdr; // 0x18
    ::System::Boolean boxProjection; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 importance; // 0x1C
    ::System::Single intensity; // 0x20
    ::System::Int32 resolution; // 0x24
    ::System::String* customBakedTexture; // 0x28
    ::UnityEngine::Vector3 size; // 0x30
    ::UnityEngine::Vector3 center; // 0x3C
    ::System::Single Weight; // 0x48
    ::RPG::CustomRP::ProbeRangeMode ProbeRange; // 0x4C
    ::System::String* RampTex; // 0x50
    ::System::Single RampIntensity; // 0x58
    ::System::Single ProbeRampBlend; // 0x5C
    ::RPG::CustomRP::ProbeBlendFlag ProbeBlendMode; // 0x60
    ::UnityEngine::Vector3 StencilCenter; // 0x64
    ::UnityEngine::Vector3 StencilSize; // 0x70
    ::System::Boolean UseAddStencil; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::RPG::CustomRP::ProbeStencilMode StencilMode; // 0x80
    ::System::Single RotAngle; // 0x84
    ::UnityEngine::Vector3 StencilRotation; // 0x88
    ::System::Single InnerRangePercent; // 0x94
    ::System::Boolean BlendOnBase; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::RPG::CustomRP::CustomLightQualityFilter customProbeQualityFilter; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE56DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_ENGINEREFLECTIONPROBE_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_ENGINEREFLECTIONPROBE_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EngineReflectionProbe_ExportData) == 0xA0, "EngineReflectionProbe_ExportData size mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, enable) == 0x10, "EngineReflectionProbe_ExportData.enable offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, blendDistance) == 0x14, "EngineReflectionProbe_ExportData.blendDistance offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, hdr) == 0x18, "EngineReflectionProbe_ExportData.hdr offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, boxProjection) == 0x19, "EngineReflectionProbe_ExportData.boxProjection offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, importance) == 0x1C, "EngineReflectionProbe_ExportData.importance offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, intensity) == 0x20, "EngineReflectionProbe_ExportData.intensity offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, resolution) == 0x24, "EngineReflectionProbe_ExportData.resolution offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, customBakedTexture) == 0x28, "EngineReflectionProbe_ExportData.customBakedTexture offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, size) == 0x30, "EngineReflectionProbe_ExportData.size offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, center) == 0x3C, "EngineReflectionProbe_ExportData.center offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, Weight) == 0x48, "EngineReflectionProbe_ExportData.Weight offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, ProbeRange) == 0x4C, "EngineReflectionProbe_ExportData.ProbeRange offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, RampTex) == 0x50, "EngineReflectionProbe_ExportData.RampTex offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, RampIntensity) == 0x58, "EngineReflectionProbe_ExportData.RampIntensity offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, ProbeRampBlend) == 0x5C, "EngineReflectionProbe_ExportData.ProbeRampBlend offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, ProbeBlendMode) == 0x60, "EngineReflectionProbe_ExportData.ProbeBlendMode offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, StencilCenter) == 0x64, "EngineReflectionProbe_ExportData.StencilCenter offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, StencilSize) == 0x70, "EngineReflectionProbe_ExportData.StencilSize offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, UseAddStencil) == 0x7C, "EngineReflectionProbe_ExportData.UseAddStencil offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, StencilMode) == 0x80, "EngineReflectionProbe_ExportData.StencilMode offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, RotAngle) == 0x84, "EngineReflectionProbe_ExportData.RotAngle offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, StencilRotation) == 0x88, "EngineReflectionProbe_ExportData.StencilRotation offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, InnerRangePercent) == 0x94, "EngineReflectionProbe_ExportData.InnerRangePercent offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, BlendOnBase) == 0x98, "EngineReflectionProbe_ExportData.BlendOnBase offset mismatch");
static_assert(offsetof(EngineReflectionProbe_ExportData, customProbeQualityFilter) == 0x9C, "EngineReflectionProbe_ExportData.customProbeQualityFilter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
