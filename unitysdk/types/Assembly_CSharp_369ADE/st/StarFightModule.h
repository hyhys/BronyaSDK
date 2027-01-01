#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_STARFIGHTMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF550870)
#define RPG_CLIENT_STARFIGHTMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF54E5A0)
#define RPG_CLIENT_STARFIGHTMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF54E9D0)
#define RPG_CLIENT_STARFIGHTMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF54EB60)
#define RPG_CLIENT_STARFIGHTMODULE_GETSTARFIGHTGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF54EBA0)
#define RPG_CLIENT_STARFIGHTMODULE_GETSTARFIGHTGROUPDATALIST_OFFSET UNITYSDK_OFFSET(0xF54EC50)
#define RPG_CLIENT_STARFIGHTMODULE_GETNEWUNLOCKANIMGROUPS_OFFSET UNITYSDK_OFFSET(0xF54EC90)
#define RPG_CLIENT_STARFIGHTMODULE_TRIGGERENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xF54F090)
#define RPG_CLIENT_STARFIGHTMODULE_RESTARTENTERBATTLE_OFFSET UNITYSDK_OFFSET(0xF54F450)
#define RPG_CLIENT_STARFIGHTMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF54F620)
#define RPG_CLIENT_STARFIGHTMODULE_CLEARNEWGROUP_OFFSET UNITYSDK_OFFSET(0xF54F900)
#define RPG_CLIENT_STARFIGHTMODULE_ISALLGROUPHARDCHALLENGED_OFFSET UNITYSDK_OFFSET(0xF54C9C0)
#define RPG_CLIENT_STARFIGHTMODULE_ONCMDGETSTARFIGHTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF54FDA0)
#define RPG_CLIENT_STARFIGHTMODULE_ONCMDSTARFIGHTDATACHANGENOTIFY_OFFSET UNITYSDK_OFFSET(0xF550440)
#define RPG_CLIENT_STARFIGHTMODULE_SYNGROUPINFO_OFFSET UNITYSDK_OFFSET(0xF550140)
#define RPG_CLIENT_STARFIGHTMODULE_INITGROUPDATA_OFFSET UNITYSDK_OFFSET(0xF54E6E0)
#define RPG_CLIENT_STARFIGHTMODULE_ONPVEBATTLERESULTSCRSP_OFFSET UNITYSDK_OFFSET(0xF5504C0)
#define RPG_CLIENT_STARFIGHTMODULE_GET_LASTBATTLEWAVE_OFFSET UNITYSDK_OFFSET(0xF550830)

