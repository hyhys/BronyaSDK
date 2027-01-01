#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseComponentExportData.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define SCENENLIGHTMANAGER_LINEGLOW_EXPORTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE58D40)

namespace ScenenLightManager {
namespace offsets {
struct LineGlow_ExportData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51041u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Color = 0x10u;
    static constexpr ::std::size_t kField_AlphaScale = 0x20u;
    static constexpr ::std::size_t kField_BaseFadeOut = 0x24u;
    static constexpr ::std::size_t kField_NoiseFrequence = 0x28u;
    static constexpr ::std::size_t kField_NoiseSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_HeadFade = 0x30u;
    static constexpr ::std::size_t kField_Deform = 0x34u;
    static constexpr ::std::size_t kField_Channle = 0x38u;
    static constexpr ::std::size_t kField_QualityFilter = 0x3Cu;
    static constexpr ::std::size_t kField_BlendingMode = 0x40u;
    static constexpr ::std::size_t kField_FarDistanceFade = 0x44u;
    static constexpr ::std::size_t kField_CustomMaterialPath = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE58D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LineGlow_ExportData_TypeDefinitionIndex = 51041u;
#pragma pack(push, 1)
class LineGlow_ExportData : public ::ScenenLightManager::BaseComponentExportData {
public:
    ::UnityEngine::Color Color; // 0x10
    ::System::Single AlphaScale; // 0x20
    ::System::Single BaseFadeOut; // 0x24
    ::System::Single NoiseFrequence; // 0x28
    ::System::Single NoiseSpeed; // 0x2C
    ::System::Single HeadFade; // 0x30
    ::System::Single Deform; // 0x34
    ::System::Int32 Channle; // 0x38
    ::System::Int32 QualityFilter; // 0x3C
    ::System::Int32 BlendingMode; // 0x40
    ::System::Int32 FarDistanceFade; // 0x44
    ::System::String* CustomMaterialPath; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE58D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SCENENLIGHTMANAGER_LINEGLOW_EXPORTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SCENENLIGHTMANAGER_LINEGLOW_EXPORTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LineGlow_ExportData) == 0x50, "LineGlow_ExportData size mismatch");
static_assert(offsetof(LineGlow_ExportData, Color) == 0x10, "LineGlow_ExportData.Color offset mismatch");
static_assert(offsetof(LineGlow_ExportData, AlphaScale) == 0x20, "LineGlow_ExportData.AlphaScale offset mismatch");
static_assert(offsetof(LineGlow_ExportData, BaseFadeOut) == 0x24, "LineGlow_ExportData.BaseFadeOut offset mismatch");
static_assert(offsetof(LineGlow_ExportData, NoiseFrequence) == 0x28, "LineGlow_ExportData.NoiseFrequence offset mismatch");
static_assert(offsetof(LineGlow_ExportData, NoiseSpeed) == 0x2C, "LineGlow_ExportData.NoiseSpeed offset mismatch");
static_assert(offsetof(LineGlow_ExportData, HeadFade) == 0x30, "LineGlow_ExportData.HeadFade offset mismatch");
static_assert(offsetof(LineGlow_ExportData, Deform) == 0x34, "LineGlow_ExportData.Deform offset mismatch");
static_assert(offsetof(LineGlow_ExportData, Channle) == 0x38, "LineGlow_ExportData.Channle offset mismatch");
static_assert(offsetof(LineGlow_ExportData, QualityFilter) == 0x3C, "LineGlow_ExportData.QualityFilter offset mismatch");
static_assert(offsetof(LineGlow_ExportData, BlendingMode) == 0x40, "LineGlow_ExportData.BlendingMode offset mismatch");
static_assert(offsetof(LineGlow_ExportData, FarDistanceFade) == 0x44, "LineGlow_ExportData.FarDistanceFade offset mismatch");
static_assert(offsetof(LineGlow_ExportData, CustomMaterialPath) == 0x48, "LineGlow_ExportData.CustomMaterialPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ScenenLightManager
