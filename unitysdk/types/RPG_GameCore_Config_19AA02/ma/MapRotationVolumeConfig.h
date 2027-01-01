#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAPROTATIONVOLUMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8F5640)
#define RPG_GAMECORE_MAPROTATIONVOLUMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8F51D0)

namespace RPG::GameCore {
namespace offsets {
struct MapRotationVolumeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17805u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupID = 0x10u;
    static constexpr ::std::size_t kField_InstanceID = 0x14u;
    static constexpr ::std::size_t kField_PoseIndex0 = 0x18u;
    static constexpr ::std::size_t kField_PoseIndex1 = 0x1Cu;
    static constexpr ::std::size_t kField_IsDisposable = 0x20u;
    static constexpr ::std::size_t kField_IsRemovable = 0x21u;
    static constexpr ::std::size_t kField_IsUnableDeployOnInit = 0x22u;
    static constexpr ::std::size_t kField_AlwaysDeploy = 0x23u;
    static constexpr ::std::size_t kField_IsRayCastHitEnable = 0x24u;
    static constexpr ::std::size_t kField_IgnoreAchievement = 0x25u;
    static constexpr ::std::size_t kField_OverrideCameraConfig = 0x26u;
    static constexpr ::std::size_t kField_CameraConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8F5640u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8F51D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationVolumeConfig_TypeDefinitionIndex = 17805u;
#pragma pack(push, 1)
class MapRotationVolumeConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 GroupID; // 0x10
    ::System::UInt32 InstanceID; // 0x14
    ::System::UInt32 PoseIndex0; // 0x18
    ::System::UInt32 PoseIndex1; // 0x1C
    ::System::Boolean IsDisposable; // 0x20
    ::System::Boolean IsRemovable; // 0x21
    ::System::Boolean IsUnableDeployOnInit; // 0x22
    ::System::Boolean AlwaysDeploy; // 0x23
    ::System::Boolean IsRayCastHitEnable; // 0x24
    ::System::Boolean IgnoreAchievement; // 0x25
    ::System::Boolean OverrideCameraConfig; // 0x26
    ::std::uint8_t _pad_0x27[0x1];
    ::RPG::GameCore::MapRotationCameraConfig* CameraConfig; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8F5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONVOLUMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONVOLUMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationVolumeConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8F51D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MapRotationVolumeConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAPROTATIONVOLUMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MapRotationVolumeConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAPROTATIONVOLUMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationVolumeConfig) == 0x30, "MapRotationVolumeConfig size mismatch");
static_assert(offsetof(MapRotationVolumeConfig, GroupID) == 0x10, "MapRotationVolumeConfig.GroupID offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, InstanceID) == 0x14, "MapRotationVolumeConfig.InstanceID offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, PoseIndex0) == 0x18, "MapRotationVolumeConfig.PoseIndex0 offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, PoseIndex1) == 0x1C, "MapRotationVolumeConfig.PoseIndex1 offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, IsDisposable) == 0x20, "MapRotationVolumeConfig.IsDisposable offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, IsRemovable) == 0x21, "MapRotationVolumeConfig.IsRemovable offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, IsUnableDeployOnInit) == 0x22, "MapRotationVolumeConfig.IsUnableDeployOnInit offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, AlwaysDeploy) == 0x23, "MapRotationVolumeConfig.AlwaysDeploy offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, IsRayCastHitEnable) == 0x24, "MapRotationVolumeConfig.IsRayCastHitEnable offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, IgnoreAchievement) == 0x25, "MapRotationVolumeConfig.IgnoreAchievement offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, OverrideCameraConfig) == 0x26, "MapRotationVolumeConfig.OverrideCameraConfig offset mismatch");
static_assert(offsetof(MapRotationVolumeConfig, CameraConfig) == 0x28, "MapRotationVolumeConfig.CameraConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
