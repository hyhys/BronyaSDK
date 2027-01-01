#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MAPROTATIONUTILS_CTOR_OFFSET UNITYSDK_OFFSET(0xE9783A0)
#define RPG_CLIENT_MAPROTATIONUTILS_LOCALTOWORLD_OFFSET UNITYSDK_OFFSET(0xE975250)
#define RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0xE975360)
#define RPG_CLIENT_MAPROTATIONUTILS_LOCALTOWORLD_OFFSET_2 UNITYSDK_OFFSET(0xE975470)
#define RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_2 UNITYSDK_OFFSET(0xE9755F0)
#define RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_3 UNITYSDK_OFFSET(0xE975790)
#define RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_4 UNITYSDK_OFFSET(0xE9759D0)
#define RPG_CLIENT_MAPROTATIONUTILS_SHOWPOSESWITCHBANMAZESKILLTEXT_OFFSET UNITYSDK_OFFSET(0xE975C70)
#define RPG_CLIENT_MAPROTATIONUTILS_SHOWPOSESWITCHBANMAZEATTACKTEXT_OFFSET UNITYSDK_OFFSET(0xE975DC0)
#define RPG_CLIENT_MAPROTATIONUTILS_ISINCURRENTROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xE975F10)
#define RPG_CLIENT_MAPROTATIONUTILS_ISINROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xE976110)
#define RPG_CLIENT_MAPROTATIONUTILS_CANPLAYENTITYTRANSITION_OFFSET UNITYSDK_OFFSET(0xE9762C0)
#define RPG_CLIENT_MAPROTATIONUTILS_ISCURRENTROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xE9763C0)
#define RPG_CLIENT_MAPROTATIONUTILS_TELEPORTTOROTATABLEREGION_OFFSET UNITYSDK_OFFSET(0xE976630)
#define RPG_CLIENT_MAPROTATIONUTILS_PROCESSNPCAFTERLOAD_OFFSET UNITYSDK_OFFSET(0xE9768F0)
#define RPG_CLIENT_MAPROTATIONUTILS_SATISFYPOSEPERMANENTGROUPRULE_OFFSET UNITYSDK_OFFSET(0xE976980)
#define RPG_CLIENT_MAPROTATIONUTILS_SHOULDSTOPMOVEMENTSYNC_OFFSET UNITYSDK_OFFSET(0xE976A30)
#define RPG_CLIENT_MAPROTATIONUTILS_GETROTATABLEREGIONINDEXIGNOREAIRLOCK_OFFSET UNITYSDK_OFFSET(0xE9765A0)
#define RPG_CLIENT_MAPROTATIONUTILS_HASMAPROTATIONENERGY_OFFSET UNITYSDK_OFFSET(0xE976AC0)
#define RPG_CLIENT_MAPROTATIONUTILS_ISINMAPROTATIONVOLUME_OFFSET UNITYSDK_OFFSET(0xE976B50)
#define RPG_CLIENT_MAPROTATIONUTILS_ISPOSESWITCHING_OFFSET UNITYSDK_OFFSET(0xE976C00)
#define RPG_CLIENT_MAPROTATIONUTILS_WORLDTO3DMAP_OFFSET UNITYSDK_OFFSET(0xE976CE0)
#define RPG_CLIENT_MAPROTATIONUTILS_ORIGINALWORLDTO3DMAP_OFFSET UNITYSDK_OFFSET(0xE976DF0)
#define RPG_CLIENT_MAPROTATIONUTILS_WORLDTO3DMAP_OFFSET_2 UNITYSDK_OFFSET(0xE977070)
#define RPG_CLIENT_MAPROTATIONUTILS_ORIGINALWORLDTO3DMAP_OFFSET_2 UNITYSDK_OFFSET(0xE977170)
#define RPG_CLIENT_MAPROTATIONUTILS_GETVISIBLEPOSESFROMMAP3DROTATION_OFFSET UNITYSDK_OFFSET(0xE977410)
#define RPG_CLIENT_MAPROTATIONUTILS_COMPUTEMAP3DMODELROTATION_OFFSET UNITYSDK_OFFSET(0xE977870)
#define RPG_CLIENT_MAPROTATIONUTILS_WORLDPOSTOICONCANVASPOS_OFFSET UNITYSDK_OFFSET(0xE977F50)
#define RPG_CLIENT_MAPROTATIONUTILS_ISSTEPONPOSESWITCHER_OFFSET UNITYSDK_OFFSET(0xE978150)
#define RPG_CLIENT_MAPROTATIONUTILS_TRYGETPOSESWITCHALPHA_OFFSET UNITYSDK_OFFSET(0xE9781C0)
#define RPG_CLIENT_MAPROTATIONUTILS_TRYGETPOSESWITCHERTYPE_OFFSET UNITYSDK_OFFSET(0xE978300)