namespace RPG::Client {
namespace offsets {
struct StarFightModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71132u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StarFightGroupDataDic = 0x10u;
    static constexpr ::std::size_t kField_m_StarFightGroupDataList = 0x18u;
    static constexpr ::std::size_t kField_m_LastBattleAvatar = 0x20u;
    static constexpr ::std::size_t kField_BattleTitle = 0x28u;
    static constexpr ::std::size_t kField_m_LastBattleWave = 0x38u;
    static constexpr ::std::size_t kField_BattleLevel = 0x3Cu;
    static constexpr ::std::size_t kField_m_AutoShowGroupID = 0x40u;
    static constexpr ::std::size_t kField_BattleGroupID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF550870u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF54E5A0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF54E9D0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF54EB60u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_GetStarFightGroupData = 0xF54EBA0u;
    static constexpr ::std::uintptr_t kRva_GetStarFightGroupDataList = 0xF54EC50u;
    static constexpr ::std::uintptr_t kRva_GetNewUnlockAnimGroups = 0xF54EC90u;
    static constexpr ::std::uintptr_t kRva_TriggerEnterBattle = 0xF54F090u;
    static constexpr ::std::uintptr_t kRva_RestartEnterBattle = 0xF54F450u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xF54F620u;
    static constexpr ::std::uintptr_t kRva_ClearNewGroup = 0xF54F900u;
    static constexpr ::std::uintptr_t kRva_IsAllGroupHardChallenged = 0xF54C9C0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetStarFightDataScRsp = 0xF54FDA0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdStarFightDataChangeNotify = 0xF550440u;
    static constexpr ::std::uintptr_t kRva_m_SynGroupInfo = 0xF550140u;
    static constexpr ::std::uintptr_t kRva_m_InitGroupData = 0xF54E6E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPVEBattleResultScRsp = 0xF5504C0u;
    static constexpr ::std::uintptr_t kRva_get_LastBattleWave = 0xF550830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StarFightModule_TypeDefinitionIndex = 71132u;
#pragma pack(push, 1)
class StarFightModule : public ::RPG::Client::BaseModule {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::StarFightGroupData*>* m_StarFightGroupDataDic; // 0x10
    ::Il2CppList<::RPG::Client::StarFightGroupData*>* m_StarFightGroupDataList; // 0x18
    ::Il2CppList<::EBGJAKBKPAN*>* m_LastBattleAvatar; // 0x20
    ::RPG::Client::TextID BattleTitle; // 0x28
    ::System::UInt32 m_LastBattleWave; // 0x38
    ::System::UInt32 BattleLevel; // 0x3C
    ::System::Int32 m_AutoShowGroupID; // 0x40
    ::System::UInt32 BattleGroupID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF550870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF54E5A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF54E9D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF54EB60u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetStarFightGroupData = ::RPG::Client::StarFightGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStarFightGroupData { static constexpr ::std::uintptr_t rva = 0xF54EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarFightGroupData"; using Fn = Fn_GetStarFightGroupData; };
    ::RPG::Client::StarFightGroupData* GetStarFightGroupData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_GETSTARFIGHTGROUPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StarFightGroupData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_GETSTARFIGHTGROUPDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStarFightGroupDataList = ::Il2CppList<::RPG::Client::StarFightGroupData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarFightGroupDataList { static constexpr ::std::uintptr_t rva = 0xF54EC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarFightGroupDataList"; using Fn = Fn_GetStarFightGroupDataList; };
    ::Il2CppList<::RPG::Client::StarFightGroupData*>* GetStarFightGroupDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_GETSTARFIGHTGROUPDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::StarFightGroupData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_GETSTARFIGHTGROUPDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNewUnlockAnimGroups = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNewUnlockAnimGroups { static constexpr ::std::uintptr_t rva = 0xF54EC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNewUnlockAnimGroups"; using Fn = Fn_GetNewUnlockAnimGroups; };
    ::Il2CppList<::System::UInt32>* GetNewUnlockAnimGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_GETNEWUNLOCKANIMGROUPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_GETNEWUNLOCKANIMGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerEnterBattle = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_TriggerEnterBattle { static constexpr ::std::uintptr_t rva = 0xF54F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEnterBattle"; using Fn = Fn_TriggerEnterBattle; };
    ::System::Void TriggerEnterBattle(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_TRIGGERENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_TRIGGERENTERBATTLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RestartEnterBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestartEnterBattle { static constexpr ::std::uintptr_t rva = 0xF54F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestartEnterBattle"; using Fn = Fn_RestartEnterBattle; };
    ::System::Void RestartEnterBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_RESTARTENTERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_RESTARTENTERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xF54F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearNewGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearNewGroup { static constexpr ::std::uintptr_t rva = 0xF54F900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearNewGroup"; using Fn = Fn_ClearNewGroup; };
    ::System::Void ClearNewGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_CLEARNEWGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_CLEARNEWGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllGroupHardChallenged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllGroupHardChallenged { static constexpr ::std::uintptr_t rva = 0xF54C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllGroupHardChallenged"; using Fn = Fn_IsAllGroupHardChallenged; };
    ::System::Boolean IsAllGroupHardChallenged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_ISALLGROUPHARDCHALLENGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_ISALLGROUPHARDCHALLENGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdGetStarFightDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetStarFightDataScRsp { static constexpr ::std::uintptr_t rva = 0xF54FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetStarFightDataScRsp"; using Fn = Fn_m_OnCmdGetStarFightDataScRsp; };
    ::System::Void m_OnCmdGetStarFightDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_ONCMDGETSTARFIGHTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_ONCMDGETSTARFIGHTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdStarFightDataChangeNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdStarFightDataChangeNotify { static constexpr ::std::uintptr_t rva = 0xF550440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdStarFightDataChangeNotify"; using Fn = Fn_m_OnCmdStarFightDataChangeNotify; };
    ::System::Void m_OnCmdStarFightDataChangeNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_ONCMDSTARFIGHTDATACHANGENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_ONCMDSTARFIGHTDATACHANGENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SynGroupInfo = ::System::Void (*)(void*, ::JFGCABMMKAB*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SynGroupInfo { static constexpr ::std::uintptr_t rva = 0xF550140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SynGroupInfo"; using Fn = Fn_m_SynGroupInfo; };
    ::System::Void m_SynGroupInfo(::JFGCABMMKAB* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_SYNGROUPINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JFGCABMMKAB*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_SYNGROUPINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitGroupData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGroupData { static constexpr ::std::uintptr_t rva = 0xF54E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGroupData"; using Fn = Fn_m_InitGroupData; };
    ::System::Void m_InitGroupData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_INITGROUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_INITGROUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnPVEBattleResultScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPVEBattleResultScRsp { static constexpr ::std::uintptr_t rva = 0xF5504C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPVEBattleResultScRsp"; using Fn = Fn_m_OnPVEBattleResultScRsp; };
    ::System::Void m_OnPVEBattleResultScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_ONPVEBATTLERESULTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_ONPVEBATTLERESULTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LastBattleWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastBattleWave { static constexpr ::std::uintptr_t rva = 0xF550830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastBattleWave"; using Fn = Fn_get_LastBattleWave; };
    ::System::UInt32 get_LastBattleWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STARFIGHTMODULE_GET_LASTBATTLEWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STARFIGHTMODULE_GET_LASTBATTLEWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StarFightModule) == 0x48, "StarFightModule size mismatch");
static_assert(offsetof(StarFightModule, m_StarFightGroupDataDic) == 0x10, "StarFightModule.m_StarFightGroupDataDic offset mismatch");
static_assert(offsetof(StarFightModule, m_StarFightGroupDataList) == 0x18, "StarFightModule.m_StarFightGroupDataList offset mismatch");
static_assert(offsetof(StarFightModule, m_LastBattleAvatar) == 0x20, "StarFightModule.m_LastBattleAvatar offset mismatch");
static_assert(offsetof(StarFightModule, BattleTitle) == 0x28, "StarFightModule.BattleTitle offset mismatch");
static_assert(offsetof(StarFightModule, m_LastBattleWave) == 0x38, "StarFightModule.m_LastBattleWave offset mismatch");
static_assert(offsetof(StarFightModule, BattleLevel) == 0x3C, "StarFightModule.BattleLevel offset mismatch");
static_assert(offsetof(StarFightModule, m_AutoShowGroupID) == 0x40, "StarFightModule.m_AutoShowGroupID offset mismatch");
static_assert(offsetof(StarFightModule, BattleGroupID) == 0x44, "StarFightModule.BattleGroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
