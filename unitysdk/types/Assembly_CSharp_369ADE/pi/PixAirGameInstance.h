#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hc/HCLPKMIIANI.h"

#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xE8B1F50)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETENTITYNAME_OFFSET UNITYSDK_OFFSET(0xE8ADB10)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONINIT_OFFSET UNITYSDK_OFFSET(0xE8ADB80)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONSTART_OFFSET UNITYSDK_OFFSET(0xE8AE590)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYTUTORIALBATTLESTART_OFFSET UNITYSDK_OFFSET(0xE8AF5A0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETGHOSTMANAGER_OFFSET UNITYSDK_OFFSET(0xE8A95F0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONBATTLECLOSEREQUEST_OFFSET UNITYSDK_OFFSET(0xE8AF740)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONBATTLERESULTCONFIRMED_OFFSET UNITYSDK_OFFSET(0xE8B06E0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REQUESTCLOSE_OFFSET UNITYSDK_OFFSET(0xE8B0340)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYEQUIPMENTENCHANT_OFFSET UNITYSDK_OFFSET(0xE8AE760)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYEQUIPMENTINTERACT_OFFSET UNITYSDK_OFFSET(0xE8AE8B0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYGAMESTART_OFFSET UNITYSDK_OFFSET(0xE8AF450)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REFRESHALLEQUIPMENTGHOSTSKILLDESCRIPTIONLIST_OFFSET UNITYSDK_OFFSET(0xE8AEA00)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONTICK_OFFSET UNITYSDK_OFFSET(0xE8B0920)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONSTOP_OFFSET UNITYSDK_OFFSET(0xE8B11C0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONCLEAR_OFFSET UNITYSDK_OFFSET(0xE8B1200)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETSERVICES_OFFSET UNITYSDK_OFFSET(0xE8A9B20)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEGAMECONTEXT_OFFSET UNITYSDK_OFFSET(0xE8ADED0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEUPDATESYSTEM_OFFSET UNITYSDK_OFFSET(0xE8ADFE0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATESERVICES_OFFSET UNITYSDK_OFFSET(0xE8ADF50)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_PREPAREGAMECONTEXTCONTENT_OFFSET UNITYSDK_OFFSET(0xE8AE080)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_APPLYONESHOTSHIELD_OFFSET UNITYSDK_OFFSET(0xE8B1A00)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEPENDINGENEMYCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE8B1D40)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CANTICK_OFFSET UNITYSDK_OFFSET(0xE8B0AA0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETGAMESTATE_OFFSET UNITYSDK_OFFSET(0xE8A9950)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ISGAMESETTLED_OFFSET UNITYSDK_OFFSET(0xE8B0AF0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_SETTLEGAME_OFFSET UNITYSDK_OFFSET(0xE8B0B80)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CLEARPLANES_OFFSET UNITYSDK_OFFSET(0xE8B1310)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CLEARPROJECTILES_OFFSET UNITYSDK_OFFSET(0xE8B0140)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xE8B1EC0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REPORTPIXAIRWAVEBATTLEEND_OFFSET UNITYSDK_OFFSET(0xE8AF7D0)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GET_LEVELCONTROLLER_OFFSET UNITYSDK_OFFSET(0xE8B1F30)
#define RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_SET_LEVELCONTROLLER_OFFSET UNITYSDK_OFFSET(0xE8B1F40)

