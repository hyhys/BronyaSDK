#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/EraStateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ERAFLIPPERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE173D80)
#define RPG_CLIENT_ERAFLIPPERMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xE173FF0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_TRYPRESETCOLLIDERBEFOREFLIP_OFFSET UNITYSDK_OFFSET(0xE175270)
#define RPG_CLIENT_ERAFLIPPERMANAGER_TRYFLIP_OFFSET UNITYSDK_OFFSET(0xE175370)
#define RPG_CLIENT_ERAFLIPPERMANAGER_FLIP_OFFSET UNITYSDK_OFFSET(0xE175770)
#define RPG_CLIENT_ERAFLIPPERMANAGER_SETPROPERAFLIPVISIBLE_OFFSET UNITYSDK_OFFSET(0xE175FD0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONSWITCHDEVICE_OFFSET UNITYSDK_OFFSET(0xE176440)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ISPARTIALFLIPDEVICEON_OFFSET UNITYSDK_OFFSET(0xE1766A0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ADDPARTIALFLIPDEVICE_OFFSET UNITYSDK_OFFSET(0xE176700)
#define RPG_CLIENT_ERAFLIPPERMANAGER_REMOVEPARTIALFLIPDEVICE_OFFSET UNITYSDK_OFFSET(0xE176760)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONFLIPDEVICETARGETSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE1767C0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_HASANYDEVICEACTIVE_OFFSET UNITYSDK_OFFSET(0xE176840)
#define RPG_CLIENT_ERAFLIPPERMANAGER_HASANYDYNAMICDEVICEACTIVE_OFFSET UNITYSDK_OFFSET(0xE1768C0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE1769A0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE176A40)
#define RPG_CLIENT_ERAFLIPPERMANAGER_PREDISPOSE_OFFSET UNITYSDK_OFFSET(0xE176A80)
#define RPG_CLIENT_ERAFLIPPERMANAGER_MANUALREFRESHDEVICESTATE_OFFSET UNITYSDK_OFFSET(0xE1773E0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_STARTLIGHTDEVICECONTROL_OFFSET UNITYSDK_OFFSET(0xE177430)
#define RPG_CLIENT_ERAFLIPPERMANAGER_EXITLIGHTDEVICECONTROL_OFFSET UNITYSDK_OFFSET(0xE1774C0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ISINCONTROLLIGHTPROJECTVOLUME_OFFSET UNITYSDK_OFFSET(0xE177520)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ISINLIGHTPROJECTVOLUME_OFFSET UNITYSDK_OFFSET(0xE177580)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ISINANYLIGHTPROJECTVOLUME_OFFSET UNITYSDK_OFFSET(0xE177610)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GET_ISLIGHTDEVICETRANSITION_OFFSET UNITYSDK_OFFSET(0xE177680)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GETERASTATETAG_OFFSET UNITYSDK_OFFSET(0xE1776D0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ADDIGNOREENTITY_OFFSET UNITYSDK_OFFSET(0xE1777A0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_REMOVEIGNOREENTITY_OFFSET UNITYSDK_OFFSET(0xE177C40)
#define RPG_CLIENT_ERAFLIPPERMANAGER_SHOULDDELAYPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xE177E50)
#define RPG_CLIENT_ERAFLIPPERMANAGER_FILLFOLLOWINGPLAYERLIGHTCONEINFO_OFFSET UNITYSDK_OFFSET(0xE177EA0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ENTERERAREGION_OFFSET UNITYSDK_OFFSET(0xE174870)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONCURRENTREGIONENTER_OFFSET UNITYSDK_OFFSET(0xE174FF0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONCURRENTREGIONLEAVE_OFFSET UNITYSDK_OFFSET(0xE178C70)
#define RPG_CLIENT_ERAFLIPPERMANAGER_PROCESSLEAVEREGION_OFFSET UNITYSDK_OFFSET(0xE178CC0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONREGIONVISUALSTATECHANGE_OFFSET UNITYSDK_OFFSET(0xE179310)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONGROUPLOADED_OFFSET UNITYSDK_OFFSET(0xE179670)
#define RPG_CLIENT_ERAFLIPPERMANAGER_SHOULDLOCKSTREAMINGGROUP_OFFSET UNITYSDK_OFFSET(0xE179860)
#define RPG_CLIENT_ERAFLIPPERMANAGER_TRYLOCKSTREAMINGGROUP_OFFSET UNITYSDK_OFFSET(0xE178AE0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONERAFLIPREGIONSTATESYNC_OFFSET UNITYSDK_OFFSET(0xE179B80)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONPLAYERMAPTELEPORT_OFFSET UNITYSDK_OFFSET(0xE179D70)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONTELEPORTFINISH_OFFSET UNITYSDK_OFFSET(0xE179DC0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_INITGROUP_OFFSET UNITYSDK_OFFSET(0xE177F30)
#define RPG_CLIENT_ERAFLIPPERMANAGER_REFRESHGROUPSTATE_OFFSET UNITYSDK_OFFSET(0xE175C50)
#define RPG_CLIENT_ERAFLIPPERMANAGER_SETPROPVISIBLE_OFFSET UNITYSDK_OFFSET(0xE176040)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONTEAMLEADERCHANGE_OFFSET UNITYSDK_OFFSET(0xE17A3E0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GRAPHICQUALITYCHANGE_OFFSET UNITYSDK_OFFSET(0xE17A4E0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTERAREGIONID_OFFSET UNITYSDK_OFFSET(0xE17A560)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTERASTATETAG_OFFSET UNITYSDK_OFFSET(0xE17A5C0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTSTATETYPE_OFFSET UNITYSDK_OFFSET(0xE17A610)
#define RPG_CLIENT_ERAFLIPPERMANAGER_HASANYFOLLOWPLAYERDEVICE_OFFSET UNITYSDK_OFFSET(0xE17A620)
#define RPG_CLIENT_ERAFLIPPERMANAGER_HASFOLLOWPLAYERDEVICE_OFFSET UNITYSDK_OFFSET(0xE17A690)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GET_ISINVERSEALLCOLLIDER_OFFSET UNITYSDK_OFFSET(0xE17A700)
#define RPG_CLIENT_ERAFLIPPERMANAGER_COLLIDERSTATETYPE_OFFSET UNITYSDK_OFFSET(0xE17A770)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GET_FLIPSTATETYPE_OFFSET UNITYSDK_OFFSET(0xE1756E0)
#define RPG_CLIENT_ERAFLIPPERMANAGER_GET_COMMONCONFIG_OFFSET UNITYSDK_OFFSET(0xE17A880)
#define RPG_CLIENT_ERAFLIPPERMANAGER_SET_COMMONCONFIG_OFFSET UNITYSDK_OFFSET(0xE17A890)
#define RPG_CLIENT_ERAFLIPPERMANAGER_ONERAFLIPREGIONSTATESYNC_B_37_0_OFFSET UNITYSDK_OFFSET(0xE17A8A0)

