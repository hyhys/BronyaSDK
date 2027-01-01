#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/an/ANMMOFEEPEP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FIVEDIMUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xE34EDC0)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMMANAGER_OFFSET UNITYSDK_OFFSET(0xE326CF0)
#define RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET UNITYSDK_OFFSET(0xE349CC0)
#define RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0xE333930)
#define RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET_3 UNITYSDK_OFFSET(0xE349EA0)
#define RPG_CLIENT_FIVEDIMUTILS_TRYGETINSTANCE_OFFSET UNITYSDK_OFFSET(0xE349D70)
#define RPG_CLIENT_FIVEDIMUTILS_GETLITTLEGAMELEVELINFO_OFFSET UNITYSDK_OFFSET(0xE333C90)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xE349FE0)
#define RPG_CLIENT_FIVEDIMUTILS_GETBAKEDLEVELCONFIGPATH_OFFSET UNITYSDK_OFFSET(0xE34A220)
#define RPG_CLIENT_FIVEDIMUTILS_EVALUATEID_OFFSET UNITYSDK_OFFSET(0xE34A280)
#define RPG_CLIENT_FIVEDIMUTILS_SHOULDSTOPMOVEMENTSYNC_OFFSET UNITYSDK_OFFSET(0xE34A350)
#define RPG_CLIENT_FIVEDIMUTILS_SHOULDSAVEGAMESTATEONSERVER_OFFSET UNITYSDK_OFFSET(0xE326D90)
#define RPG_CLIENT_FIVEDIMUTILS_ISEXCLUSIVEGAME_OFFSET UNITYSDK_OFFSET(0xE32DC20)
#define RPG_CLIENT_FIVEDIMUTILS_HIDEALLHOYOGROUPBYFIVEDIM_OFFSET UNITYSDK_OFFSET(0xE32DC90)
#define RPG_CLIENT_FIVEDIMUTILS_RECOVERSHOWALLHOYOGROUPBYFIVEDIM_OFFSET UNITYSDK_OFFSET(0xE32DFD0)
#define RPG_CLIENT_FIVEDIMUTILS_GETPLAYER3DTRANSFORM_OFFSET UNITYSDK_OFFSET(0xE336E30)
#define RPG_CLIENT_FIVEDIMUTILS_TOHORIZONTALFOV_OFFSET UNITYSDK_OFFSET(0xE34A440)
#define RPG_CLIENT_FIVEDIMUTILS_GETBAKEDPRESETCONFIG_OFFSET UNITYSDK_OFFSET(0xE32B080)
#define RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEMAINPAGE_OFFSET UNITYSDK_OFFSET(0xE3421F0)
#define RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEMAINPAGE_OFFSET_2 UNITYSDK_OFFSET(0xE32FB40)
#define RPG_CLIENT_FIVEDIMUTILS_SETFIVEDIMTELEPORTLOCK_OFFSET UNITYSDK_OFFSET(0xE34A6D0)
#define RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEUI_OFFSET UNITYSDK_OFFSET(0xE34A540)
#define RPG_CLIENT_FIVEDIMUTILS_HASGAMEPLAYMODE_OFFSET UNITYSDK_OFFSET(0xE34A4F0)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYBYENTITYID_OFFSET UNITYSDK_OFFSET(0xE34A790)
#define RPG_CLIENT_FIVEDIMUTILS_TRYGETENTITYCONFIGIDBYRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xE34A900)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYWORLDPOSITIONBYENTITYID_OFFSET UNITYSDK_OFFSET(0xE34AAD0)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCONFIGWORLDPOSITIONBYENTITYID_OFFSET UNITYSDK_OFFSET(0xE34AD10)
#define RPG_CLIENT_FIVEDIMUTILS_TOLITTLEGAMERUNTIMEBUTTON_OFFSET UNITYSDK_OFFSET(0xE34AE70)
#define RPG_CLIENT_FIVEDIMUTILS_GETENTITYNAVNODEINFO_OFFSET UNITYSDK_OFFSET(0xE34AFB0)
#define RPG_CLIENT_FIVEDIMUTILS_GETPLAYERWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xE34B200)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMPLAYERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0xE34B320)
#define RPG_CLIENT_FIVEDIMUTILS_GETLOCALPLAYERNAVNODEINFO_OFFSET UNITYSDK_OFFSET(0xE34B4B0)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCHEATSHEET_OFFSET UNITYSDK_OFFSET(0xE34B930)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCHEATSHEET_OFFSET_2 UNITYSDK_OFFSET(0xE34BA40)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCHEATSHEET_OFFSET UNITYSDK_OFFSET(0xE34ABD0)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCHEATSHEET_OFFSET_2 UNITYSDK_OFFSET(0xE34ADD0)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELUINTLENGTH_OFFSET UNITYSDK_OFFSET(0xE34BAD0)
#define RPG_CLIENT_FIVEDIMUTILS_PREPAREFIVEDIMMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xE34BC10)
#define RPG_CLIENT_FIVEDIMUTILS_PREPAREFIVEDIMMISSIONDATA_OFFSET_2 UNITYSDK_OFFSET(0xE34BD50)
#define RPG_CLIENT_FIVEDIMUTILS_ISLOCALPLAYERFIVEDIMNOWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE34BE90)
#define RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE34C370)
#define RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET_2 UNITYSDK_OFFSET(0xE34C610)
#define RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET_3 UNITYSDK_OFFSET(0xE34C4B0)
#define RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMNOWAYPOINT_OFFSET UNITYSDK_OFFSET(0xE34C0C0)
#define RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTRANCELIST_OFFSET UNITYSDK_OFFSET(0xE34C680)
#define RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALID_OFFSET UNITYSDK_OFFSET(0xE333AF0)
#define RPG_CLIENT_FIVEDIMUTILS_TRYPARSETASKCONTAINERTARGET_OFFSET UNITYSDK_OFFSET(0xE34D0D0)
#define RPG_CLIENT_FIVEDIMUTILS_TRYPARSECONTAINERIDANDFDENTITYID_OFFSET UNITYSDK_OFFSET(0xE34D230)
#define RPG_CLIENT_FIVEDIMUTILS_GETPROPMOVECONFIG_OFFSET UNITYSDK_OFFSET(0xE34D390)
#define RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALIDBYRUNTIME_OFFSET UNITYSDK_OFFSET(0xE34CF30)
#define RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALIDBYDATA_OFFSET UNITYSDK_OFFSET(0xE34CA90)
#define RPG_CLIENT_FIVEDIMUTILS_GETGRAVITYWALKBOARDBASICINFO_OFFSET UNITYSDK_OFFSET(0xE34D5B0)
#define RPG_CLIENT_FIVEDIMUTILS_OBBFULLYCONTAINSOBB_OFFSET UNITYSDK_OFFSET(0xE34D790)
#define RPG_CLIENT_FIVEDIMUTILS_OBBINTERSECTSNOALLOC_OFFSET UNITYSDK_OFFSET(0xE34E0C0)

