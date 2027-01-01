#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8ACA20)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_STARTPIXAIRGAME_OFFSET UNITYSDK_OFFSET(0xE8A9170)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_SETPLANETRANSFORM_OFFSET UNITYSDK_OFFSET(0xE8A9640)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8A9750)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETLEVELCONTROLLER_OFFSET UNITYSDK_OFFSET(0xE8A9830)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETGAMESTATE_OFFSET UNITYSDK_OFFSET(0xE8A98C0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETBATTLETIME_OFFSET UNITYSDK_OFFSET(0xE8A99E0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_SETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xE8A9B70)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xE8A9CC0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOTFROMINSTANCE_OFFSET UNITYSDK_OFFSET(0xE8A9E10)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOTFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xE8AA140)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYPLANESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE8AA1E0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYPLANESNAPSHOT_OFFSET_2 UNITYSDK_OFFSET(0xE8AA280)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETBATTLESTARTHEALTH_OFFSET UNITYSDK_OFFSET(0xE8AA3E0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_NORMALIZEHEALTHPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xE8AA9A0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xE8A9EC0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_BUILDSKILLSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xE8AAE60)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETEFFECTIVESKILLLIST_OFFSET UNITYSDK_OFFSET(0xE8AB0C0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETEFFECTIVESKILLLIST_OFFSET_2 UNITYSDK_OFFSET(0xE8AAAA0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETENEMYPLANEVIEWRESPATH_OFFSET UNITYSDK_OFFSET(0xE8AA6B0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETPLAYERPLANEVIEWRESPATH_OFFSET UNITYSDK_OFFSET(0xE8AB170)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYEQUIPMENTSNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xE8AA760)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETRANDOMBROADCASTTEXT_OFFSET UNITYSDK_OFFSET(0xE8AB220)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEDAMAGE_OFFSET UNITYSDK_OFFSET(0xE8AB2C0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEDAMAGE_OFFSET_2 UNITYSDK_OFFSET(0xE8AB7D0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTESHIELD_OFFSET UNITYSDK_OFFSET(0xE8AB9C0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTESHIELD_OFFSET_2 UNITYSDK_OFFSET(0xE8AC000)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEBURN_OFFSET UNITYSDK_OFFSET(0xE8AC320)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEBURN_OFFSET_2 UNITYSDK_OFFSET(0xE8AC830)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirBattleHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81201u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_EffectsNeedInitRenderCache = 0x3D170u;
    static constexpr ::std::uint32_t kStatic_SHIELD_LIMIT = 0xE360u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8ACA20u;
    static constexpr ::std::uintptr_t kRva_StartPixAirGame = 0xE8A9170u;
    static constexpr ::std::uintptr_t kRva_SetPlaneTransform = 0xE8A9640u;
    static constexpr ::std::uintptr_t kRva_GetGameInstance = 0xE8A9750u;
    static constexpr ::std::uintptr_t kRva_GetLevelController = 0xE8A9830u;
    static constexpr ::std::uintptr_t kRva_GetGameState = 0xE8A98C0u;
    static constexpr ::std::uintptr_t kRva_GetBattleTime = 0xE8A99E0u;
    static constexpr ::std::uintptr_t kRva_SetTimeScale = 0xE8A9B70u;
    static constexpr ::std::uintptr_t kRva_GetTimeScale = 0xE8A9CC0u;
    static constexpr ::std::uintptr_t kRva_CreateEquipmentSnapshotFromInstance = 0xE8A9E10u;
    static constexpr ::std::uintptr_t kRva_CreateEquipmentSnapshotFromConfig = 0xE8AA140u;
    static constexpr ::std::uintptr_t kRva_CreateEnemyPlaneSnapshot = 0xE8AA1E0u;
    static constexpr ::std::uintptr_t kRva_CreateEnemyPlaneSnapshot_2 = 0xE8AA280u;
    static constexpr ::std::uintptr_t kRva_GetBattleStartHealth = 0xE8AA3E0u;
    static constexpr ::std::uintptr_t kRva_NormalizeHealthPercentage = 0xE8AA9A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateEquipmentSnapshot = 0xE8A9EC0u;
    static constexpr ::std::uintptr_t kRva_m_BuildSkillSnapshots = 0xE8AAE60u;
    static constexpr ::std::uintptr_t kRva_GetEffectiveSkillList = 0xE8AB0C0u;
    static constexpr ::std::uintptr_t kRva_GetEffectiveSkillList_2 = 0xE8AAAA0u;
    static constexpr ::std::uintptr_t kRva_GetEnemyPlaneViewResPath = 0xE8AA6B0u;
    static constexpr ::std::uintptr_t kRva_GetPlayerPlaneViewResPath = 0xE8AB170u;
    static constexpr ::std::uintptr_t kRva_CreateEnemyEquipmentSnapshots = 0xE8AA760u;
    static constexpr ::std::uintptr_t kRva_GetRandomBroadcastText = 0xE8AB220u;
    static constexpr ::std::uintptr_t kRva_ComputeDamage = 0xE8AB2C0u;
    static constexpr ::std::uintptr_t kRva_ComputeDamage_2 = 0xE8AB7D0u;
    static constexpr ::std::uintptr_t kRva_ComputeShield = 0xE8AB9C0u;
    static constexpr ::std::uintptr_t kRva_ComputeShield_2 = 0xE8AC000u;
    static constexpr ::std::uintptr_t kRva_ComputeBurn = 0xE8AC320u;
    static constexpr ::std::uintptr_t kRva_ComputeBurn_2 = 0xE8AC830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirBattleHelper_TypeDefinitionIndex = 81201u;
