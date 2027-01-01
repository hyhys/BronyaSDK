#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CLUSTERLIGHTINGSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC10B60)

namespace RPG::CustomRP {
namespace offsets {
struct CRPGraphicsSettingsData__ClusterLightingSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39250u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NumClusterX = 0x10u;
    static constexpr ::std::size_t kField_NumClusterY = 0x14u;
    static constexpr ::std::size_t kField_NumClusterZ = 0x18u;
    static constexpr ::std::size_t kField_MaxLightPerCluster = 0x1Cu;
    static constexpr ::std::size_t kField_MaxLight = 0x20u;
    static constexpr ::std::size_t kField_NearPlane = 0x24u;
    static constexpr ::std::size_t kField_FarPlane = 0x28u;
    static constexpr ::std::size_t kField_MinAreaPercent = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC10B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPGraphicsSettingsData__ClusterLightingSettings_TypeDefinitionIndex = 39250u;
#pragma pack(push, 1)
class CRPGraphicsSettingsData__ClusterLightingSettings : public ::Il2CppObject {
public:
    ::System::Int32 NumClusterX; // 0x10
    ::System::Int32 NumClusterY; // 0x14
    ::System::Int32 NumClusterZ; // 0x18
    ::System::Int32 MaxLightPerCluster; // 0x1C
    ::System::Int32 MaxLight; // 0x20
    ::System::Single NearPlane; // 0x24
    ::System::Single FarPlane; // 0x28
    ::System::Single MinAreaPercent; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC10B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CLUSTERLIGHTINGSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CRPGRAPHICSSETTINGSDATA_CLUSTERLIGHTINGSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPGraphicsSettingsData__ClusterLightingSettings) == 0x30, "CRPGraphicsSettingsData__ClusterLightingSettings size mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__ClusterLightingSettings, NumClusterX) == 0x10, "CRPGraphicsSettingsData__ClusterLightingSettings.NumClusterX offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__ClusterLightingSettings, NumClusterY) == 0x14, "CRPGraphicsSettingsData__ClusterLightingSettings.NumClusterY offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__ClusterLightingSettings, NumClusterZ) == 0x18, "CRPGraphicsSettingsData__ClusterLightingSettings.NumClusterZ offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__ClusterLightingSettings, MaxLightPerCluster) == 0x1C, "CRPGraphicsSettingsData__ClusterLightingSettings.MaxLightPerCluster offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__ClusterLightingSettings, MaxLight) == 0x20, "CRPGraphicsSettingsData__ClusterLightingSettings.MaxLight offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__ClusterLightingSettings, NearPlane) == 0x24, "CRPGraphicsSettingsData__ClusterLightingSettings.NearPlane offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__ClusterLightingSettings, FarPlane) == 0x28, "CRPGraphicsSettingsData__ClusterLightingSettings.FarPlane offset mismatch");
static_assert(offsetof(CRPGraphicsSettingsData__ClusterLightingSettings, MinAreaPercent) == 0x2C, "CRPGraphicsSettingsData__ClusterLightingSettings.MinAreaPercent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