namespace RPG::Client {
namespace offsets {
struct MapRotationUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63130u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9783A0u;
    static constexpr ::std::uintptr_t kRva_LocalToWorld = 0xE975250u;
    static constexpr ::std::uintptr_t kRva_WorldToLocal = 0xE975360u;
    static constexpr ::std::uintptr_t kRva_LocalToWorld_2 = 0xE975470u;
    static constexpr ::std::uintptr_t kRva_WorldToLocal_2 = 0xE9755F0u;
    static constexpr ::std::uintptr_t kRva_WorldToLocal_3 = 0xE975790u;
    static constexpr ::std::uintptr_t kRva_WorldToLocal_4 = 0xE9759D0u;
    static constexpr ::std::uintptr_t kRva_ShowPoseSwitchBanMazeSkillText = 0xE975C70u;
    static constexpr ::std::uintptr_t kRva_ShowPoseSwitchBanMazeAttackText = 0xE975DC0u;
    static constexpr ::std::uintptr_t kRva_IsInCurrentRotatableRegion = 0xE975F10u;
    static constexpr ::std::uintptr_t kRva_IsInRotatableRegion = 0xE976110u;
    static constexpr ::std::uintptr_t kRva_CanPlayEntityTransition = 0xE9762C0u;
    static constexpr ::std::uintptr_t kRva_IsCurrentRotatableRegion = 0xE9763C0u;
    static constexpr ::std::uintptr_t kRva_TeleportToRotatableRegion = 0xE976630u;
    static constexpr ::std::uintptr_t kRva_ProcessNpcAfterLoad = 0xE9768F0u;
    static constexpr ::std::uintptr_t kRva_SatisfyPosePermanentGroupRule = 0xE976980u;
    static constexpr ::std::uintptr_t kRva_ShouldStopMovementSync = 0xE976A30u;
    static constexpr ::std::uintptr_t kRva_GetRotatableRegionIndexIgnoreAirlock = 0xE9765A0u;
    static constexpr ::std::uintptr_t kRva_HasMapRotationEnergy = 0xE976AC0u;
    static constexpr ::std::uintptr_t kRva_IsInMapRotationVolume = 0xE976B50u;
    static constexpr ::std::uintptr_t kRva_IsPoseSwitching = 0xE976C00u;
    static constexpr ::std::uintptr_t kRva_WorldTo3DMap = 0xE976CE0u;
    static constexpr ::std::uintptr_t kRva_OriginalWorldTo3DMap = 0xE976DF0u;
    static constexpr ::std::uintptr_t kRva_WorldTo3DMap_2 = 0xE977070u;
    static constexpr ::std::uintptr_t kRva_OriginalWorldTo3DMap_2 = 0xE977170u;
    static constexpr ::std::uintptr_t kRva_GetVisiblePosesFromMap3DRotation = 0xE977410u;
    static constexpr ::std::uintptr_t kRva_ComputeMap3DModelRotation = 0xE977870u;
    static constexpr ::std::uintptr_t kRva_WorldPosToIconCanvasPos = 0xE977F50u;
    static constexpr ::std::uintptr_t kRva_IsStepOnPoseSwitcher = 0xE978150u;
    static constexpr ::std::uintptr_t kRva_TryGetPoseSwitchAlpha = 0xE9781C0u;
    static constexpr ::std::uintptr_t kRva_TryGetPoseSwitcherType = 0xE978300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapRotationUtils_TypeDefinitionIndex = 63130u;
#pragma pack(push, 1)
class MapRotationUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9783A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LocalToWorld = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_LocalToWorld { static constexpr ::std::uintptr_t rva = 0xE975250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalToWorld"; using Fn = Fn_LocalToWorld; };
    static ::UnityEngine::Vector3 LocalToWorld(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_LOCALTOWORLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_LOCALTOWORLD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WorldToLocal = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_WorldToLocal { static constexpr ::std::uintptr_t rva = 0xE975360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocal"; using Fn = Fn_WorldToLocal; };
    static ::UnityEngine::Vector3 WorldToLocal(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LocalToWorld_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_LocalToWorld_2 { static constexpr ::std::uintptr_t rva = 0xE975470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LocalToWorld"; using Fn = Fn_LocalToWorld_2; };
    static ::UnityEngine::Quaternion LocalToWorld_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_LOCALTOWORLD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_LOCALTOWORLD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WorldToLocal_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_WorldToLocal_2 { static constexpr ::std::uintptr_t rva = 0xE9755F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocal"; using Fn = Fn_WorldToLocal_2; };
    static ::UnityEngine::Quaternion WorldToLocal_2(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WorldToLocal_3 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_WorldToLocal_3 { static constexpr ::std::uintptr_t rva = 0xE975790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocal"; using Fn = Fn_WorldToLocal_3; };
    static ::UnityEngine::Vector3 WorldToLocal_3(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WorldToLocal_4 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_WorldToLocal_4 { static constexpr ::std::uintptr_t rva = 0xE9759D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldToLocal"; using Fn = Fn_WorldToLocal_4; };
    static ::UnityEngine::Quaternion WorldToLocal_4(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_WORLDTOLOCAL_OFFSET_4);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowPoseSwitchBanMazeSkillText = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowPoseSwitchBanMazeSkillText { static constexpr ::std::uintptr_t rva = 0xE975C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPoseSwitchBanMazeSkillText"; using Fn = Fn_ShowPoseSwitchBanMazeSkillText; };
    static ::System::Void ShowPoseSwitchBanMazeSkillText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_SHOWPOSESWITCHBANMAZESKILLTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_SHOWPOSESWITCHBANMAZESKILLTEXT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ShowPoseSwitchBanMazeAttackText = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ShowPoseSwitchBanMazeAttackText { static constexpr ::std::uintptr_t rva = 0xE975DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPoseSwitchBanMazeAttackText"; using Fn = Fn_ShowPoseSwitchBanMazeAttackText; };
    static ::System::Void ShowPoseSwitchBanMazeAttackText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_SHOWPOSESWITCHBANMAZEATTACKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_SHOWPOSESWITCHBANMAZEATTACKTEXT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsInCurrentRotatableRegion = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInCurrentRotatableRegion { static constexpr ::std::uintptr_t rva = 0xE975F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInCurrentRotatableRegion"; using Fn = Fn_IsInCurrentRotatableRegion; };
    static ::System::Boolean IsInCurrentRotatableRegion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_ISINCURRENTROTATABLEREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_ISINCURRENTROTATABLEREGION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInRotatableRegion = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInRotatableRegion { static constexpr ::std::uintptr_t rva = 0xE976110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRotatableRegion"; using Fn = Fn_IsInRotatableRegion; };
    static ::System::Boolean IsInRotatableRegion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_ISINROTATABLEREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_ISINROTATABLEREGION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanPlayEntityTransition = ::System::Boolean (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*);
    struct Hook_CanPlayEntityTransition { static constexpr ::std::uintptr_t rva = 0xE9762C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanPlayEntityTransition"; using Fn = Fn_CanPlayEntityTransition; };
    static ::System::Boolean CanPlayEntityTransition(::RPG::Client::MapEntityDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_CANPLAYENTITYTRANSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapEntityDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_CANPLAYENTITYTRANSITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCurrentRotatableRegion = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsCurrentRotatableRegion { static constexpr ::std::uintptr_t rva = 0xE9763C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCurrentRotatableRegion"; using Fn = Fn_IsCurrentRotatableRegion; };
    static ::System::Boolean IsCurrentRotatableRegion(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_ISCURRENTROTATABLEREGION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_ISCURRENTROTATABLEREGION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TeleportToRotatableRegion = ::System::Void (*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TransitionLoadingType, const ::MethodInfo*);
    struct Hook_TeleportToRotatableRegion { static constexpr ::std::uintptr_t rva = 0xE976630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TeleportToRotatableRegion"; using Fn = Fn_TeleportToRotatableRegion; };
    static ::System::Void TeleportToRotatableRegion(::System::Int32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::RPG::GameCore::TransitionLoadingType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_TELEPORTTOROTATABLEREGION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::TransitionLoadingType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_TELEPORTTOROTATABLEREGION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ProcessNpcAfterLoad = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_ProcessNpcAfterLoad { static constexpr ::std::uintptr_t rva = 0xE9768F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessNpcAfterLoad"; using Fn = Fn_ProcessNpcAfterLoad; };
    static ::System::Void ProcessNpcAfterLoad(::RPG::GameCore::GameEntity* a1, ::RPG::Client::MapNpcDef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_PROCESSNPCAFTERLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_PROCESSNPCAFTERLOAD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SatisfyPosePermanentGroupRule = ::System::Boolean (*)(::RPG::GameCore::LevelGroupInfo*, const ::MethodInfo*);
    struct Hook_SatisfyPosePermanentGroupRule { static constexpr ::std::uintptr_t rva = 0xE976980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SatisfyPosePermanentGroupRule"; using Fn = Fn_SatisfyPosePermanentGroupRule; };
    static ::System::Boolean SatisfyPosePermanentGroupRule(::RPG::GameCore::LevelGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_SATISFYPOSEPERMANENTGROUPRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_SATISFYPOSEPERMANENTGROUPRULE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShouldStopMovementSync = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShouldStopMovementSync { static constexpr ::std::uintptr_t rva = 0xE976A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldStopMovementSync"; using Fn = Fn_ShouldStopMovementSync; };
    static ::System::Boolean ShouldStopMovementSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_SHOULDSTOPMOVEMENTSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_SHOULDSTOPMOVEMENTSYNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRotatableRegionIndexIgnoreAirlock = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetRotatableRegionIndexIgnoreAirlock { static constexpr ::std::uintptr_t rva = 0xE9765A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRotatableRegionIndexIgnoreAirlock"; using Fn = Fn_GetRotatableRegionIndexIgnoreAirlock; };
    static ::System::Int32 GetRotatableRegionIndexIgnoreAirlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_GETROTATABLEREGIONINDEXIGNOREAIRLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_GETROTATABLEREGIONINDEXIGNOREAIRLOCK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasMapRotationEnergy = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasMapRotationEnergy { static constexpr ::std::uintptr_t rva = 0xE976AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMapRotationEnergy"; using Fn = Fn_HasMapRotationEnergy; };
    static ::System::Boolean HasMapRotationEnergy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_HASMAPROTATIONENERGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_HASMAPROTATIONENERGY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsInMapRotationVolume = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsInMapRotationVolume { static constexpr ::std::uintptr_t rva = 0xE976B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInMapRotationVolume"; using Fn = Fn_IsInMapRotationVolume; };
    static ::System::Boolean IsInMapRotationVolume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_ISINMAPROTATIONVOLUME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_ISINMAPROTATIONVOLUME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsPoseSwitching = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsPoseSwitching { static constexpr ::std::uintptr_t rva = 0xE976C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPoseSwitching"; using Fn = Fn_IsPoseSwitching; };
    static ::System::Boolean IsPoseSwitching(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_ISPOSESWITCHING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_ISPOSESWITCHING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_WorldTo3DMap = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_WorldTo3DMap { static constexpr ::std::uintptr_t rva = 0xE976CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldTo3DMap"; using Fn = Fn_WorldTo3DMap; };
    static ::UnityEngine::Vector3 WorldTo3DMap(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_WORLDTO3DMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_WORLDTO3DMAP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OriginalWorldTo3DMap = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_OriginalWorldTo3DMap { static constexpr ::std::uintptr_t rva = 0xE976DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OriginalWorldTo3DMap"; using Fn = Fn_OriginalWorldTo3DMap; };
    static ::UnityEngine::Vector3 OriginalWorldTo3DMap(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_ORIGINALWORLDTO3DMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_ORIGINALWORLDTO3DMAP_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_WorldTo3DMap_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_WorldTo3DMap_2 { static constexpr ::std::uintptr_t rva = 0xE977070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldTo3DMap"; using Fn = Fn_WorldTo3DMap_2; };
    static ::UnityEngine::Quaternion WorldTo3DMap_2(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_WORLDTO3DMAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_WORLDTO3DMAP_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OriginalWorldTo3DMap_2 = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_OriginalWorldTo3DMap_2 { static constexpr ::std::uintptr_t rva = 0xE977170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OriginalWorldTo3DMap"; using Fn = Fn_OriginalWorldTo3DMap_2; };
    static ::UnityEngine::Quaternion OriginalWorldTo3DMap_2(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_ORIGINALWORLDTO3DMAP_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_ORIGINALWORLDTO3DMAP_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetVisiblePosesFromMap3DRotation = ::Il2CppList<::System::UInt32>* (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_GetVisiblePosesFromMap3DRotation { static constexpr ::std::uintptr_t rva = 0xE977410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisiblePosesFromMap3DRotation"; using Fn = Fn_GetVisiblePosesFromMap3DRotation; };
    static ::Il2CppList<::System::UInt32>* GetVisiblePosesFromMap3DRotation(::UnityEngine::Quaternion a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_GETVISIBLEPOSESFROMMAP3DROTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::UnityEngine::Quaternion, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_GETVISIBLEPOSESFROMMAP3DROTATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ComputeMap3DModelRotation = ::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*);
    struct Hook_ComputeMap3DModelRotation { static constexpr ::std::uintptr_t rva = 0xE977870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeMap3DModelRotation"; using Fn = Fn_ComputeMap3DModelRotation; };
    static ::UnityEngine::Quaternion ComputeMap3DModelRotation(::UnityEngine::Quaternion a1, ::RPG::Client::NavMap::NavMap3DIconData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_COMPUTEMAP3DMODELROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Quaternion (*)(::UnityEngine::Quaternion, ::RPG::Client::NavMap::NavMap3DIconData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_COMPUTEMAP3DMODELROTATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WorldPosToIconCanvasPos = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_WorldPosToIconCanvasPos { static constexpr ::std::uintptr_t rva = 0xE977F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WorldPosToIconCanvasPos"; using Fn = Fn_WorldPosToIconCanvasPos; };
    static ::UnityEngine::Vector3 WorldPosToIconCanvasPos(::UnityEngine::Vector3 a1, ::UnityEngine::RectTransform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_WORLDPOSTOICONCANVASPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector3, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_WORLDPOSTOICONCANVASPOS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsStepOnPoseSwitcher = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsStepOnPoseSwitcher { static constexpr ::std::uintptr_t rva = 0xE978150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStepOnPoseSwitcher"; using Fn = Fn_IsStepOnPoseSwitcher; };
    static ::System::Boolean IsStepOnPoseSwitcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_ISSTEPONPOSESWITCHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_ISSTEPONPOSESWITCHER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryGetPoseSwitchAlpha = ::System::Boolean (*)(::System::Single*, const ::MethodInfo*);
    struct Hook_TryGetPoseSwitchAlpha { static constexpr ::std::uintptr_t rva = 0xE9781C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPoseSwitchAlpha"; using Fn = Fn_TryGetPoseSwitchAlpha; };
    static ::System::Boolean TryGetPoseSwitchAlpha(::System::Single* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_TRYGETPOSESWITCHALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_TRYGETPOSESWITCHALPHA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetPoseSwitcherType = ::System::Boolean (*)(::RPG::Client::PoseSwitcherType*, const ::MethodInfo*);
    struct Hook_TryGetPoseSwitcherType { static constexpr ::std::uintptr_t rva = 0xE978300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetPoseSwitcherType"; using Fn = Fn_TryGetPoseSwitcherType; };
    static ::System::Boolean TryGetPoseSwitcherType(::RPG::Client::PoseSwitcherType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPROTATIONUTILS_TRYGETPOSESWITCHERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::PoseSwitcherType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPROTATIONUTILS_TRYGETPOSESWITCHERTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapRotationUtils) == 0x10, "MapRotationUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
