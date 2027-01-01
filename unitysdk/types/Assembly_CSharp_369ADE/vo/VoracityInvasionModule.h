#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_VORACITYINVASIONMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF913420)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF910570)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETROGUETOURNWEEKCHALLENGEINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF9105F0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVELBYGAMEENTITY_OFFSET UNITYSDK_OFFSET(0xF910670)
#define RPG_CLIENT_VORACITYINVASIONMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF910E90)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF911570)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF9115B0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xF911870)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF9118B0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF9118F0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_SENDGETDATACSREQ_OFFSET UNITYSDK_OFFSET(0xF9119D0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ONGETVORACITYINVASIONDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF911B20)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ONVORACITYINVASIONCHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF912570)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ONGETACTIVITYVORACITYINVASIONDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF9126F0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ONSYNCACTIVITYVORACITYINVASIONDATASCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF912DB0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_INITFARMINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF911010)
#define RPG_CLIENT_VORACITYINVASIONMODULE_INITNPCMONSTERINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF9112A0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_ISINROGUETOURNPERSONAMODE_OFFSET UNITYSDK_OFFSET(0xF910700)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETROGUEMONSTERINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF9108E0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETFARMINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF9109C0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETSTAGEINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF910A90)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETMAPMONSTERINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF910B70)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETFARMINVASIONLEVEL_OFFSET_2 UNITYSDK_OFFSET(0xF912EE0)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONLEVELTITLESTRING_OFFSET UNITYSDK_OFFSET(0xF913040)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONTUTORIALGUIDEGROUPID_OFFSET UNITYSDK_OFFSET(0xF913270)
#define RPG_CLIENT_VORACITYINVASIONMODULE_GET_MAXINVASIONLEVEL_OFFSET UNITYSDK_OFFSET(0xF913190)