namespace RPG::Client::LittleGame::PixAir {
namespace offsets {
struct PixAirGameInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81205u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelController_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_BattleAction = 0x88u;
    static constexpr ::std::size_t kField_m_UpdateSystem = 0x90u;
    static constexpr ::std::size_t kField_m_EquipmentSnapshot = 0x98u;
    static constexpr ::std::size_t kField_m_GhostManager = 0xA0u;
    static constexpr ::std::size_t kField_m_Services = 0xA8u;
    static constexpr ::std::size_t kField_m_Contexts = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8B1F50u;
    static constexpr ::std::uintptr_t kRva_GetEntityName = 0xE8ADB10u;
    static constexpr int kSlot_GetEntityName = 19;
    static constexpr ::std::uintptr_t kRva_m_OnInit = 0xE8ADB80u;
    static constexpr int kSlot_m_OnInit = 37;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE8AE590u;
    static constexpr int kSlot_m_OnStart = 40;
    static constexpr ::std::uintptr_t kRva_m_NotifyTutorialBattleStart = 0xE8AF5A0u;
    static constexpr ::std::uintptr_t kRva_GetGhostManager = 0xE8A95F0u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCloseRequest = 0xE8AF740u;
    static constexpr ::std::uintptr_t kRva_m_OnBattleResultConfirmed = 0xE8B06E0u;
    static constexpr ::std::uintptr_t kRva_m_RequestClose = 0xE8B0340u;
    static constexpr ::std::uintptr_t kRva_m_NotifyEquipmentEnchant = 0xE8AE760u;
    static constexpr ::std::uintptr_t kRva_m_NotifyEquipmentInteract = 0xE8AE8B0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyGameStart = 0xE8AF450u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAllEquipmentGhostSkillDescriptionList = 0xE8AEA00u;
    static constexpr ::std::uintptr_t kRva_m_OnTick = 0xE8B0920u;
    static constexpr int kSlot_m_OnTick = 35;
    static constexpr ::std::uintptr_t kRva_m_OnStop = 0xE8B11C0u;
    static constexpr int kSlot_m_OnStop = 42;
    static constexpr ::std::uintptr_t kRva_m_OnClear = 0xE8B1200u;
    static constexpr int kSlot_m_OnClear = 43;
    static constexpr ::std::uintptr_t kRva_GetServices = 0xE8A9B20u;
    static constexpr int kSlot_GetServices = 20;
    static constexpr ::std::uintptr_t kRva_m_CreateGameContext = 0xE8ADED0u;
    static constexpr ::std::uintptr_t kRva_m_CreateUpdateSystem = 0xE8ADFE0u;
    static constexpr ::std::uintptr_t kRva_m_CreateServices = 0xE8ADF50u;
    static constexpr ::std::uintptr_t kRva_m_PrepareGameContextContent = 0xE8AE080u;
    static constexpr ::std::uintptr_t kRva_m_ApplyOneShotShield = 0xE8B1A00u;
    static constexpr ::std::uintptr_t kRva_m_CreatePendingEnemyComponent = 0xE8B1D40u;
    static constexpr ::std::uintptr_t kRva_m_CanTick = 0xE8B0AA0u;
    static constexpr int kSlot_m_CanTick = 32;
    static constexpr ::std::uintptr_t kRva_GetGameState = 0xE8A9950u;
    static constexpr ::std::uintptr_t kRva_m_IsGameSettled = 0xE8B0AF0u;
    static constexpr ::std::uintptr_t kRva_m_SettleGame = 0xE8B0B80u;
    static constexpr ::std::uintptr_t kRva_m_ClearPlanes = 0xE8B1310u;
    static constexpr ::std::uintptr_t kRva_m_ClearProjectiles = 0xE8B0140u;
    static constexpr ::std::uintptr_t kRva_GetTimeScale = 0xE8B1EC0u;
    static constexpr int kSlot_GetTimeScale = 50;
    static constexpr ::std::uintptr_t kRva_m_ReportPixAirWaveBattleEnd = 0xE8AF7D0u;
    static constexpr ::std::uintptr_t kRva_get_LevelController = 0xE8B1F30u;
    static constexpr ::std::uintptr_t kRva_set_LevelController = 0xE8B1F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PixAirGameInstance_TypeDefinitionIndex = 81205u;
#pragma pack(push, 1)
class PixAirGameInstance : public ::HCLPKMIIANI {
public:
    ::RPG::Client::LittleGame::PixAir::PixAirLevelController* m_LevelController_k_u_BackingField; // 0x80
    ::RPG::Client::PixAir::IPixAirBattleAction* m_BattleAction; // 0x88
    ::BLJHLLONMNA* m_UpdateSystem; // 0x90
    ::Il2CppArray<::PMGIMPDMIKC*>* m_EquipmentSnapshot; // 0x98
    ::RPG::Client::PixAir::PixAirGhostManager* m_GhostManager; // 0xA0
    ::DDCDKHALPDP* m_Services; // 0xA8
    ::LAECFLNNOFH* m_Contexts; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8B1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntityName { static constexpr ::std::uintptr_t rva = 0xE8ADB10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetEntityName"; using Fn = Fn_GetEntityName; };
    ::System::String* GetEntityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETENTITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETENTITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEntityName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_OnInit = ::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*);
    struct Hook_m_OnInit { static constexpr ::std::uintptr_t rva = 0xE8ADB80u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_OnInit"; using Fn = Fn_m_OnInit; };
    ::System::Void m_OnInit(::IAJLHKIHBFB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAJLHKIHBFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInit(::IAJLHKIHBFB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE8AE590u; static constexpr int slot = 40; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_m_NotifyTutorialBattleStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyTutorialBattleStart { static constexpr ::std::uintptr_t rva = 0xE8AF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyTutorialBattleStart"; using Fn = Fn_m_NotifyTutorialBattleStart; };
    ::System::Void m_NotifyTutorialBattleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYTUTORIALBATTLESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYTUTORIALBATTLESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGhostManager = ::RPG::Client::PixAir::PixAirGhostManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGhostManager { static constexpr ::std::uintptr_t rva = 0xE8A95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGhostManager"; using Fn = Fn_GetGhostManager; };
    ::RPG::Client::PixAir::PixAirGhostManager* GetGhostManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETGHOSTMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PixAir::PixAirGhostManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETGHOSTMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBattleCloseRequest = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleCloseRequest { static constexpr ::std::uintptr_t rva = 0xE8AF740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCloseRequest"; using Fn = Fn_m_OnBattleCloseRequest; };
    ::System::Void m_OnBattleCloseRequest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONBATTLECLOSEREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONBATTLECLOSEREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBattleResultConfirmed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBattleResultConfirmed { static constexpr ::std::uintptr_t rva = 0xE8B06E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleResultConfirmed"; using Fn = Fn_m_OnBattleResultConfirmed; };
    ::System::Void m_OnBattleResultConfirmed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONBATTLERESULTCONFIRMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONBATTLERESULTCONFIRMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestClose { static constexpr ::std::uintptr_t rva = 0xE8B0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestClose"; using Fn = Fn_m_RequestClose; };
    ::System::Void m_RequestClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REQUESTCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REQUESTCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyEquipmentEnchant = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyEquipmentEnchant { static constexpr ::std::uintptr_t rva = 0xE8AE760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyEquipmentEnchant"; using Fn = Fn_m_NotifyEquipmentEnchant; };
    ::System::Void m_NotifyEquipmentEnchant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYEQUIPMENTENCHANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYEQUIPMENTENCHANT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyEquipmentInteract = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyEquipmentInteract { static constexpr ::std::uintptr_t rva = 0xE8AE8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyEquipmentInteract"; using Fn = Fn_m_NotifyEquipmentInteract; };
    ::System::Void m_NotifyEquipmentInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYEQUIPMENTINTERACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYEQUIPMENTINTERACT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyGameStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_NotifyGameStart { static constexpr ::std::uintptr_t rva = 0xE8AF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyGameStart"; using Fn = Fn_m_NotifyGameStart; };
    ::System::Void m_NotifyGameStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYGAMESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_NOTIFYGAMESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAllEquipmentGhostSkillDescriptionList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshAllEquipmentGhostSkillDescriptionList { static constexpr ::std::uintptr_t rva = 0xE8AEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAllEquipmentGhostSkillDescriptionList"; using Fn = Fn_m_RefreshAllEquipmentGhostSkillDescriptionList; };
    ::System::Void m_RefreshAllEquipmentGhostSkillDescriptionList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REFRESHALLEQUIPMENTGHOSTSKILLDESCRIPTIONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REFRESHALLEQUIPMENTGHOSTSKILLDESCRIPTIONLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_OnTick { static constexpr ::std::uintptr_t rva = 0xE8B0920u; static constexpr int slot = 35; static constexpr ::std::string_view name = "_OnTick"; using Fn = Fn_m_OnTick; };
    ::System::Void m_OnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_m_OnStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStop { static constexpr ::std::uintptr_t rva = 0xE8B11C0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "_OnStop"; using Fn = Fn_m_OnStop; };
    ::System::Void m_OnStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_m_OnClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClear { static constexpr ::std::uintptr_t rva = 0xE8B1200u; static constexpr int slot = 43; static constexpr ::std::string_view name = "_OnClear"; using Fn = Fn_m_OnClear; };
    ::System::Void m_OnClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ONCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnClear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_GetServices = ::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*);
    struct Hook_GetServices { static constexpr ::std::uintptr_t rva = 0xE8A9B20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetServices"; using Fn = Fn_GetServices; };
    ::EMJIDLCDFMI* GetServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETSERVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMJIDLCDFMI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETSERVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::EMJIDLCDFMI* CallVirtual_GetServices() {
        return ::unitysdk::invoke_virtual<::EMJIDLCDFMI*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_CreateGameContext = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateGameContext { static constexpr ::std::uintptr_t rva = 0xE8ADED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateGameContext"; using Fn = Fn_m_CreateGameContext; };
    ::System::Void m_CreateGameContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEGAMECONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEGAMECONTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateUpdateSystem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateUpdateSystem { static constexpr ::std::uintptr_t rva = 0xE8ADFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateUpdateSystem"; using Fn = Fn_m_CreateUpdateSystem; };
    ::System::Void m_CreateUpdateSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEUPDATESYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEUPDATESYSTEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateServices = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateServices { static constexpr ::std::uintptr_t rva = 0xE8ADF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateServices"; using Fn = Fn_m_CreateServices; };
    ::System::Void m_CreateServices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATESERVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATESERVICES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareGameContextContent = ::System::Void (*)(void*, ::GFPBPPJIPJF*, const ::MethodInfo*);
    struct Hook_m_PrepareGameContextContent { static constexpr ::std::uintptr_t rva = 0xE8AE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareGameContextContent"; using Fn = Fn_m_PrepareGameContextContent; };
    ::System::Void m_PrepareGameContextContent(::GFPBPPJIPJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_PREPAREGAMECONTEXTCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFPBPPJIPJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_PREPAREGAMECONTEXTCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyOneShotShield = ::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*);
    struct Hook_m_ApplyOneShotShield { static constexpr ::std::uintptr_t rva = 0xE8B1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyOneShotShield"; using Fn = Fn_m_ApplyOneShotShield; };
    ::System::Void m_ApplyOneShotShield(::BCLKDMAHONE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_APPLYONESHOTSHIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BCLKDMAHONE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_APPLYONESHOTSHIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreatePendingEnemyComponent = ::System::Void (*)(void*, ::GFPBPPJIPJF*, const ::MethodInfo*);
    struct Hook_m_CreatePendingEnemyComponent { static constexpr ::std::uintptr_t rva = 0xE8B1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePendingEnemyComponent"; using Fn = Fn_m_CreatePendingEnemyComponent; };
    ::System::Void m_CreatePendingEnemyComponent(::GFPBPPJIPJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEPENDINGENEMYCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFPBPPJIPJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CREATEPENDINGENEMYCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanTick = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanTick { static constexpr ::std::uintptr_t rva = 0xE8B0AA0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "_CanTick"; using Fn = Fn_m_CanTick; };
    ::System::Boolean m_CanTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CANTICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CANTICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_CanTick() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_GetGameState = ::RPG::Client::LittleGame::PixAir::PixAirGameState (*)(void*, const ::MethodInfo*);
    struct Hook_GetGameState { static constexpr ::std::uintptr_t rva = 0xE8A9950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameState"; using Fn = Fn_GetGameState; };
    ::RPG::Client::LittleGame::PixAir::PixAirGameState GetGameState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETGAMESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirGameState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETGAMESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsGameSettled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsGameSettled { static constexpr ::std::uintptr_t rva = 0xE8B0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsGameSettled"; using Fn = Fn_m_IsGameSettled; };
    ::System::Boolean m_IsGameSettled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ISGAMESETTLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_ISGAMESETTLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SettleGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SettleGame { static constexpr ::std::uintptr_t rva = 0xE8B0B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SettleGame"; using Fn = Fn_m_SettleGame; };
    ::System::Void m_SettleGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_SETTLEGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_SETTLEGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearPlanes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearPlanes { static constexpr ::std::uintptr_t rva = 0xE8B1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearPlanes"; using Fn = Fn_m_ClearPlanes; };
    ::System::Void m_ClearPlanes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CLEARPLANES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CLEARPLANES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearProjectiles = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearProjectiles { static constexpr ::std::uintptr_t rva = 0xE8B0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearProjectiles"; using Fn = Fn_m_ClearProjectiles; };
    ::System::Void m_ClearProjectiles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CLEARPROJECTILES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_CLEARPROJECTILES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeScale { static constexpr ::std::uintptr_t rva = 0xE8B1EC0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "GetTimeScale"; using Fn = Fn_GetTimeScale; };
    ::System::Single GetTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETTIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GETTIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetTimeScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_m_ReportPixAirWaveBattleEnd = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ReportPixAirWaveBattleEnd { static constexpr ::std::uintptr_t rva = 0xE8AF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportPixAirWaveBattleEnd"; using Fn = Fn_m_ReportPixAirWaveBattleEnd; };
    ::System::Void m_ReportPixAirWaveBattleEnd(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REPORTPIXAIRWAVEBATTLEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_REPORTPIXAIRWAVEBATTLEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LevelController = ::RPG::Client::LittleGame::PixAir::PixAirLevelController* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelController { static constexpr ::std::uintptr_t rva = 0xE8B1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelController"; using Fn = Fn_get_LevelController; };
    ::RPG::Client::LittleGame::PixAir::PixAirLevelController* get_LevelController(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GET_LEVELCONTROLLER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::PixAir::PixAirLevelController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_GET_LEVELCONTROLLER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelController = ::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*);
    struct Hook_set_LevelController { static constexpr ::std::uintptr_t rva = 0xE8B1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelController"; using Fn = Fn_set_LevelController; };
    ::System::Void set_LevelController(::RPG::Client::LittleGame::PixAir::PixAirLevelController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_SET_LEVELCONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::PixAir::PixAirLevelController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PIXAIR_PIXAIRGAMEINSTANCE_SET_LEVELCONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PixAirGameInstance) == 0xB8, "PixAirGameInstance size mismatch");
static_assert(offsetof(PixAirGameInstance, m_LevelController_k_u_BackingField) == 0x80, "PixAirGameInstance.m_LevelController_k_u_BackingField offset mismatch");
static_assert(offsetof(PixAirGameInstance, m_BattleAction) == 0x88, "PixAirGameInstance.m_BattleAction offset mismatch");
static_assert(offsetof(PixAirGameInstance, m_UpdateSystem) == 0x90, "PixAirGameInstance.m_UpdateSystem offset mismatch");
static_assert(offsetof(PixAirGameInstance, m_EquipmentSnapshot) == 0x98, "PixAirGameInstance.m_EquipmentSnapshot offset mismatch");
static_assert(offsetof(PixAirGameInstance, m_GhostManager) == 0xA0, "PixAirGameInstance.m_GhostManager offset mismatch");
static_assert(offsetof(PixAirGameInstance, m_Services) == 0xA8, "PixAirGameInstance.m_Services offset mismatch");
static_assert(offsetof(PixAirGameInstance, m_Contexts) == 0xB0, "PixAirGameInstance.m_Contexts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::PixAir