#pragma pack(push, 1)
class PixAirBattleHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_EffectsNeedInitRenderCache() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PixAirBattleHelper_TypeDefinitionIndex, 0x3D170u));
    }
    [[nodiscard]] static ::RPG::GameCore::FixPoint* StaticGet_SHIELD_LIMIT() noexcept {
        return reinterpret_cast<::RPG::GameCore::FixPoint*>(::Il2CppClass::GetStaticFieldFromIndex(PixAirBattleHelper_TypeDefinitionIndex, 0xE360u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8ACA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartPixAirGame = ::RPG::Client::PixAir::PixAirGhostManager* (*)(::RPG::Client::LittleGame::PixAir::PixAirLevelController*, ::RPG::Client::PixAir::IPixAirBattleAction*, const ::MethodInfo*);
    struct Hook_StartPixAirGame { static constexpr ::std::uintptr_t rva = 0xE8A9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPixAirGame"; using Fn = Fn_StartPixAirGame; };
    static ::RPG::Client::PixAir::PixAirGhostManager* StartPixAirGame(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, ::RPG::Client::PixAir::IPixAirBattleAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_STARTPIXAIRGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGhostManager* (*)(::RPG::Client::LittleGame::PixAir::PixAirLevelController*, ::RPG::Client::PixAir::IPixAirBattleAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_STARTPIXAIRGAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPlaneTransform = ::System::Void (*)(::HJMFDDMHOJC*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetPlaneTransform { static constexpr ::std::uintptr_t rva = 0xE8A9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPlaneTransform"; using Fn = Fn_SetPlaneTransform; };
    static ::System::Void SetPlaneTransform(::HJMFDDMHOJC* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_SETPLANETRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HJMFDDMHOJC*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_SETPLANETRANSFORM_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetGameInstance = ::RPG::Client::LittleGame::PixAir::PixAirGameInstance* (*)(const ::MethodInfo*);
    struct Hook_GetGameInstance { static constexpr ::std::uintptr_t rva = 0xE8A9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameInstance"; using Fn = Fn_GetGameInstance; };
    static ::RPG::Client::LittleGame::PixAir::PixAirGameInstance* GetGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirGameInstance* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETGAMEINSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLevelController = ::RPG::Client::LittleGame::PixAir::PixAirLevelController* (*)(const ::MethodInfo*);
    struct Hook_GetLevelController { static constexpr ::std::uintptr_t rva = 0xE8A9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelController"; using Fn = Fn_GetLevelController; };
    static ::RPG::Client::LittleGame::PixAir::PixAirLevelController* GetLevelController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETLEVELCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirLevelController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETLEVELCONTROLLER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGameState = ::RPG::Client::LittleGame::PixAir::PixAirGameState (*)(const ::MethodInfo*);
    struct Hook_GetGameState { static constexpr ::std::uintptr_t rva = 0xE8A98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameState"; using Fn = Fn_GetGameState; };
    static ::RPG::Client::LittleGame::PixAir::PixAirGameState GetGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETGAMESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirGameState (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETGAMESTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetBattleTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetBattleTime { static constexpr ::std::uintptr_t rva = 0xE8A99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleTime"; using Fn = Fn_GetBattleTime; };
    static ::System::Single GetBattleTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETBATTLETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETBATTLETIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetTimeScale = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_SetTimeScale { static constexpr ::std::uintptr_t rva = 0xE8A9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeScale"; using Fn = Fn_SetTimeScale; };
    static ::System::Void SetTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_SETTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_SETTIMESCALE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetTimeScale = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetTimeScale { static constexpr ::std::uintptr_t rva = 0xE8A9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeScale"; using Fn = Fn_GetTimeScale; };
    static ::System::Single GetTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETTIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETTIMESCALE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateEquipmentSnapshotFromInstance = ::PMGIMPDMIKC* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateEquipmentSnapshotFromInstance { static constexpr ::std::uintptr_t rva = 0xE8A9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEquipmentSnapshotFromInstance"; using Fn = Fn_CreateEquipmentSnapshotFromInstance; };
    static ::PMGIMPDMIKC* CreateEquipmentSnapshotFromInstance(::RPG::Client::PixAir::PixAirEquipInstance* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOTFROMINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMGIMPDMIKC* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOTFROMINSTANCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateEquipmentSnapshotFromConfig = ::PMGIMPDMIKC* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::PixAirEnchantmentType, const ::MethodInfo*);
    struct Hook_CreateEquipmentSnapshotFromConfig { static constexpr ::std::uintptr_t rva = 0xE8AA140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEquipmentSnapshotFromConfig"; using Fn = Fn_CreateEquipmentSnapshotFromConfig; };
    static ::PMGIMPDMIKC* CreateEquipmentSnapshotFromConfig(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::PixAirEnchantmentType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOTFROMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMGIMPDMIKC* (*)(::System::UInt32, ::System::UInt32, ::System::Int32, ::RPG::GameCore::PixAirEnchantmentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOTFROMCONFIG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateEnemyPlaneSnapshot = ::HJMFDDMHOJC* (*)(::System::UInt32, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_CreateEnemyPlaneSnapshot { static constexpr ::std::uintptr_t rva = 0xE8AA1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnemyPlaneSnapshot"; using Fn = Fn_CreateEnemyPlaneSnapshot; };
    static ::HJMFDDMHOJC* CreateEnemyPlaneSnapshot(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::LittleGame::PixAir::PixAirLevelController* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYPLANESNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJMFDDMHOJC* (*)(::System::UInt32, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYPLANESNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateEnemyPlaneSnapshot_2 = ::HJMFDDMHOJC* (*)(::System::UInt32, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CreateEnemyPlaneSnapshot_2 { static constexpr ::std::uintptr_t rva = 0xE8AA280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnemyPlaneSnapshot"; using Fn = Fn_CreateEnemyPlaneSnapshot_2; };
    static ::HJMFDDMHOJC* CreateEnemyPlaneSnapshot_2(::System::UInt32 a1, ::System::Int32 a2, ::RPG::Client::LittleGame::PixAir::PixAirLevelController* a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYPLANESNAPSHOT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HJMFDDMHOJC* (*)(::System::UInt32, ::System::Int32, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYPLANESNAPSHOT_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetBattleStartHealth = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GetBattleStartHealth { static constexpr ::std::uintptr_t rva = 0xE8AA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBattleStartHealth"; using Fn = Fn_GetBattleStartHealth; };
    static ::RPG::GameCore::FixPoint GetBattleStartHealth(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETBATTLESTARTHEALTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETBATTLESTARTHEALTH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NormalizeHealthPercentage = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_NormalizeHealthPercentage { static constexpr ::std::uintptr_t rva = 0xE8AA9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeHealthPercentage"; using Fn = Fn_NormalizeHealthPercentage; };
    static ::RPG::GameCore::FixPoint NormalizeHealthPercentage(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_NORMALIZEHEALTHPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_NORMALIZEHEALTHPERCENTAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateEquipmentSnapshot = ::PMGIMPDMIKC* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PixAirEnchantmentType, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_CreateEquipmentSnapshot { static constexpr ::std::uintptr_t rva = 0xE8A9EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateEquipmentSnapshot"; using Fn = Fn_m_CreateEquipmentSnapshot; };
    static ::PMGIMPDMIKC* m_CreateEquipmentSnapshot(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::PixAirEnchantmentType a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PMGIMPDMIKC* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PixAirEnchantmentType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEEQUIPMENTSNAPSHOT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_BuildSkillSnapshots = ::Il2CppArray<::IJLIGGBIDBA*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_BuildSkillSnapshots { static constexpr ::std::uintptr_t rva = 0xE8AAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSkillSnapshots"; using Fn = Fn_m_BuildSkillSnapshots; };
    static ::Il2CppArray<::IJLIGGBIDBA*>* m_BuildSkillSnapshots(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_BUILDSKILLSNAPSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::IJLIGGBIDBA*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_BUILDSKILLSNAPSHOTS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEffectiveSkillList = ::Il2CppArray<::System::UInt32>* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_GetEffectiveSkillList { static constexpr ::std::uintptr_t rva = 0xE8AB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectiveSkillList"; using Fn = Fn_GetEffectiveSkillList; };
    static ::Il2CppArray<::System::UInt32>* GetEffectiveSkillList(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETEFFECTIVESKILLLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETEFFECTIVESKILLLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetEffectiveSkillList_2 = ::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PixAirEnchantmentType, const ::MethodInfo*);
    struct Hook_GetEffectiveSkillList_2 { static constexpr ::std::uintptr_t rva = 0xE8AAAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffectiveSkillList"; using Fn = Fn_GetEffectiveSkillList_2; };
    static ::Il2CppArray<::System::UInt32>* GetEffectiveSkillList_2(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::PixAirEnchantmentType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETEFFECTIVESKILLLIST_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::System::UInt32, ::System::UInt32, ::RPG::GameCore::PixAirEnchantmentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETEFFECTIVESKILLLIST_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEnemyPlaneViewResPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEnemyPlaneViewResPath { static constexpr ::std::uintptr_t rva = 0xE8AA6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEnemyPlaneViewResPath"; using Fn = Fn_GetEnemyPlaneViewResPath; };
    static ::System::String* GetEnemyPlaneViewResPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETENEMYPLANEVIEWRESPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETENEMYPLANEVIEWRESPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPlayerPlaneViewResPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPlayerPlaneViewResPath { static constexpr ::std::uintptr_t rva = 0xE8AB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerPlaneViewResPath"; using Fn = Fn_GetPlayerPlaneViewResPath; };
    static ::System::String* GetPlayerPlaneViewResPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETPLAYERPLANEVIEWRESPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETPLAYERPLANEVIEWRESPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateEnemyEquipmentSnapshots = ::Il2CppArray<::PMGIMPDMIKC*>* (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CreateEnemyEquipmentSnapshots { static constexpr ::std::uintptr_t rva = 0xE8AA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEnemyEquipmentSnapshots"; using Fn = Fn_CreateEnemyEquipmentSnapshots; };
    static ::Il2CppArray<::PMGIMPDMIKC*>* CreateEnemyEquipmentSnapshots(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYEQUIPMENTSNAPSHOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PMGIMPDMIKC*>* (*)(::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_CREATEENEMYEQUIPMENTSNAPSHOTS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetRandomBroadcastText = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetRandomBroadcastText { static constexpr ::std::uintptr_t rva = 0xE8AB220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRandomBroadcastText"; using Fn = Fn_GetRandomBroadcastText; };
    static ::System::String* GetRandomBroadcastText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETRANDOMBROADCASTTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_GETRANDOMBROADCASTTEXT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ComputeDamage = ::System::Int32 (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_ComputeDamage { static constexpr ::std::uintptr_t rva = 0xE8AB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeDamage"; using Fn = Fn_ComputeDamage; };
    static ::System::Int32 ComputeDamage(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEDAMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEDAMAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeDamage_2 = ::System::Int32 (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_ComputeDamage_2 { static constexpr ::std::uintptr_t rva = 0xE8AB7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeDamage"; using Fn = Fn_ComputeDamage_2; };
    static ::System::Int32 ComputeDamage_2(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEDAMAGE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEDAMAGE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeShield = ::System::Int32 (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_ComputeShield { static constexpr ::std::uintptr_t rva = 0xE8AB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeShield"; using Fn = Fn_ComputeShield; };
    static ::System::Int32 ComputeShield(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTESHIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTESHIELD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeShield_2 = ::System::Int32 (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_ComputeShield_2 { static constexpr ::std::uintptr_t rva = 0xE8AC000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeShield"; using Fn = Fn_ComputeShield_2; };
    static ::System::Int32 ComputeShield_2(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTESHIELD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTESHIELD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeBurn = ::System::Int32 (*)(::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_ComputeBurn { static constexpr ::std::uintptr_t rva = 0xE8AC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeBurn"; using Fn = Fn_ComputeBurn; };
    static ::System::Int32 ComputeBurn(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEBURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEBURN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ComputeBurn_2 = ::System::Int32 (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*);
    struct Hook_ComputeBurn_2 { static constexpr ::std::uintptr_t rva = 0xE8AC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeBurn"; using Fn = Fn_ComputeBurn_2; };
    static ::System::Int32 ComputeBurn_2(::RPG::Client::PixAir::PixAirEquipInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEBURN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::PixAir::PixAirEquipInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRBATTLEHELPER_COMPUTEBURN_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirBattleHelper) == 0x10, "PixAirBattleHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