namespace RPG::Client {
namespace offsets {
struct FiveDimUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_GamePageMap = 0x28220u;
    static constexpr ::std::uint32_t kStatic_m_PropMoveConfigMap = 0x28228u;
    static constexpr ::std::uint32_t kStatic_m_BakedPresetConfig = 0x28230u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE34EDC0u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimManager = 0xE326CF0u;
    static constexpr ::std::uintptr_t kRva_GetInstance = 0xE349CC0u;
    static constexpr ::std::uintptr_t kRva_GetInstance_2 = 0xE333930u;
    static constexpr ::std::uintptr_t kRva_GetInstance_3 = 0xE349EA0u;
    static constexpr ::std::uintptr_t kRva_TryGetInstance = 0xE349D70u;
    static constexpr ::std::uintptr_t kRva_GetLittleGameLevelInfo = 0xE333C90u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimLevelConfig = 0xE349FE0u;
    static constexpr ::std::uintptr_t kRva_GetBakedLevelConfigPath = 0xE34A220u;
    static constexpr ::std::uintptr_t kRva_EvaluateID = 0xE34A280u;
    static constexpr ::std::uintptr_t kRva_ShouldStopMovementSync = 0xE34A350u;
    static constexpr ::std::uintptr_t kRva_ShouldSaveGameStateOnServer = 0xE326D90u;
    static constexpr ::std::uintptr_t kRva_IsExclusiveGame = 0xE32DC20u;
    static constexpr ::std::uintptr_t kRva_HideAllHoyoGroupByFiveDim = 0xE32DC90u;
    static constexpr ::std::uintptr_t kRva_RecoverShowAllHoyoGroupByFiveDim = 0xE32DFD0u;
    static constexpr ::std::uintptr_t kRva_GetPlayer3DTransform = 0xE336E30u;
    static constexpr ::std::uintptr_t kRva_ToHorizontalFOV = 0xE34A440u;
    static constexpr ::std::uintptr_t kRva_GetBakedPresetConfig = 0xE32B080u;
    static constexpr ::std::uintptr_t kRva_ShowGameMainPage = 0xE3421F0u;
    static constexpr ::std::uintptr_t kRva_ShowGameMainPage_2 = 0xE32FB40u;
    static constexpr ::std::uintptr_t kRva_SetFiveDimTeleportLock = 0xE34A6D0u;
    static constexpr ::std::uintptr_t kRva_m_ShowGameUI = 0xE34A540u;
    static constexpr ::std::uintptr_t kRva_HasGameplayMode = 0xE34A4F0u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimEntityByEntityID = 0xE34A790u;
    static constexpr ::std::uintptr_t kRva_TryGetEntityConfigIDByRuntimeID = 0xE34A900u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimEntityWorldPositionByEntityID = 0xE34AAD0u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimEntityConfigWorldPositionByEntityID = 0xE34AD10u;
    static constexpr ::std::uintptr_t kRva_ToLittleGameRuntimeButton = 0xE34AE70u;
    static constexpr ::std::uintptr_t kRva_GetEntityNavNodeInfo = 0xE34AFB0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerWorldPosition = 0xE34B200u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimPlayerGameObject = 0xE34B320u;
    static constexpr ::std::uintptr_t kRva_GetLocalPlayerNavNodeInfo = 0xE34B4B0u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimLevelCheatSheet = 0xE34B930u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimLevelCheatSheet_2 = 0xE34BA40u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimEntityCheatSheet = 0xE34ABD0u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimEntityCheatSheet_2 = 0xE34ADD0u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimLevelUintLength = 0xE34BAD0u;
    static constexpr ::std::uintptr_t kRva_PrepareFiveDimMissionData = 0xE34BC10u;
    static constexpr ::std::uintptr_t kRva_PrepareFiveDimMissionData_2 = 0xE34BD50u;
    static constexpr ::std::uintptr_t kRva_IsLocalPlayerFiveDimNoWayPoint = 0xE34BE90u;
    static constexpr ::std::uintptr_t kRva_IsFiveDimLevelNoWayPoint = 0xE34C370u;
    static constexpr ::std::uintptr_t kRva_IsFiveDimLevelNoWayPoint_2 = 0xE34C610u;
    static constexpr ::std::uintptr_t kRva_IsFiveDimLevelNoWayPoint_3 = 0xE34C4B0u;
    static constexpr ::std::uintptr_t kRva_m_IsFiveDimNoWayPoint = 0xE34C0C0u;
    static constexpr ::std::uintptr_t kRva_GetFiveDimEntranceList = 0xE34C680u;
    static constexpr ::std::uintptr_t kRva_IsPlayerInfoValid = 0xE333AF0u;
    static constexpr ::std::uintptr_t kRva_TryParseTaskContainerTarget = 0xE34D0D0u;
    static constexpr ::std::uintptr_t kRva_TryParseContainerIDAndFDEntityID = 0xE34D230u;
    static constexpr ::std::uintptr_t kRva_GetPropMoveConfig = 0xE34D390u;
    static constexpr ::std::uintptr_t kRva_m_IsPlayerInfoValidByRuntime = 0xE34CF30u;
    static constexpr ::std::uintptr_t kRva_m_IsPlayerInfoValidByData = 0xE34CA90u;
    static constexpr ::std::uintptr_t kRva_GetGravityWalkBoardBasicInfo = 0xE34D5B0u;
    static constexpr ::std::uintptr_t kRva_OBBFullyContainsOBB = 0xE34D790u;
    static constexpr ::std::uintptr_t kRva_OBBIntersectsNoAlloc = 0xE34E0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimUtils_TypeDefinitionIndex = 62835u;
#pragma pack(push, 1)
class FiveDimUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::FiveDimGameplayMode, ::System::String*>** StaticGet_m_GamePageMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::FiveDimGameplayMode, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimUtils_TypeDefinitionIndex, 0x28220u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FiveDimPropMoveConfig*>** StaticGet_m_PropMoveConfigMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::FiveDimPropMoveConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimUtils_TypeDefinitionIndex, 0x28228u));
    }
    [[nodiscard]] static ::RPG::GameCore::FiveDimBakedPresetConfig** StaticGet_m_BakedPresetConfig() noexcept {
        return reinterpret_cast<::RPG::GameCore::FiveDimBakedPresetConfig**>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimUtils_TypeDefinitionIndex, 0x28230u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE34EDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFiveDimManager = ::RPG::Client::FiveDimManager* (*)(const ::MethodInfo*);
    struct Hook_GetFiveDimManager { static constexpr ::std::uintptr_t rva = 0xE326CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimManager"; using Fn = Fn_GetFiveDimManager; };
    static ::RPG::Client::FiveDimManager* GetFiveDimManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMMANAGER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetInstance = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::RPG::Client::FiveDimGameInstance**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetInstance { static constexpr ::std::uintptr_t rva = 0xE349CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance; };
    static ::System::Boolean GetInstance(::RPG::GameCore::TaskContext* a1, ::RPG::Client::FiveDimGameInstance** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::RPG::Client::FiveDimGameInstance**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInstance_2 = ::System::Boolean (*)(::RPG::Client::FiveDimGameInstance**, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetInstance_2 { static constexpr ::std::uintptr_t rva = 0xE333930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance_2; };
    static ::System::Boolean GetInstance_2(::RPG::Client::FiveDimGameInstance** a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::FiveDimGameInstance**, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetInstance_3 = ::RPG::Client::FiveDimGameInstance* (*)(::GLAKFODMCPH*, const ::MethodInfo*);
    struct Hook_GetInstance_3 { static constexpr ::std::uintptr_t rva = 0xE349EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInstance"; using Fn = Fn_GetInstance_3; };
    static ::RPG::Client::FiveDimGameInstance* GetInstance_3(::GLAKFODMCPH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FiveDimGameInstance* (*)(::GLAKFODMCPH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETINSTANCE_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetInstance = ::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::RPG::Client::FiveDimGameInstance**, const ::MethodInfo*);
    struct Hook_TryGetInstance { static constexpr ::std::uintptr_t rva = 0xE349D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetInstance"; using Fn = Fn_TryGetInstance; };
    static ::System::Boolean TryGetInstance(::RPG::GameCore::TaskContext* a1, ::RPG::Client::FiveDimGameInstance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_TRYGETINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::TaskContext*, ::RPG::Client::FiveDimGameInstance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_TRYGETINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetLittleGameLevelInfo = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo**, ::RPG::GameCore::LittleGameLevelConfig**, const ::MethodInfo*);
    struct Hook_GetLittleGameLevelInfo { static constexpr ::std::uintptr_t rva = 0xE333C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLittleGameLevelInfo"; using Fn = Fn_GetLittleGameLevelInfo; };
    static ::System::Boolean GetLittleGameLevelInfo(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::LevelLittleGameInfo** a3, ::RPG::GameCore::LittleGameLevelConfig** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETLITTLEGAMELEVELINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::LevelLittleGameInfo**, ::RPG::GameCore::LittleGameLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETLITTLEGAMELEVELINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFiveDimLevelConfig = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig**, ::RPG::GameCore::FiveDimBakedLevelConfig**, const ::MethodInfo*);
    struct Hook_GetFiveDimLevelConfig { static constexpr ::std::uintptr_t rva = 0xE349FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimLevelConfig"; using Fn = Fn_GetFiveDimLevelConfig; };
    static ::System::Boolean GetFiveDimLevelConfig(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::LittleGameLevelConfig** a3, ::RPG::GameCore::FiveDimBakedLevelConfig** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::LittleGameLevelConfig**, ::RPG::GameCore::FiveDimBakedLevelConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBakedLevelConfigPath = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetBakedLevelConfigPath { static constexpr ::std::uintptr_t rva = 0xE34A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedLevelConfigPath"; using Fn = Fn_GetBakedLevelConfigPath; };
    static ::System::String* GetBakedLevelConfigPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETBAKEDLEVELCONFIGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETBAKEDLEVELCONFIGPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EvaluateID = ::System::UInt32 (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*);
    struct Hook_EvaluateID { static constexpr ::std::uintptr_t rva = 0xE34A280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateID"; using Fn = Fn_EvaluateID; };
    static ::System::UInt32 EvaluateID(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::DynamicString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_EVALUATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::TaskContext*, ::RPG::GameCore::DynamicString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_EVALUATEID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShouldStopMovementSync = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_ShouldStopMovementSync { static constexpr ::std::uintptr_t rva = 0xE34A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldStopMovementSync"; using Fn = Fn_ShouldStopMovementSync; };
    static ::System::Boolean ShouldStopMovementSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_SHOULDSTOPMOVEMENTSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_SHOULDSTOPMOVEMENTSYNC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShouldSaveGameStateOnServer = ::System::Boolean (*)(::RPG::GameCore::LittleGameLevelConfig*, const ::MethodInfo*);
    struct Hook_ShouldSaveGameStateOnServer { static constexpr ::std::uintptr_t rva = 0xE326D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldSaveGameStateOnServer"; using Fn = Fn_ShouldSaveGameStateOnServer; };
    static ::System::Boolean ShouldSaveGameStateOnServer(::RPG::GameCore::LittleGameLevelConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_SHOULDSAVEGAMESTATEONSERVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LittleGameLevelConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_SHOULDSAVEGAMESTATEONSERVER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsExclusiveGame = ::System::Boolean (*)(::RPG::GameCore::LevelLittleGameInfo*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_IsExclusiveGame { static constexpr ::std::uintptr_t rva = 0xE32DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsExclusiveGame"; using Fn = Fn_IsExclusiveGame; };
    static ::System::Boolean IsExclusiveGame(::RPG::GameCore::LevelLittleGameInfo* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISEXCLUSIVEGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::LevelLittleGameInfo*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISEXCLUSIVEGAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HideAllHoyoGroupByFiveDim = ::System::Void (*)(::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HideAllHoyoGroupByFiveDim { static constexpr ::std::uintptr_t rva = 0xE32DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideAllHoyoGroupByFiveDim"; using Fn = Fn_HideAllHoyoGroupByFiveDim; };
    static ::System::Void HideAllHoyoGroupByFiveDim(::RPG::Client::FiveDimGameInstance* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_HIDEALLHOYOGROUPBYFIVEDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::FiveDimGameInstance*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_HIDEALLHOYOGROUPBYFIVEDIM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RecoverShowAllHoyoGroupByFiveDim = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RecoverShowAllHoyoGroupByFiveDim { static constexpr ::std::uintptr_t rva = 0xE32DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecoverShowAllHoyoGroupByFiveDim"; using Fn = Fn_RecoverShowAllHoyoGroupByFiveDim; };
    static ::System::Void RecoverShowAllHoyoGroupByFiveDim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_RECOVERSHOWALLHOYOGROUPBYFIVEDIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_RECOVERSHOWALLHOYOGROUPBYFIVEDIM_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetPlayer3DTransform = ::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetPlayer3DTransform { static constexpr ::std::uintptr_t rva = 0xE336E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayer3DTransform"; using Fn = Fn_GetPlayer3DTransform; };
    static ::System::Boolean GetPlayer3DTransform(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETPLAYER3DTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETPLAYER3DTRANSFORM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToHorizontalFOV = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_ToHorizontalFOV { static constexpr ::std::uintptr_t rva = 0xE34A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToHorizontalFOV"; using Fn = Fn_ToHorizontalFOV; };
    static ::System::Single ToHorizontalFOV(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_TOHORIZONTALFOV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_TOHORIZONTALFOV_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBakedPresetConfig = ::RPG::GameCore::FiveDimBakedPresetConfig* (*)(const ::MethodInfo*);
    struct Hook_GetBakedPresetConfig { static constexpr ::std::uintptr_t rva = 0xE32B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBakedPresetConfig"; using Fn = Fn_GetBakedPresetConfig; };
    static ::RPG::GameCore::FiveDimBakedPresetConfig* GetBakedPresetConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETBAKEDPRESETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimBakedPresetConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETBAKEDPRESETCONFIG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ShowGameMainPage = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowGameMainPage { static constexpr ::std::uintptr_t rva = 0xE3421F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGameMainPage"; using Fn = Fn_ShowGameMainPage; };
    static ::System::Void ShowGameMainPage(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEMAINPAGE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShowGameMainPage_2 = ::System::Void (*)(::RPG::GameCore::FiveDimGameplayMode, const ::MethodInfo*);
    struct Hook_ShowGameMainPage_2 { static constexpr ::std::uintptr_t rva = 0xE32FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowGameMainPage"; using Fn = Fn_ShowGameMainPage_2; };
    static ::System::Void ShowGameMainPage_2(::RPG::GameCore::FiveDimGameplayMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEMAINPAGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FiveDimGameplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEMAINPAGE_OFFSET_2);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetFiveDimTeleportLock = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFiveDimTeleportLock { static constexpr ::std::uintptr_t rva = 0xE34A6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFiveDimTeleportLock"; using Fn = Fn_SetFiveDimTeleportLock; };
    static ::System::Void SetFiveDimTeleportLock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_SETFIVEDIMTELEPORTLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_SETFIVEDIMTELEPORTLOCK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowGameUI = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_ShowGameUI { static constexpr ::std::uintptr_t rva = 0xE34A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowGameUI"; using Fn = Fn_m_ShowGameUI; };
    static ::System::Void m_ShowGameUI(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_SHOWGAMEUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasGameplayMode = ::System::Boolean (*)(::RPG::GameCore::FiveDimGameplayMode, ::RPG::GameCore::FiveDimGameplayMode, const ::MethodInfo*);
    struct Hook_HasGameplayMode { static constexpr ::std::uintptr_t rva = 0xE34A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasGameplayMode"; using Fn = Fn_HasGameplayMode; };
    static ::System::Boolean HasGameplayMode(::RPG::GameCore::FiveDimGameplayMode a1, ::RPG::GameCore::FiveDimGameplayMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_HASGAMEPLAYMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FiveDimGameplayMode, ::RPG::GameCore::FiveDimGameplayMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_HASGAMEPLAYMODE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFiveDimEntityByEntityID = ::HIOEAKHGILF* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFiveDimEntityByEntityID { static constexpr ::std::uintptr_t rva = 0xE34A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimEntityByEntityID"; using Fn = Fn_GetFiveDimEntityByEntityID; };
    static ::HIOEAKHGILF* GetFiveDimEntityByEntityID(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYBYENTITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIOEAKHGILF* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYBYENTITYID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TryGetEntityConfigIDByRuntimeID = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetEntityConfigIDByRuntimeID { static constexpr ::std::uintptr_t rva = 0xE34A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEntityConfigIDByRuntimeID"; using Fn = Fn_TryGetEntityConfigIDByRuntimeID; };
    static ::System::Boolean TryGetEntityConfigIDByRuntimeID(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_TRYGETENTITYCONFIGIDBYRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_TRYGETENTITYCONFIGIDBYRUNTIMEID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFiveDimEntityWorldPositionByEntityID = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetFiveDimEntityWorldPositionByEntityID { static constexpr ::std::uintptr_t rva = 0xE34AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimEntityWorldPositionByEntityID"; using Fn = Fn_GetFiveDimEntityWorldPositionByEntityID; };
    static ::System::Boolean GetFiveDimEntityWorldPositionByEntityID(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::UnityEngine::Vector3* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYWORLDPOSITIONBYENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYWORLDPOSITIONBYENTITYID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFiveDimEntityConfigWorldPositionByEntityID = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_GetFiveDimEntityConfigWorldPositionByEntityID { static constexpr ::std::uintptr_t rva = 0xE34AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimEntityConfigWorldPositionByEntityID"; using Fn = Fn_GetFiveDimEntityConfigWorldPositionByEntityID; };
    static ::System::Boolean GetFiveDimEntityConfigWorldPositionByEntityID(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, ::UnityEngine::Vector3* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCONFIGWORLDPOSITIONBYENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCONFIGWORLDPOSITIONBYENTITYID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ToLittleGameRuntimeButton = ::RPG::Client::LittleGame::LittleGameRuntimeButton* (*)(::RPG::GameCore::PropButtonConfig*, const ::MethodInfo*);
    struct Hook_ToLittleGameRuntimeButton { static constexpr ::std::uintptr_t rva = 0xE34AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToLittleGameRuntimeButton"; using Fn = Fn_ToLittleGameRuntimeButton; };
    static ::RPG::Client::LittleGame::LittleGameRuntimeButton* ToLittleGameRuntimeButton(::RPG::GameCore::PropButtonConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_TOLITTLEGAMERUNTIMEBUTTON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::LittleGameRuntimeButton* (*)(::RPG::GameCore::PropButtonConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_TOLITTLEGAMERUNTIMEBUTTON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEntityNavNodeInfo = ::JHGAJMAOPJE* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEntityNavNodeInfo { static constexpr ::std::uintptr_t rva = 0xE34AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEntityNavNodeInfo"; using Fn = Fn_GetEntityNavNodeInfo; };
    static ::JHGAJMAOPJE* GetEntityNavNodeInfo(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETENTITYNAVNODEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHGAJMAOPJE* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETENTITYNAVNODEINFO_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetPlayerWorldPosition = ::UnityEngine::Vector3 (*)(const ::MethodInfo*);
    struct Hook_GetPlayerWorldPosition { static constexpr ::std::uintptr_t rva = 0xE34B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerWorldPosition"; using Fn = Fn_GetPlayerWorldPosition; };
    static ::UnityEngine::Vector3 GetPlayerWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETPLAYERWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETPLAYERWORLDPOSITION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFiveDimPlayerGameObject = ::UnityEngine::GameObject* (*)(const ::MethodInfo*);
    struct Hook_GetFiveDimPlayerGameObject { static constexpr ::std::uintptr_t rva = 0xE34B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimPlayerGameObject"; using Fn = Fn_GetFiveDimPlayerGameObject; };
    static ::UnityEngine::GameObject* GetFiveDimPlayerGameObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMPLAYERGAMEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMPLAYERGAMEOBJECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLocalPlayerNavNodeInfo = ::JHGAJMAOPJE* (*)(const ::MethodInfo*);
    struct Hook_GetLocalPlayerNavNodeInfo { static constexpr ::std::uintptr_t rva = 0xE34B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalPlayerNavNodeInfo"; using Fn = Fn_GetLocalPlayerNavNodeInfo; };
    static ::JHGAJMAOPJE* GetLocalPlayerNavNodeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETLOCALPLAYERNAVNODEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JHGAJMAOPJE* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETLOCALPLAYERNAVNODEINFO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetFiveDimLevelCheatSheet = ::PLEODCMINJF* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFiveDimLevelCheatSheet { static constexpr ::std::uintptr_t rva = 0xE34B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimLevelCheatSheet"; using Fn = Fn_GetFiveDimLevelCheatSheet; };
    static ::PLEODCMINJF* GetFiveDimLevelCheatSheet(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCHEATSHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLEODCMINJF* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCHEATSHEET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFiveDimLevelCheatSheet_2 = ::PLEODCMINJF* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFiveDimLevelCheatSheet_2 { static constexpr ::std::uintptr_t rva = 0xE34BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimLevelCheatSheet"; using Fn = Fn_GetFiveDimLevelCheatSheet_2; };
    static ::PLEODCMINJF* GetFiveDimLevelCheatSheet_2(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCHEATSHEET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PLEODCMINJF* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELCHEATSHEET_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFiveDimEntityCheatSheet = ::EHLMPJIELJF* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFiveDimEntityCheatSheet { static constexpr ::std::uintptr_t rva = 0xE34ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimEntityCheatSheet"; using Fn = Fn_GetFiveDimEntityCheatSheet; };
    static ::EHLMPJIELJF* GetFiveDimEntityCheatSheet(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCHEATSHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHLMPJIELJF* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCHEATSHEET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFiveDimEntityCheatSheet_2 = ::EHLMPJIELJF* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFiveDimEntityCheatSheet_2 { static constexpr ::std::uintptr_t rva = 0xE34ADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimEntityCheatSheet"; using Fn = Fn_GetFiveDimEntityCheatSheet_2; };
    static ::EHLMPJIELJF* GetFiveDimEntityCheatSheet_2(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCHEATSHEET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHLMPJIELJF* (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTITYCHEATSHEET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFiveDimLevelUintLength = ::System::Single (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFiveDimLevelUintLength { static constexpr ::std::uintptr_t rva = 0xE34BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimLevelUintLength"; using Fn = Fn_GetFiveDimLevelUintLength; };
    static ::System::Single GetFiveDimLevelUintLength(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELUINTLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMLEVELUINTLENGTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PrepareFiveDimMissionData = ::RPG::Client::Promises::IPromise* (*)(::RPG::Client::MapDef*, const ::MethodInfo*);
    struct Hook_PrepareFiveDimMissionData { static constexpr ::std::uintptr_t rva = 0xE34BC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareFiveDimMissionData"; using Fn = Fn_PrepareFiveDimMissionData; };
    static ::RPG::Client::Promises::IPromise* PrepareFiveDimMissionData(::RPG::Client::MapDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_PREPAREFIVEDIMMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::RPG::Client::MapDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_PREPAREFIVEDIMMISSIONDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PrepareFiveDimMissionData_2 = ::RPG::Client::Promises::IPromise* (*)(::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*);
    struct Hook_PrepareFiveDimMissionData_2 { static constexpr ::std::uintptr_t rva = 0xE34BD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareFiveDimMissionData"; using Fn = Fn_PrepareFiveDimMissionData_2; };
    static ::RPG::Client::Promises::IPromise* PrepareFiveDimMissionData_2(::RPG::Client::NavMap::IMapDataSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_PREPAREFIVEDIMMISSIONDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_PREPAREFIVEDIMMISSIONDATA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLocalPlayerFiveDimNoWayPoint = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsLocalPlayerFiveDimNoWayPoint { static constexpr ::std::uintptr_t rva = 0xE34BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLocalPlayerFiveDimNoWayPoint"; using Fn = Fn_IsLocalPlayerFiveDimNoWayPoint; };
    static ::System::Boolean IsLocalPlayerFiveDimNoWayPoint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISLOCALPLAYERFIVEDIMNOWAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISLOCALPLAYERFIVEDIMNOWAYPOINT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsFiveDimLevelNoWayPoint = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFiveDimLevelNoWayPoint { static constexpr ::std::uintptr_t rva = 0xE34C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFiveDimLevelNoWayPoint"; using Fn = Fn_IsFiveDimLevelNoWayPoint; };
    static ::System::Boolean IsFiveDimLevelNoWayPoint(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IsFiveDimLevelNoWayPoint_2 = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFiveDimLevelNoWayPoint_2 { static constexpr ::std::uintptr_t rva = 0xE34C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFiveDimLevelNoWayPoint"; using Fn = Fn_IsFiveDimLevelNoWayPoint_2; };
    static ::System::Boolean IsFiveDimLevelNoWayPoint_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsFiveDimLevelNoWayPoint_3 = ::System::Boolean (*)(::PLEODCMINJF*, const ::MethodInfo*);
    struct Hook_IsFiveDimLevelNoWayPoint_3 { static constexpr ::std::uintptr_t rva = 0xE34C4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFiveDimLevelNoWayPoint"; using Fn = Fn_IsFiveDimLevelNoWayPoint_3; };
    static ::System::Boolean IsFiveDimLevelNoWayPoint_3(::PLEODCMINJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::PLEODCMINJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMLEVELNOWAYPOINT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsFiveDimNoWayPoint = ::System::Boolean (*)(::RPG::GameCore::FiveDimGameplayMode, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*);
    struct Hook_m_IsFiveDimNoWayPoint { static constexpr ::std::uintptr_t rva = 0xE34C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsFiveDimNoWayPoint"; using Fn = Fn_m_IsFiveDimNoWayPoint; };
    static ::System::Boolean m_IsFiveDimNoWayPoint(::RPG::GameCore::FiveDimGameplayMode a1, ::RPG::GameCore::HoyoTagContainer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMNOWAYPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::FiveDimGameplayMode, ::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISFIVEDIMNOWAYPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFiveDimEntranceList = ::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::Il2CppObject*>**, const ::MethodInfo*);
    struct Hook_GetFiveDimEntranceList { static constexpr ::std::uintptr_t rva = 0xE34C680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFiveDimEntranceList"; using Fn = Fn_GetFiveDimEntranceList; };
    static ::System::Boolean GetFiveDimEntranceList(::RPG::Client::NavMap::IMapDataSource* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppList<::Il2CppObject*>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTRANCELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::NavMap::IMapDataSource*, ::System::UInt32, ::System::UInt32, ::Il2CppList<::Il2CppObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETFIVEDIMENTRANCELIST_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsPlayerInfoValid = ::System::Boolean (*)(::ANMMOFEEPEP, ::System::String**, const ::MethodInfo*);
    struct Hook_IsPlayerInfoValid { static constexpr ::std::uintptr_t rva = 0xE333AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPlayerInfoValid"; using Fn = Fn_IsPlayerInfoValid; };
    static ::System::Boolean IsPlayerInfoValid(::ANMMOFEEPEP a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ANMMOFEEPEP, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TryParseTaskContainerTarget = ::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryParseTaskContainerTarget { static constexpr ::std::uintptr_t rva = 0xE34D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseTaskContainerTarget"; using Fn = Fn_TryParseTaskContainerTarget; };
    static ::System::Boolean TryParseTaskContainerTarget(::System::UInt32* a1, ::System::UInt32* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_TRYPARSETASKCONTAINERTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_TRYPARSETASKCONTAINERTARGET_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseContainerIDAndFDEntityID = ::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryParseContainerIDAndFDEntityID { static constexpr ::std::uintptr_t rva = 0xE34D230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseContainerIDAndFDEntityID"; using Fn = Fn_TryParseContainerIDAndFDEntityID; };
    static ::System::Boolean TryParseContainerIDAndFDEntityID(::System::UInt32* a1, ::System::UInt32* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_TRYPARSECONTAINERIDANDFDENTITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32*, ::System::UInt32*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_TRYPARSECONTAINERIDANDFDENTITYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPropMoveConfig = ::RPG::GameCore::FiveDimPropMoveConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPropMoveConfig { static constexpr ::std::uintptr_t rva = 0xE34D390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropMoveConfig"; using Fn = Fn_GetPropMoveConfig; };
    static ::RPG::GameCore::FiveDimPropMoveConfig* GetPropMoveConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETPROPMOVECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FiveDimPropMoveConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETPROPMOVECONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_IsPlayerInfoValidByRuntime = ::System::Boolean (*)(::ANMMOFEEPEP, ::RPG::Client::FiveDimGameInstance*, ::System::String**, const ::MethodInfo*);
    struct Hook_m_IsPlayerInfoValidByRuntime { static constexpr ::std::uintptr_t rva = 0xE34CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPlayerInfoValidByRuntime"; using Fn = Fn_m_IsPlayerInfoValidByRuntime; };
    static ::System::Boolean m_IsPlayerInfoValidByRuntime(::ANMMOFEEPEP a1, ::RPG::Client::FiveDimGameInstance* a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALIDBYRUNTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ANMMOFEEPEP, ::RPG::Client::FiveDimGameInstance*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALIDBYRUNTIME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsPlayerInfoValidByData = ::System::Boolean (*)(::ANMMOFEEPEP, ::System::String**, const ::MethodInfo*);
    struct Hook_m_IsPlayerInfoValidByData { static constexpr ::std::uintptr_t rva = 0xE34CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPlayerInfoValidByData"; using Fn = Fn_m_IsPlayerInfoValidByData; };
    static ::System::Boolean m_IsPlayerInfoValidByData(::ANMMOFEEPEP a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALIDBYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ANMMOFEEPEP, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_ISPLAYERINFOVALIDBYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGravityWalkBoardBasicInfo = ::System::Void (*)(::RPG::GameCore::FiveDimGravityWalkBoardConfig*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetGravityWalkBoardBasicInfo { static constexpr ::std::uintptr_t rva = 0xE34D5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGravityWalkBoardBasicInfo"; using Fn = Fn_GetGravityWalkBoardBasicInfo; };
    static ::System::Void GetGravityWalkBoardBasicInfo(::RPG::GameCore::FiveDimGravityWalkBoardConfig* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_GETGRAVITYWALKBOARDBASICINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::FiveDimGravityWalkBoardConfig*, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_GETGRAVITYWALKBOARDBASICINFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OBBFullyContainsOBB = ::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_OBBFullyContainsOBB { static constexpr ::std::uintptr_t rva = 0xE34D790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBFullyContainsOBB"; using Fn = Fn_OBBFullyContainsOBB; };
    static ::System::Boolean OBBFullyContainsOBB(::UnityEngine::Bounds a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Bounds a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_OBBFULLYCONTAINSOBB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_OBBFULLYCONTAINSOBB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_OBBIntersectsNoAlloc = ::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_OBBIntersectsNoAlloc { static constexpr ::std::uintptr_t rva = 0xE34E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBIntersectsNoAlloc"; using Fn = Fn_OBBIntersectsNoAlloc; };
    static ::System::Boolean OBBIntersectsNoAlloc(::UnityEngine::Bounds a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Quaternion a3, ::UnityEngine::Bounds a4, ::UnityEngine::Vector3 a5, ::UnityEngine::Quaternion a6, ::Il2CppArray<::UnityEngine::Vector3>* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FIVEDIMUTILS_OBBINTERSECTSNOALLOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Bounds, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FIVEDIMUTILS_OBBINTERSECTSNOALLOC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimUtils) == 0x10, "FiveDimUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
