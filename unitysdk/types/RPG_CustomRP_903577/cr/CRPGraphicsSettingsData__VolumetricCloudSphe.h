#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICCLOUDSPHERESETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10CC0)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__VolumetricCloudSphereSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39255u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_Width = 0x14u;
    static constexpr ::std::size_t kField_Height = 0x18u;
    static constexpr ::std::size_t kField_MarchingSteps = 0x1Cu;
    static constexpr ::std::size_t kField_AccumulationFactor = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__VolumetricCloudSphereSettings_TypeDefinitionIndex = 39255u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__VolumetricCloudSphereSettings : public ::Il2CppObject {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Int32 Width; // 0x14
    ::System::Int32 Height; // 0x18
    ::System::Int32 MarchingSteps; // 0x1C
    ::System::Single AccumulationFactor; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICCLOUDSPHERESETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_VOLUMETRICCLOUDSPHERESETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__VolumetricCloudSphereSettings) == 0x28, "CRPGraphicsSettingsData__VolumetricCloudSphereSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSphereSettings, Enable) == 0x10, "CRPGraphicsSettingsData__VolumetricCloudSphereSettings.Enable offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSphereSettings, Width) == 0x14, "CRPGraphicsSettingsData__VolumetricCloudSphereSettings.Width offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSphereSettings, Height) == 0x18, "CRPGraphicsSettingsData__VolumetricCloudSphereSettings.Height offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSphereSettings, MarchingSteps) == 0x1C, "CRPGraphicsSettingsData__VolumetricCloudSphereSettings.MarchingSteps offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__VolumetricCloudSphereSettings, AccumulationFactor) == 0x20, "CRPGraphicsSettingsData__VolumetricCloudSphereSettings.AccumulationFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