namespace RPG::Client {
namespace offsets {
struct VoracityInvasionModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71401u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AllInvadedFarmTypes = 0x10u;
    static constexpr ::std::size_t kField_InvadedFarmIDs = 0x18u;
    static constexpr ::std::size_t kField_m_FarmInvasionLevels = 0x20u;
    static constexpr ::std::size_t kField_WorldActivity = 0x28u;
    static constexpr ::std::size_t kField_m_NPCMonsterInvasionLevels = 0x30u;
    static constexpr ::std::size_t kField_m_MaxInvasionLevel = 0x38u;
    static constexpr ::std::size_t kField_m_MaxLevelInvasionTutorialGuideGroupID = 0x40u;
    static constexpr ::std::size_t kField_m_InvasionTutorialGuideGroupID = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF913420u;
    static constexpr ::std::uintptr_t kRva_GetVoracityInvasionLevel = 0xF910570u;
    static constexpr ::std::uintptr_t kRva_GetRogueTournWeekChallengeInvasionLevel = 0xF9105F0u;
    static constexpr ::std::uintptr_t kRva_GetVoracityInvasionLevelByGameEntity = 0xF910670u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF910E90u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF911570u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF9115B0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xF911870u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF9118B0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF9118F0u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_SendGetDataCsReq = 0xF9119D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetVoracityInvasionDataScRsp = 0xF911B20u;
    static constexpr ::std::uintptr_t kRva_m_OnVoracityInvasionChangeScNotify = 0xF912570u;
    static constexpr ::std::uintptr_t kRva_m_OnGetActivityVoracityInvasionDataScRsp = 0xF9126F0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncActivityVoracityInvasionDataScNotify = 0xF912DB0u;
    static constexpr ::std::uintptr_t kRva_m_InitFarmInvasionLevel = 0xF911010u;
    static constexpr ::std::uintptr_t kRva_m_InitNPCMonsterInvasionLevel = 0xF9112A0u;
    static constexpr ::std::uintptr_t kRva_m_IsInRogueTournPersonaMode = 0xF910700u;
    static constexpr ::std::uintptr_t kRva_m_GetRogueMonsterInvasionLevel = 0xF9108E0u;
    static constexpr ::std::uintptr_t kRva_m_GetFarmInvasionLevel = 0xF9109C0u;
    static constexpr ::std::uintptr_t kRva_m_GetStageInvasionLevel = 0xF910A90u;
    static constexpr ::std::uintptr_t kRva_m_GetMapMonsterInvasionLevel = 0xF910B70u;
    static constexpr ::std::uintptr_t kRva_GetFarmInvasionLevel = 0xF912EE0u;
    static constexpr ::std::uintptr_t kRva_GetInvasionLevelTitleString = 0xF913040u;
    static constexpr ::std::uintptr_t kRva_GetInvasionTutorialGuideGroupID = 0xF913270u;
    static constexpr ::std::uintptr_t kRva_get_MaxInvasionLevel = 0xF913190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VoracityInvasionModule_TypeDefinitionIndex = 71401u;
#pragma pack(push, 1)
class VoracityInvasionModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppObject* m_AllInvadedFarmTypes; // 0x10
    ::Il2CppDictionary<::RPG::GameCore::FarmTypeConfig, ::Il2CppObject*>* InvadedFarmIDs; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::FarmTypeConfig, ::System::UInt32>* m_FarmInvasionLevels; // 0x20
    ::RPG::Client::VoracityInvasionWorldActivity* WorldActivity; // 0x28
    ::Il2CppDictionary<::Il2CppObject*, ::System::UInt32>* m_NPCMonsterInvasionLevels; // 0x30
    ::std::uint8_t m_MaxInvasionLevel[0x8]; // 0x38 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t m_MaxLevelInvasionTutorialGuideGroupID[0x8]; // 0x40 (opaque: System.Nullable<System.UInt32>)
    ::std::uint8_t m_InvasionTutorialGuideGroupID[0x8]; // 0x48 (opaque: System.Nullable<System.UInt32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF913420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetVoracityInvasionLevel = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVoracityInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF910570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVoracityInvasionLevel"; using Fn = Fn_GetVoracityInvasionLevel; };
    ::System::Int32 GetVoracityInvasionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueTournWeekChallengeInvasionLevel = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRogueTournWeekChallengeInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF9105F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueTournWeekChallengeInvasionLevel"; using Fn = Fn_GetRogueTournWeekChallengeInvasionLevel; };
    ::System::Int32 GetRogueTournWeekChallengeInvasionLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETROGUETOURNWEEKCHALLENGEINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETROGUETOURNWEEKCHALLENGEINVASIONLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVoracityInvasionLevelByGameEntity = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetVoracityInvasionLevelByGameEntity { static constexpr ::std::uintptr_t rva = 0xF910670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVoracityInvasionLevelByGameEntity"; using Fn = Fn_GetVoracityInvasionLevelByGameEntity; };
    ::System::Int32 GetVoracityInvasionLevelByGameEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVELBYGAMEENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETVORACITYINVASIONLEVELBYGAMEENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF910E90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF911570u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF9115B0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xF911870u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF9118B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF9118F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SendGetDataCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetDataCsReq { static constexpr ::std::uintptr_t rva = 0xF9119D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetDataCsReq"; using Fn = Fn_SendGetDataCsReq; };
    ::System::Void SendGetDataCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_SENDGETDATACSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_SENDGETDATACSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetVoracityInvasionDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetVoracityInvasionDataScRsp { static constexpr ::std::uintptr_t rva = 0xF911B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetVoracityInvasionDataScRsp"; using Fn = Fn_m_OnGetVoracityInvasionDataScRsp; };
    ::System::Void m_OnGetVoracityInvasionDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ONGETVORACITYINVASIONDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ONGETVORACITYINVASIONDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnVoracityInvasionChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnVoracityInvasionChangeScNotify { static constexpr ::std::uintptr_t rva = 0xF912570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnVoracityInvasionChangeScNotify"; using Fn = Fn_m_OnVoracityInvasionChangeScNotify; };
    ::System::Void m_OnVoracityInvasionChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ONVORACITYINVASIONCHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ONVORACITYINVASIONCHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetActivityVoracityInvasionDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetActivityVoracityInvasionDataScRsp { static constexpr ::std::uintptr_t rva = 0xF9126F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetActivityVoracityInvasionDataScRsp"; using Fn = Fn_m_OnGetActivityVoracityInvasionDataScRsp; };
    ::System::Void m_OnGetActivityVoracityInvasionDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ONGETACTIVITYVORACITYINVASIONDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ONGETACTIVITYVORACITYINVASIONDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncActivityVoracityInvasionDataScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncActivityVoracityInvasionDataScNotify { static constexpr ::std::uintptr_t rva = 0xF912DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncActivityVoracityInvasionDataScNotify"; using Fn = Fn_m_OnSyncActivityVoracityInvasionDataScNotify; };
    ::System::Void m_OnSyncActivityVoracityInvasionDataScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ONSYNCACTIVITYVORACITYINVASIONDATASCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ONSYNCACTIVITYVORACITYINVASIONDATASCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitFarmInvasionLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFarmInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF911010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFarmInvasionLevel"; using Fn = Fn_m_InitFarmInvasionLevel; };
    ::System::Void m_InitFarmInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_INITFARMINVASIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_INITFARMINVASIONLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitNPCMonsterInvasionLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitNPCMonsterInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF9112A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitNPCMonsterInvasionLevel"; using Fn = Fn_m_InitNPCMonsterInvasionLevel; };
    ::System::Void m_InitNPCMonsterInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_INITNPCMONSTERINVASIONLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_INITNPCMONSTERINVASIONLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInRogueTournPersonaMode = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_m_IsInRogueTournPersonaMode { static constexpr ::std::uintptr_t rva = 0xF910700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInRogueTournPersonaMode"; using Fn = Fn_m_IsInRogueTournPersonaMode; };
    static ::System::Boolean m_IsInRogueTournPersonaMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_ISINROGUETOURNPERSONAMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_ISINROGUETOURNPERSONAMODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetRogueMonsterInvasionLevel = ::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetRogueMonsterInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF9108E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRogueMonsterInvasionLevel"; using Fn = Fn_m_GetRogueMonsterInvasionLevel; };
    static ::System::Int32 m_GetRogueMonsterInvasionLevel(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETROGUEMONSTERINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETROGUEMONSTERINVASIONLEVEL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetFarmInvasionLevel = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetFarmInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF9109C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetFarmInvasionLevel"; using Fn = Fn_m_GetFarmInvasionLevel; };
    ::System::Int32 m_GetFarmInvasionLevel(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETFARMINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETFARMINVASIONLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetStageInvasionLevel = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetStageInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF910A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStageInvasionLevel"; using Fn = Fn_m_GetStageInvasionLevel; };
    ::System::Int32 m_GetStageInvasionLevel(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETSTAGEINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETSTAGEINVASIONLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMapMonsterInvasionLevel = ::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_GetMapMonsterInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF910B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMapMonsterInvasionLevel"; using Fn = Fn_m_GetMapMonsterInvasionLevel; };
    ::System::Int32 m_GetMapMonsterInvasionLevel(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETMAPMONSTERINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETMAPMONSTERINVASIONLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFarmInvasionLevel = ::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*);
    struct Hook_GetFarmInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF912EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFarmInvasionLevel"; using Fn = Fn_GetFarmInvasionLevel; };
    ::System::UInt32 GetFarmInvasionLevel(::System::UInt32 a1, ::RPG::GameCore::FarmTypeConfig a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETFARMINVASIONLEVEL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::RPG::GameCore::FarmTypeConfig, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETFARMINVASIONLEVEL_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetInvasionLevelTitleString = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInvasionLevelTitleString { static constexpr ::std::uintptr_t rva = 0xF913040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvasionLevelTitleString"; using Fn = Fn_GetInvasionLevelTitleString; };
    ::System::String* GetInvasionLevelTitleString(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONLEVELTITLESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONLEVELTITLESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInvasionTutorialGuideGroupID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInvasionTutorialGuideGroupID { static constexpr ::std::uintptr_t rva = 0xF913270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInvasionTutorialGuideGroupID"; using Fn = Fn_GetInvasionTutorialGuideGroupID; };
    ::System::UInt32 GetInvasionTutorialGuideGroupID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONTUTORIALGUIDEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GETINVASIONTUTORIALGUIDEGROUPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxInvasionLevel = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxInvasionLevel { static constexpr ::std::uintptr_t rva = 0xF913190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxInvasionLevel"; using Fn = Fn_get_MaxInvasionLevel; };
    ::System::Int32 get_MaxInvasionLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VORACITYINVASIONMODULE_GET_MAXINVASIONLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VORACITYINVASIONMODULE_GET_MAXINVASIONLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VoracityInvasionModule) == 0x50, "VoracityInvasionModule size mismatch");
static_assert(offsetof(VoracityInvasionModule, m_AllInvadedFarmTypes) == 0x10, "VoracityInvasionModule.m_AllInvadedFarmTypes offset mismatch");
static_assert(offsetof(VoracityInvasionModule, InvadedFarmIDs) == 0x18, "VoracityInvasionModule.InvadedFarmIDs offset mismatch");
static_assert(offsetof(VoracityInvasionModule, m_FarmInvasionLevels) == 0x20, "VoracityInvasionModule.m_FarmInvasionLevels offset mismatch");
static_assert(offsetof(VoracityInvasionModule, WorldActivity) == 0x28, "VoracityInvasionModule.WorldActivity offset mismatch");
static_assert(offsetof(VoracityInvasionModule, m_NPCMonsterInvasionLevels) == 0x30, "VoracityInvasionModule.m_NPCMonsterInvasionLevels offset mismatch");
static_assert(offsetof(VoracityInvasionModule, m_MaxInvasionLevel) == 0x38, "VoracityInvasionModule.m_MaxInvasionLevel offset mismatch");
static_assert(offsetof(VoracityInvasionModule, m_MaxLevelInvasionTutorialGuideGroupID) == 0x40, "VoracityInvasionModule.m_MaxLevelInvasionTutorialGuideGroupID offset mismatch");
static_assert(offsetof(VoracityInvasionModule, m_InvasionTutorialGuideGroupID) == 0x48, "VoracityInvasionModule.m_InvasionTutorialGuideGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