namespace RPG::Client {
namespace offsets {
struct EraFlipperManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62951u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CurrentStageRegion = 0x10u;
    static constexpr ::std::size_t kField_AlwaysVisibleGroupsDic = 0x18u;
    static constexpr ::std::size_t kField_m_FlipperConfig = 0x20u;
    static constexpr ::std::size_t kField_m_PartialFlipDevicePlugin = 0x28u;
    static constexpr ::std::size_t kField_m_AdventurePhase = 0x30u;
    static constexpr ::std::size_t kField_m_AllActiveStageRegionsWithEra = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentEraRegion = 0x40u;
    static constexpr ::std::size_t kField_m_IgnoreEntityList = 0x48u;
    static constexpr ::std::size_t kField_m_DebugMono = 0x50u;
    static constexpr ::std::size_t kField_m_CommonConfig_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_LockStreamingGroups = 0x60u;
    static constexpr ::std::size_t kField_m_PendingRefreshTaPlugin = 0x68u;
    static constexpr ::std::size_t kField_m_PreviewSetColliderState = 0x69u;
    static constexpr ::std::size_t kField_m_Initialized = 0x6Au;
    static constexpr ::std::size_t kField_FollowDamping = 0x6Bu;
    static constexpr ::std::size_t kField_m_ManualFlip = 0x6Cu;
    static constexpr ::std::size_t kField_m_InTeleport = 0x6Du;
    static constexpr ::std::size_t kField_m_CurrentEraState = 0x70u;
    static constexpr ::std::size_t kField_m_FlipPerformDelayTime = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE173D80u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE173FF0u;
    static constexpr ::std::uintptr_t kRva_TryPresetColliderBeforeFlip = 0xE175270u;
    static constexpr ::std::uintptr_t kRva_TryFlip = 0xE175370u;
    static constexpr ::std::uintptr_t kRva_Flip = 0xE175770u;
    static constexpr ::std::uintptr_t kRva_SetPropEraFlipVisible = 0xE175FD0u;
    static constexpr ::std::uintptr_t kRva_OnSwitchDevice = 0xE176440u;
    static constexpr ::std::uintptr_t kRva_IsPartialFlipDeviceOn = 0xE1766A0u;
    static constexpr ::std::uintptr_t kRva_AddPartialFlipDevice = 0xE176700u;
    static constexpr ::std::uintptr_t kRva_RemovePartialFlipDevice = 0xE176760u;
    static constexpr ::std::uintptr_t kRva_OnFlipDeviceTargetStateChange = 0xE1767C0u;
    static constexpr ::std::uintptr_t kRva_HasAnyDeviceActive = 0xE176840u;
    static constexpr ::std::uintptr_t kRva_HasAnyDynamicDeviceActive = 0xE1768C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE1769A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE176A40u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_PreDispose = 0xE176A80u;
    static constexpr ::std::uintptr_t kRva_ManualRefreshDeviceState = 0xE1773E0u;
    static constexpr ::std::uintptr_t kRva_StartLightDeviceControl = 0xE177430u;
    static constexpr ::std::uintptr_t kRva_ExitLightDeviceControl = 0xE1774C0u;
    static constexpr ::std::uintptr_t kRva_IsInControlLightProjectVolume = 0xE177520u;
    static constexpr ::std::uintptr_t kRva_IsInLightProjectVolume = 0xE177580u;
    static constexpr ::std::uintptr_t kRva_IsInAnyLightProjectVolume = 0xE177610u;
    static constexpr ::std::uintptr_t kRva_get_IsLightDeviceTransition = 0xE177680u;
    static constexpr ::std::uintptr_t kRva_GetEraStateTag = 0xE1776D0u;
    static constexpr ::std::uintptr_t kRva_AddIgnoreEntity = 0xE1777A0u;
    static constexpr ::std::uintptr_t kRva_RemoveIgnoreEntity = 0xE177C40u;
    static constexpr ::std::uintptr_t kRva_ShouldDelayPerformance = 0xE177E50u;
    static constexpr ::std::uintptr_t kRva_FillFollowingPlayerLightConeInfo = 0xE177EA0u;
    static constexpr ::std::uintptr_t kRva_m_EnterEraRegion = 0xE174870u;
    static constexpr ::std::uintptr_t kRva_m_OnCurrentRegionEnter = 0xE174FF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCurrentRegionLeave = 0xE178C70u;
    static constexpr ::std::uintptr_t kRva_m_ProcessLeaveRegion = 0xE178CC0u;
    static constexpr ::std::uintptr_t kRva_OnRegionVisualStateChange = 0xE179310u;
    static constexpr ::std::uintptr_t kRva_m_OnGroupLoaded = 0xE179670u;
    static constexpr ::std::uintptr_t kRva_m_ShouldLockStreamingGroup = 0xE179860u;
    static constexpr ::std::uintptr_t kRva_m_TryLockStreamingGroup = 0xE178AE0u;
    static constexpr ::std::uintptr_t kRva_m_OnEraFlipRegionStateSync = 0xE179B80u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerMapTeleport = 0xE179D70u;
    static constexpr ::std::uintptr_t kRva_m_OnTeleportFinish = 0xE179DC0u;
    static constexpr ::std::uintptr_t kRva_m_InitGroup = 0xE177F30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshGroupState = 0xE175C50u;
    static constexpr ::std::uintptr_t kRva_m_SetPropVisible = 0xE176040u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamLeaderChange = 0xE17A3E0u;
    static constexpr ::std::uintptr_t kRva_m_GraphicQualityChange = 0xE17A4E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEraRegionID = 0xE17A560u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEraStateTag = 0xE17A5C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStateType = 0xE17A610u;
    static constexpr ::std::uintptr_t kRva_HasAnyFollowPlayerDevice = 0xE17A620u;
    static constexpr ::std::uintptr_t kRva_HasFollowPlayerDevice = 0xE17A690u;
    static constexpr ::std::uintptr_t kRva_get_IsInverseAllCollider = 0xE17A700u;
    static constexpr ::std::uintptr_t kRva_ColliderStateType = 0xE17A770u;
    static constexpr ::std::uintptr_t kRva_get_FlipStateType = 0xE1756E0u;
    static constexpr ::std::uintptr_t kRva_get_CommonConfig = 0xE17A880u;
    static constexpr ::std::uintptr_t kRva_set_CommonConfig = 0xE17A890u;
    static constexpr ::std::uintptr_t kRva_u_u_OnEraFlipRegionStateSync_b_u_37_0 = 0xE17A8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EraFlipperManager_TypeDefinitionIndex = 62951u;
#pragma pack(push, 1)
class EraFlipperManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::EraFlipperManager__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::EraFlipperManager__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass33_0 = ::RPG::Client::EraFlipperManager__u_u_c_u_DisplayClass33_0;
    using u_u_c_u_DisplayClass40_0 = ::RPG::Client::EraFlipperManager__u_u_c_u_DisplayClass40_0;
    ::KGDADKNPPOL* CurrentStageRegion; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::Boolean>* AlwaysVisibleGroupsDic; // 0x18
    ::RPG::GameCore::EraFlipperConfig* m_FlipperConfig; // 0x20
    ::KBKJEDAFBDO* m_PartialFlipDevicePlugin; // 0x28
    ::RPG::Client::AdventurePhase* m_AdventurePhase; // 0x30
    ::Il2CppObject* m_AllActiveStageRegionsWithEra; // 0x38
    ::RPG::GameCore::EraRegion* m_CurrentEraRegion; // 0x40
    ::Il2CppList<::RPG::GameCore::GameEntity*>* m_IgnoreEntityList; // 0x48
    ::RPG::Client::EraFlipperManagerDebug* m_DebugMono; // 0x50
    ::RPG::Client::EraFlipperCommonConfig* m_CommonConfig_k_u_BackingField; // 0x58
    ::Il2CppList<::System::UInt32>* m_LockStreamingGroups; // 0x60
    ::System::Boolean m_PendingRefreshTaPlugin; // 0x68
    ::System::Boolean m_PreviewSetColliderState; // 0x69
    ::System::Boolean m_Initialized; // 0x6A
    ::System::Boolean FollowDamping; // 0x6B
    ::System::Boolean m_ManualFlip; // 0x6C
    ::System::Boolean m_InTeleport; // 0x6D
    ::std::uint8_t _pad_0x6E[0x2];
    ::RPG::GameCore::EraStateType m_CurrentEraState; // 0x70
    ::System::Single m_FlipPerformDelayTime; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE173D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::AdventurePhase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AdventurePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::GameCore::EraFlipperConfig*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE173FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::GameCore::EraFlipperConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EraFlipperConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPresetColliderBeforeFlip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryPresetColliderBeforeFlip { static constexpr ::std::uintptr_t rva = 0xE175270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPresetColliderBeforeFlip"; using Fn = Fn_TryPresetColliderBeforeFlip; };
    ::System::Void TryPresetColliderBeforeFlip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_TRYPRESETCOLLIDERBEFOREFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_TRYPRESETCOLLIDERBEFOREFLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryFlip = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryFlip { static constexpr ::std::uintptr_t rva = 0xE175370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryFlip"; using Fn = Fn_TryFlip; };
    ::System::Void TryFlip(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_TRYFLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_TRYFLIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Flip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Flip { static constexpr ::std::uintptr_t rva = 0xE175770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Flip"; using Fn = Fn_Flip; };
    ::System::Void Flip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_FLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_FLIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPropEraFlipVisible = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetPropEraFlipVisible { static constexpr ::std::uintptr_t rva = 0xE175FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPropEraFlipVisible"; using Fn = Fn_SetPropEraFlipVisible; };
    ::System::Void SetPropEraFlipVisible(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_SETPROPERAFLIPVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_SETPROPERAFLIPVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnSwitchDevice = ::System::Void (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, const ::MethodInfo*);
    struct Hook_OnSwitchDevice { static constexpr ::std::uintptr_t rva = 0xE176440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnSwitchDevice"; using Fn = Fn_OnSwitchDevice; };
    ::System::Void OnSwitchDevice(::RPG::Client::PartialFlipDeviceComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONSWITCHDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONSWITCHDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPartialFlipDeviceOn = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPartialFlipDeviceOn { static constexpr ::std::uintptr_t rva = 0xE1766A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPartialFlipDeviceOn"; using Fn = Fn_IsPartialFlipDeviceOn; };
    ::System::Boolean IsPartialFlipDeviceOn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ISPARTIALFLIPDEVICEON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ISPARTIALFLIPDEVICEON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPartialFlipDevice = ::System::Void (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, const ::MethodInfo*);
    struct Hook_AddPartialFlipDevice { static constexpr ::std::uintptr_t rva = 0xE176700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPartialFlipDevice"; using Fn = Fn_AddPartialFlipDevice; };
    ::System::Void AddPartialFlipDevice(::RPG::Client::PartialFlipDeviceComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ADDPARTIALFLIPDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ADDPARTIALFLIPDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemovePartialFlipDevice = ::System::Void (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, const ::MethodInfo*);
    struct Hook_RemovePartialFlipDevice { static constexpr ::std::uintptr_t rva = 0xE176760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemovePartialFlipDevice"; using Fn = Fn_RemovePartialFlipDevice; };
    ::System::Void RemovePartialFlipDevice(::RPG::Client::PartialFlipDeviceComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_REMOVEPARTIALFLIPDEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_REMOVEPARTIALFLIPDEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFlipDeviceTargetStateChange = ::System::Void (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, ::RPG::Client::FlipDevicePoint*, ::RPG::Client::FlipDevicePoint*, const ::MethodInfo*);
    struct Hook_OnFlipDeviceTargetStateChange { static constexpr ::std::uintptr_t rva = 0xE1767C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnFlipDeviceTargetStateChange"; using Fn = Fn_OnFlipDeviceTargetStateChange; };
    ::System::Void OnFlipDeviceTargetStateChange(::RPG::Client::PartialFlipDeviceComponent* a1, ::RPG::Client::FlipDevicePoint* a2, ::RPG::Client::FlipDevicePoint* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONFLIPDEVICETARGETSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, ::RPG::Client::FlipDevicePoint*, ::RPG::Client::FlipDevicePoint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONFLIPDEVICETARGETSTATECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasAnyDeviceActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyDeviceActive { static constexpr ::std::uintptr_t rva = 0xE176840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyDeviceActive"; using Fn = Fn_HasAnyDeviceActive; };
    ::System::Boolean HasAnyDeviceActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_HASANYDEVICEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_HASANYDEVICEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyDynamicDeviceActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyDynamicDeviceActive { static constexpr ::std::uintptr_t rva = 0xE1768C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyDynamicDeviceActive"; using Fn = Fn_HasAnyDynamicDeviceActive; };
    ::System::Boolean HasAnyDynamicDeviceActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_HASANYDYNAMICDEVICEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_HASANYDYNAMICDEVICEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE1769A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE176A40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_PreDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreDispose { static constexpr ::std::uintptr_t rva = 0xE176A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreDispose"; using Fn = Fn_PreDispose; };
    ::System::Void PreDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_PREDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_PREDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualRefreshDeviceState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualRefreshDeviceState { static constexpr ::std::uintptr_t rva = 0xE1773E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualRefreshDeviceState"; using Fn = Fn_ManualRefreshDeviceState; };
    ::System::Void ManualRefreshDeviceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_MANUALREFRESHDEVICESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_MANUALREFRESHDEVICESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLightDeviceControl = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_StartLightDeviceControl { static constexpr ::std::uintptr_t rva = 0xE177430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLightDeviceControl"; using Fn = Fn_StartLightDeviceControl; };
    ::System::Void StartLightDeviceControl(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_STARTLIGHTDEVICECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_STARTLIGHTDEVICECONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExitLightDeviceControl = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ExitLightDeviceControl { static constexpr ::std::uintptr_t rva = 0xE1774C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitLightDeviceControl"; using Fn = Fn_ExitLightDeviceControl; };
    ::System::Void ExitLightDeviceControl(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_EXITLIGHTDEVICECONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_EXITLIGHTDEVICECONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInControlLightProjectVolume = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsInControlLightProjectVolume { static constexpr ::std::uintptr_t rva = 0xE177520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInControlLightProjectVolume"; using Fn = Fn_IsInControlLightProjectVolume; };
    ::System::Boolean IsInControlLightProjectVolume(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ISINCONTROLLIGHTPROJECTVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ISINCONTROLLIGHTPROJECTVOLUME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInLightProjectVolume = ::System::Boolean (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IsInLightProjectVolume { static constexpr ::std::uintptr_t rva = 0xE177580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInLightProjectVolume"; using Fn = Fn_IsInLightProjectVolume; };
    ::System::Boolean IsInLightProjectVolume(::RPG::Client::PartialFlipDeviceComponent* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ISINLIGHTPROJECTVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PartialFlipDeviceComponent*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ISINLIGHTPROJECTVOLUME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInAnyLightProjectVolume = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::PartialFlipDeviceComponent**, const ::MethodInfo*);
    struct Hook_IsInAnyLightProjectVolume { static constexpr ::std::uintptr_t rva = 0xE177610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInAnyLightProjectVolume"; using Fn = Fn_IsInAnyLightProjectVolume; };
    ::System::Boolean IsInAnyLightProjectVolume(::RPG::GameCore::GameEntity* a1, ::RPG::Client::PartialFlipDeviceComponent** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ISINANYLIGHTPROJECTVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::PartialFlipDeviceComponent**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ISINANYLIGHTPROJECTVOLUME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsLightDeviceTransition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLightDeviceTransition { static constexpr ::std::uintptr_t rva = 0xE177680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLightDeviceTransition"; using Fn = Fn_get_IsLightDeviceTransition; };
    ::System::Boolean get_IsLightDeviceTransition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GET_ISLIGHTDEVICETRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GET_ISLIGHTDEVICETRANSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEraStateTag = ::System::String* (*)(::RPG::GameCore::EraStateType, const ::MethodInfo*);
    struct Hook_GetEraStateTag { static constexpr ::std::uintptr_t rva = 0xE1776D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEraStateTag"; using Fn = Fn_GetEraStateTag; };
    static ::System::String* GetEraStateTag(::RPG::GameCore::EraStateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GETERASTATETAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::EraStateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GETERASTATETAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddIgnoreEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AddIgnoreEntity { static constexpr ::std::uintptr_t rva = 0xE1777A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIgnoreEntity"; using Fn = Fn_AddIgnoreEntity; };
    ::System::Void AddIgnoreEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ADDIGNOREENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ADDIGNOREENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveIgnoreEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RemoveIgnoreEntity { static constexpr ::std::uintptr_t rva = 0xE177C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveIgnoreEntity"; using Fn = Fn_RemoveIgnoreEntity; };
    ::System::Void RemoveIgnoreEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_REMOVEIGNOREENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_REMOVEIGNOREENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldDelayPerformance = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldDelayPerformance { static constexpr ::std::uintptr_t rva = 0xE177E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldDelayPerformance"; using Fn = Fn_ShouldDelayPerformance; };
    ::System::Boolean ShouldDelayPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_SHOULDDELAYPERFORMANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_SHOULDDELAYPERFORMANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FillFollowingPlayerLightConeInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FillFollowingPlayerLightConeInfo { static constexpr ::std::uintptr_t rva = 0xE177EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillFollowingPlayerLightConeInfo"; using Fn = Fn_FillFollowingPlayerLightConeInfo; };
    ::Il2CppObject* FillFollowingPlayerLightConeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_FILLFOLLOWINGPLAYERLIGHTCONEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_FILLFOLLOWINGPLAYERLIGHTCONEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterEraRegion = ::System::Void (*)(void*, ::KGDADKNPPOL*, const ::MethodInfo*);
    struct Hook_m_EnterEraRegion { static constexpr ::std::uintptr_t rva = 0xE174870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterEraRegion"; using Fn = Fn_m_EnterEraRegion; };
    ::System::Void m_EnterEraRegion(::KGDADKNPPOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ENTERERAREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGDADKNPPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ENTERERAREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCurrentRegionEnter = ::System::Void (*)(void*, ::KGDADKNPPOL*, const ::MethodInfo*);
    struct Hook_m_OnCurrentRegionEnter { static constexpr ::std::uintptr_t rva = 0xE174FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurrentRegionEnter"; using Fn = Fn_m_OnCurrentRegionEnter; };
    ::System::Void m_OnCurrentRegionEnter(::KGDADKNPPOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONCURRENTREGIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGDADKNPPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONCURRENTREGIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCurrentRegionLeave = ::System::Void (*)(void*, ::KGDADKNPPOL*, const ::MethodInfo*);
    struct Hook_m_OnCurrentRegionLeave { static constexpr ::std::uintptr_t rva = 0xE178C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurrentRegionLeave"; using Fn = Fn_m_OnCurrentRegionLeave; };
    ::System::Void m_OnCurrentRegionLeave(::KGDADKNPPOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONCURRENTREGIONLEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGDADKNPPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONCURRENTREGIONLEAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessLeaveRegion = ::System::Void (*)(void*, ::KGDADKNPPOL*, const ::MethodInfo*);
    struct Hook_m_ProcessLeaveRegion { static constexpr ::std::uintptr_t rva = 0xE178CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessLeaveRegion"; using Fn = Fn_m_ProcessLeaveRegion; };
    ::System::Void m_ProcessLeaveRegion(::KGDADKNPPOL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_PROCESSLEAVEREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGDADKNPPOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_PROCESSLEAVEREGION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRegionVisualStateChange = ::System::Void (*)(void*, ::KGDADKNPPOL*, ::RPG::GameCore::StageRegionActiveState, ::RPG::GameCore::StageRegionActiveState, const ::MethodInfo*);
    struct Hook_OnRegionVisualStateChange { static constexpr ::std::uintptr_t rva = 0xE179310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRegionVisualStateChange"; using Fn = Fn_OnRegionVisualStateChange; };
    ::System::Void OnRegionVisualStateChange(::KGDADKNPPOL* a1, ::RPG::GameCore::StageRegionActiveState a2, ::RPG::GameCore::StageRegionActiveState a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONREGIONVISUALSTATECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KGDADKNPPOL*, ::RPG::GameCore::StageRegionActiveState, ::RPG::GameCore::StageRegionActiveState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONREGIONVISUALSTATECHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnGroupLoaded = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGroupLoaded { static constexpr ::std::uintptr_t rva = 0xE179670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGroupLoaded"; using Fn = Fn_m_OnGroupLoaded; };
    ::System::Void m_OnGroupLoaded(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONGROUPLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONGROUPLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldLockStreamingGroup = ::System::Boolean (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit*, const ::MethodInfo*);
    struct Hook_m_ShouldLockStreamingGroup { static constexpr ::std::uintptr_t rva = 0xE179860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldLockStreamingGroup"; using Fn = Fn_m_ShouldLockStreamingGroup; };
    ::System::Boolean m_ShouldLockStreamingGroup(::RPG::Client::RuntimeGroupManager__HoYoGroupUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_SHOULDLOCKSTREAMINGGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_SHOULDLOCKSTREAMINGGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryLockStreamingGroup = ::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit*, const ::MethodInfo*);
    struct Hook_m_TryLockStreamingGroup { static constexpr ::std::uintptr_t rva = 0xE178AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryLockStreamingGroup"; using Fn = Fn_m_TryLockStreamingGroup; };
    ::System::Void m_TryLockStreamingGroup(::RPG::Client::RuntimeGroupManager* a1, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_TRYLOCKSTREAMINGGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RuntimeGroupManager*, ::RPG::Client::RuntimeGroupManager__HoYoGroupUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_TRYLOCKSTREAMINGGROUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEraFlipRegionStateSync = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEraFlipRegionStateSync { static constexpr ::std::uintptr_t rva = 0xE179B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEraFlipRegionStateSync"; using Fn = Fn_m_OnEraFlipRegionStateSync; };
    ::System::Void m_OnEraFlipRegionStateSync(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONERAFLIPREGIONSTATESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONERAFLIPREGIONSTATESYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerMapTeleport = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerMapTeleport { static constexpr ::std::uintptr_t rva = 0xE179D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerMapTeleport"; using Fn = Fn_m_OnPlayerMapTeleport; };
    ::System::Void m_OnPlayerMapTeleport(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONPLAYERMAPTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONPLAYERMAPTELEPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeleportFinish = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeleportFinish { static constexpr ::std::uintptr_t rva = 0xE179DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeleportFinish"; using Fn = Fn_m_OnTeleportFinish; };
    ::System::Void m_OnTeleportFinish(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONTELEPORTFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONTELEPORTFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitGroup = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_InitGroup { static constexpr ::std::uintptr_t rva = 0xE177F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGroup"; using Fn = Fn_m_InitGroup; };
    ::System::Void m_InitGroup(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_INITGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_INITGROUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshGroupState = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_RefreshGroupState { static constexpr ::std::uintptr_t rva = 0xE175C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshGroupState"; using Fn = Fn_m_RefreshGroupState; };
    ::System::Void m_RefreshGroupState(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_REFRESHGROUPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_REFRESHGROUPSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetPropVisible = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetPropVisible { static constexpr ::std::uintptr_t rva = 0xE176040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetPropVisible"; using Fn = Fn_m_SetPropVisible; };
    ::System::Void m_SetPropVisible(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_SETPROPVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_SETPROPVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnTeamLeaderChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_OnTeamLeaderChange { static constexpr ::std::uintptr_t rva = 0xE17A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamLeaderChange"; using Fn = Fn_m_OnTeamLeaderChange; };
    ::System::Void m_OnTeamLeaderChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONTEAMLEADERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONTEAMLEADERCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GraphicQualityChange = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_m_GraphicQualityChange { static constexpr ::std::uintptr_t rva = 0xE17A4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GraphicQualityChange"; using Fn = Fn_m_GraphicQualityChange; };
    ::System::Void m_GraphicQualityChange(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GRAPHICQUALITYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GRAPHICQUALITYCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEraRegionID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEraRegionID { static constexpr ::std::uintptr_t rva = 0xE17A560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEraRegionID"; using Fn = Fn_get_CurrentEraRegionID; };
    ::System::Int32 get_CurrentEraRegionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTERAREGIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTERAREGIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentEraStateTag = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEraStateTag { static constexpr ::std::uintptr_t rva = 0xE17A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEraStateTag"; using Fn = Fn_get_CurrentEraStateTag; };
    ::System::String* get_CurrentEraStateTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTERASTATETAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTERASTATETAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStateType = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStateType { static constexpr ::std::uintptr_t rva = 0xE17A610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStateType"; using Fn = Fn_get_CurrentStateType; };
    ::RPG::GameCore::EraStateType get_CurrentStateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTSTATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GET_CURRENTSTATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyFollowPlayerDevice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyFollowPlayerDevice { static constexpr ::std::uintptr_t rva = 0xE17A620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyFollowPlayerDevice"; using Fn = Fn_HasAnyFollowPlayerDevice; };
    ::System::Boolean HasAnyFollowPlayerDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_HASANYFOLLOWPLAYERDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_HASANYFOLLOWPLAYERDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasFollowPlayerDevice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasFollowPlayerDevice { static constexpr ::std::uintptr_t rva = 0xE17A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasFollowPlayerDevice"; using Fn = Fn_HasFollowPlayerDevice; };
    ::System::Boolean HasFollowPlayerDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_HASFOLLOWPLAYERDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_HASFOLLOWPLAYERDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInverseAllCollider = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInverseAllCollider { static constexpr ::std::uintptr_t rva = 0xE17A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInverseAllCollider"; using Fn = Fn_get_IsInverseAllCollider; };
    ::System::Boolean get_IsInverseAllCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GET_ISINVERSEALLCOLLIDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GET_ISINVERSEALLCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ColliderStateType = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_ColliderStateType { static constexpr ::std::uintptr_t rva = 0xE17A770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ColliderStateType"; using Fn = Fn_ColliderStateType; };
    ::RPG::GameCore::EraStateType ColliderStateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_COLLIDERSTATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_COLLIDERSTATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlipStateType = ::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlipStateType { static constexpr ::std::uintptr_t rva = 0xE1756E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlipStateType"; using Fn = Fn_get_FlipStateType; };
    ::RPG::GameCore::EraStateType get_FlipStateType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GET_FLIPSTATETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EraStateType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GET_FLIPSTATETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommonConfig = ::RPG::Client::EraFlipperCommonConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommonConfig { static constexpr ::std::uintptr_t rva = 0xE17A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CommonConfig"; using Fn = Fn_get_CommonConfig; };
    ::RPG::Client::EraFlipperCommonConfig* get_CommonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_GET_COMMONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EraFlipperCommonConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_GET_COMMONCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CommonConfig = ::System::Void (*)(void*, ::RPG::Client::EraFlipperCommonConfig*, const ::MethodInfo*);
    struct Hook_set_CommonConfig { static constexpr ::std::uintptr_t rva = 0xE17A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommonConfig"; using Fn = Fn_set_CommonConfig; };
    ::System::Void set_CommonConfig(::RPG::Client::EraFlipperCommonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_SET_COMMONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::EraFlipperCommonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_SET_COMMONCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnEraFlipRegionStateSync_b_u_37_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::EraRegion*, const ::MethodInfo*);
    struct Hook_u_u_OnEraFlipRegionStateSync_b_u_37_0 { static constexpr ::std::uintptr_t rva = 0xE17A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnEraFlipRegionStateSync>b__37_0"; using Fn = Fn_u_u_OnEraFlipRegionStateSync_b_u_37_0; };
    ::System::Boolean u_u_OnEraFlipRegionStateSync_b_u_37_0(::RPG::GameCore::EraRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ERAFLIPPERMANAGER_ONERAFLIPREGIONSTATESYNC_B_37_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::EraRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ERAFLIPPERMANAGER_ONERAFLIPREGIONSTATESYNC_B_37_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EraFlipperManager) == 0x78, "EraFlipperManager size mismatch");
static_assert(offsetof(EraFlipperManager, CurrentStageRegion) == 0x10, "EraFlipperManager.CurrentStageRegion offset mismatch");
static_assert(offsetof(EraFlipperManager, AlwaysVisibleGroupsDic) == 0x18, "EraFlipperManager.AlwaysVisibleGroupsDic offset mismatch");
static_assert(offsetof(EraFlipperManager, m_FlipperConfig) == 0x20, "EraFlipperManager.m_FlipperConfig offset mismatch");
static_assert(offsetof(EraFlipperManager, m_PartialFlipDevicePlugin) == 0x28, "EraFlipperManager.m_PartialFlipDevicePlugin offset mismatch");
static_assert(offsetof(EraFlipperManager, m_AdventurePhase) == 0x30, "EraFlipperManager.m_AdventurePhase offset mismatch");
static_assert(offsetof(EraFlipperManager, m_AllActiveStageRegionsWithEra) == 0x38, "EraFlipperManager.m_AllActiveStageRegionsWithEra offset mismatch");
static_assert(offsetof(EraFlipperManager, m_CurrentEraRegion) == 0x40, "EraFlipperManager.m_CurrentEraRegion offset mismatch");
static_assert(offsetof(EraFlipperManager, m_IgnoreEntityList) == 0x48, "EraFlipperManager.m_IgnoreEntityList offset mismatch");
static_assert(offsetof(EraFlipperManager, m_DebugMono) == 0x50, "EraFlipperManager.m_DebugMono offset mismatch");
static_assert(offsetof(EraFlipperManager, m_CommonConfig_k_u_BackingField) == 0x58, "EraFlipperManager.m_CommonConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(EraFlipperManager, m_LockStreamingGroups) == 0x60, "EraFlipperManager.m_LockStreamingGroups offset mismatch");
static_assert(offsetof(EraFlipperManager, m_PendingRefreshTaPlugin) == 0x68, "EraFlipperManager.m_PendingRefreshTaPlugin offset mismatch");
static_assert(offsetof(EraFlipperManager, m_PreviewSetColliderState) == 0x69, "EraFlipperManager.m_PreviewSetColliderState offset mismatch");
static_assert(offsetof(EraFlipperManager, m_Initialized) == 0x6A, "EraFlipperManager.m_Initialized offset mismatch");
static_assert(offsetof(EraFlipperManager, FollowDamping) == 0x6B, "EraFlipperManager.FollowDamping offset mismatch");
static_assert(offsetof(EraFlipperManager, m_ManualFlip) == 0x6C, "EraFlipperManager.m_ManualFlip offset mismatch");
static_assert(offsetof(EraFlipperManager, m_InTeleport) == 0x6D, "EraFlipperManager.m_InTeleport offset mismatch");
static_assert(offsetof(EraFlipperManager, m_CurrentEraState) == 0x70, "EraFlipperManager.m_CurrentEraState offset mismatch");
static_assert(offsetof(EraFlipperManager, m_FlipPerformDelayTime) == 0x74, "EraFlipperManager.m_FlipPerformDelayTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
