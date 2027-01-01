#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomLightQualityFilter.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/am/AmbientVolumeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define SCENENLIGHTMANAGER_LOCALAMBIENTVOLUME_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE58F10)

namespace ScenenLightManager {
namespace offsets {
struct LocalAmbientVolume_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51037u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Priority = 0x10u;
    static constexpr ::std::size_t kField_Scope = 0x14u;
    static constexpr ::std::size_t kField_LightQualityFilter = 0x18u;
    static constexpr ::std::size_t kField_UseLerp = 0x1Cu;
    static constexpr ::std::size_t kField_LerpWithCustomCol2 = 0x1Du;
    static constexpr ::std::size_t kField_LerpWithAlpha = 0x1Eu;
    static constexpr ::std::size_t kField_UseInvert = 0x1Fu;
    static constexpr ::std::size_t kField_col1 = 0x20u;
    static constexpr ::std::size_t kField_col2 = 0x28u;
    static constexpr ::std::size_t kField_ColTransBias = 0x30u;
    static constexpr ::std::size_t kField_ColTransSmoothness = 0x34u;
    static constexpr ::std::size_t kField_ColTransBias2 = 0x38u;
    static constexpr ::std::size_t kField_ColTransSmoothness2 = 0x3Cu;
    static constexpr ::std::size_t kField_TransDir = 0x40u;
    static constexpr ::std::size_t kField_EdgeExtend = 0x50u;
    static constexpr ::std::size_t kField_EdgeSmooth = 0x5Cu;
    static constexpr ::std::size_t kField_CharacterLightAsset = 0x60u;
    static constexpr ::std::size_t kField_UseCustomCharParam = 0x68u;
    static constexpr ::std::size_t kField_LevelSkinLightColor = 0x6Cu;
    static constexpr ::std::size_t kField_LevelSkinShadowColor = 0x7Cu;
    static constexpr ::std::size_t kField_LevelHighLightColor = 0x8Cu;
    static constexpr ::std::size_t kField_LevelShadowColor = 0x9Cu;
    static constexpr ::std::size_t kField_LevelShadow = 0xACu;
    static constexpr ::std::size_t kField_LevelMid = 0xB0u;
    static constexpr ::std::size_t kField_LevelHighLight = 0xB4u;
    static constexpr ::std::size_t kField_extraExportData = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE58F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalAmbientVolume_ExportData_TypeDefinitionIndex = 51037u;
#pragma pack(push, 1)
class LocalAmbientVolume_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::System::Int32 Priority; // 0x10
    ::UnityEngine::Rendering::AmbientVolumeType Scope; // 0x14
    ::RPG::CustomRP::CustomLightQualityFilter LightQualityFilter; // 0x18
    ::System::Boolean UseLerp; // 0x1C
    ::System::Boolean LerpWithCustomCol2; // 0x1D
    ::System::Boolean LerpWithAlpha; // 0x1E
    ::System::Boolean UseInvert; // 0x1F
    ::UnityEngine::Gradient* col1; // 0x20
    ::UnityEngine::Gradient* col2; // 0x28
    ::System::Single ColTransBias; // 0x30
    ::System::Single ColTransSmoothness; // 0x34
    ::System::Single ColTransBias2; // 0x38
    ::System::Single ColTransSmoothness2; // 0x3C
    ::UnityEngine::Vector4 TransDir; // 0x40
    ::UnityEngine::Vector3 EdgeExtend; // 0x50
    ::System::Single EdgeSmooth; // 0x5C
    ::System::String* CharacterLightAsset; // 0x60
    ::System::Boolean UseCustomCharParam; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Color LevelSkinLightColor; // 0x6C
    ::UnityEngine::Color LevelSkinShadowColor; // 0x7C
    ::UnityEngine::Color LevelHighLightColor; // 0x8C
    ::UnityEngine::Color LevelShadowColor; // 0x9C
    ::System::Single LevelShadow; // 0xAC
    ::System::Single LevelMid; // 0xB0
    ::System::Single LevelHighLight; // 0xB4
    ::LocalAmbientVolume__ExtraExportData* extraExportData; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE58F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LOCALAMBIENTVOLUME_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LOCALAMBIENTVOLUME_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalAmbientVolume_ExportData) == 0xC0, "LocalAmbientVolume_ExportData size mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, Priority) == 0x10, "LocalAmbientVolume_ExportData.Priority offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, Scope) == 0x14, "LocalAmbientVolume_ExportData.Scope offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LightQualityFilter) == 0x18, "LocalAmbientVolume_ExportData.LightQualityFilter offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, UseLerp) == 0x1C, "LocalAmbientVolume_ExportData.UseLerp offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LerpWithCustomCol2) == 0x1D, "LocalAmbientVolume_ExportData.LerpWithCustomCol2 offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LerpWithAlpha) == 0x1E, "LocalAmbientVolume_ExportData.LerpWithAlpha offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, UseInvert) == 0x1F, "LocalAmbientVolume_ExportData.UseInvert offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, col1) == 0x20, "LocalAmbientVolume_ExportData.col1 offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, col2) == 0x28, "LocalAmbientVolume_ExportData.col2 offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, ColTransBias) == 0x30, "LocalAmbientVolume_ExportData.ColTransBias offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, ColTransSmoothness) == 0x34, "LocalAmbientVolume_ExportData.ColTransSmoothness offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, ColTransBias2) == 0x38, "LocalAmbientVolume_ExportData.ColTransBias2 offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, ColTransSmoothness2) == 0x3C, "LocalAmbientVolume_ExportData.ColTransSmoothness2 offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, TransDir) == 0x40, "LocalAmbientVolume_ExportData.TransDir offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, EdgeExtend) == 0x50, "LocalAmbientVolume_ExportData.EdgeExtend offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, EdgeSmooth) == 0x5C, "LocalAmbientVolume_ExportData.EdgeSmooth offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, CharacterLightAsset) == 0x60, "LocalAmbientVolume_ExportData.CharacterLightAsset offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, UseCustomCharParam) == 0x68, "LocalAmbientVolume_ExportData.UseCustomCharParam offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LevelSkinLightColor) == 0x6C, "LocalAmbientVolume_ExportData.LevelSkinLightColor offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LevelSkinShadowColor) == 0x7C, "LocalAmbientVolume_ExportData.LevelSkinShadowColor offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LevelHighLightColor) == 0x8C, "LocalAmbientVolume_ExportData.LevelHighLightColor offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LevelShadowColor) == 0x9C, "LocalAmbientVolume_ExportData.LevelShadowColor offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LevelShadow) == 0xAC, "LocalAmbientVolume_ExportData.LevelShadow offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LevelMid) == 0xB0, "LocalAmbientVolume_ExportData.LevelMid offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, LevelHighLight) == 0xB4, "LocalAmbientVolume_ExportData.LevelHighLight offset mismatch");
static_assert(offsetof(LocalAmbientVolume_ExportData, extraExportData) == 0xB8, "LocalAmbientVolume_ExportData.extraExportData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
