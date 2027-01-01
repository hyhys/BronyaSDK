#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICCLOUDSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10C90)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__VolumetricCloudSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39253u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_UseDownsampleAndReconstruct = 0x11u;
    static constexpr ::std::size_t kField_UseAntiAliasing = 0x12u;
    static constexpr ::std::size_t kField_UseSpatialFilter = 0x13u;
    static constexpr ::std::size_t kField_UseSharpen = 0x14u;
    static constexpr ::std::size_t kField_TemporalAccumulateFactor = 0x18u;
    static constexpr ::std::size_t kField_SpatialFilterFactor = 0x1Cu;
    static constexpr ::std::size_t kField_SpatialFilterSize = 0x20u;
    static constexpr ::std::size_t kField_MaxHeight = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10C90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__VolumetricCloudSettings_TypeDefinitionIndex = 39253u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__VolumetricCloudSettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::System::Boolean UseDownsampleAndReconstruct; // 0x11
    ::System::Boolean UseAntiAliasing; // 0x12
    ::System::Boolean UseSpatialFilter; // 0x13
    ::System::Boolean UseSharpen; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Single TemporalAccumulateFactor; // 0x18
    ::System::Single SpatialFilterFactor; // 0x1C
    ::System::Single SpatialFilterSize; // 0x20
    ::System::Int32 MaxHeight; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICCLOUDSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICCLOUDSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__VolumetricCloudSettings) == 0x28, "CRPGraphicsSettingsData__VolumetricCloudSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, Enable) == 0x10, "CRPGraphicsSettingsData__VolumetricCloudSettings.Enable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, UseDownsampleAndReconstruct) == 0x11, "CRPGraphicsSettingsData__VolumetricCloudSettings.UseDownsampleAndReconstruct offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, UseAntiAliasing) == 0x12, "CRPGraphicsSettingsData__VolumetricCloudSettings.UseAntiAliasing offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, UseSpatialFilter) == 0x13, "CRPGraphicsSettingsData__VolumetricCloudSettings.UseSpatialFilter offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, UseSharpen) == 0x14, "CRPGraphicsSettingsData__VolumetricCloudSettings.UseSharpen offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, TemporalAccumulateFactor) == 0x18, "CRPGraphicsSettingsData__VolumetricCloudSettings.TemporalAccumulateFactor offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, SpatialFilterFactor) == 0x1C, "CRPGraphicsSettingsData__VolumetricCloudSettings.SpatialFilterFactor offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, SpatialFilterSize) == 0x20, "CRPGraphicsSettingsData__VolumetricCloudSettings.SpatialFilterSize offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSettings, MaxHeight) == 0x24, "CRPGraphicsSettingsData__VolumetricCloudSettings.MaxHeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
