#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD699E60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_INIT_OFFSET UNITYSDK_OFFSET(0xD698540)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_EXITDUNGEON_OFFSET UNITYSDK_OFFSET(0xD698EB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_HANDLEEARLYFINISHDUNGEON_OFFSET UNITYSDK_OFFSET(0xD698F00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_ADDBATTLEHISTORY_OFFSET UNITYSDK_OFFSET(0xD698FF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SETCURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6990F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_UPDATE_OFFSET UNITYSDK_OFFSET(0xD699140)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GETFINALPROGRESS_OFFSET UNITYSDK_OFFSET(0xD699670)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_PROGRESSDELTA_OFFSET UNITYSDK_OFFSET(0xD699940)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SET_PROGRESSDELTA_OFFSET UNITYSDK_OFFSET(0xD699950)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_INCOMEHPPROGRESSDELTA_OFFSET UNITYSDK_OFFSET(0xD699960)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SET_INCOMEHPPROGRESSDELTA_OFFSET UNITYSDK_OFFSET(0xD699970)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_ASSISTDATALIST_OFFSET UNITYSDK_OFFSET(0xD699980)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_RESULTLIST_OFFSET UNITYSDK_OFFSET(0xD6999C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GETRESULTLIST_OFFSET UNITYSDK_OFFSET(0xD699A10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xD699C70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_BATTLEHISTORY_OFFSET UNITYSDK_OFFSET(0xD699D00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_BATTLEAVATARIDLIST_OFFSET UNITYSDK_OFFSET(0xD699D70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_DUNGEONDATA_OFFSET UNITYSDK_OFFSET(0xD699DE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_ISINDUNGEON_OFFSET UNITYSDK_OFFSET(0xD699E20)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveDungeonGamePlayContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78778u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardList = 0x10u;
    static constexpr ::std::size_t kField_m_DungeonData = 0x18u;
    static constexpr ::std::size_t kField_m_AssistDataList = 0x20u;
    static constexpr ::std::size_t kField_m_BattleHistory = 0x28u;
    static constexpr ::std::size_t kField_m_BattleAvatarIdList = 0x30u;
    static constexpr ::std::size_t kField_m_IsInDungeon = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentProgress = 0x3Cu;
    static constexpr ::std::size_t kField_m_ProgressDelta_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IncomeHpProgressDelta_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD699E60u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD698540u;
    static constexpr ::std::uintptr_t kRva_ExitDungeon = 0xD698EB0u;
    static constexpr ::std::uintptr_t kRva_HandleEarlyFinishDungeon = 0xD698F00u;
    static constexpr ::std::uintptr_t kRva_AddBattleHistory = 0xD698FF0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentProgress = 0xD6990F0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD699140u;
    static constexpr ::std::uintptr_t kRva_GetFinalProgress = 0xD699670u;
    static constexpr ::std::uintptr_t kRva_get_ProgressDelta = 0xD699940u;
    static constexpr ::std::uintptr_t kRva_set_ProgressDelta = 0xD699950u;
    static constexpr ::std::uintptr_t kRva_get_IncomeHpProgressDelta = 0xD699960u;
    static constexpr ::std::uintptr_t kRva_set_IncomeHpProgressDelta = 0xD699970u;
    static constexpr ::std::uintptr_t kRva_get_AssistDataList = 0xD699980u;
    static constexpr ::std::uintptr_t kRva_get_ResultList = 0xD6999C0u;
    static constexpr ::std::uintptr_t kRva_m_GetResultList = 0xD699A10u;
    static constexpr ::std::uintptr_t kRva_get_RewardList = 0xD699C70u;
    static constexpr ::std::uintptr_t kRva_get_BattleHistory = 0xD699D00u;
    static constexpr ::std::uintptr_t kRva_get_BattleAvatarIdList = 0xD699D70u;
    static constexpr ::std::uintptr_t kRva_get_DungeonData = 0xD699DE0u;
    static constexpr ::std::uintptr_t kRva_get_IsInDungeon = 0xD699E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveDungeonGamePlayContext_TypeDefinitionIndex = 78778u;
#pragma pack(push, 1)
class IdleLiveDungeonGamePlayContext : public ::Il2CppObject {
public:
    using RewardInfo = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonGamePlayContext__RewardInfo;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonGamePlayContext__RewardInfo>* m_RewardList; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* m_DungeonData; // 0x18
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonGamePlayAssistData*>* m_AssistDataList; // 0x20
    ::Il2CppList<::System::UInt32>* m_BattleHistory; // 0x28
    ::Il2CppList<::System::UInt32>* m_BattleAvatarIdList; // 0x30
    ::System::Boolean m_IsInDungeon; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_CurrentProgress; // 0x3C
    ::System::Int32 m_ProgressDelta_k_u_BackingField; // 0x40
    ::System::Int32 m_IncomeHpProgressDelta_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD699E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::CPFNEECKCMK*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD698540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::CPFNEECKCMK* a1, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPFNEECKCMK*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExitDungeon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitDungeon { static constexpr ::std::uintptr_t rva = 0xD698EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitDungeon"; using Fn = Fn_ExitDungeon; };
    ::System::Void ExitDungeon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_EXITDUNGEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_EXITDUNGEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HandleEarlyFinishDungeon = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HandleEarlyFinishDungeon { static constexpr ::std::uintptr_t rva = 0xD698F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleEarlyFinishDungeon"; using Fn = Fn_HandleEarlyFinishDungeon; };
    ::System::Void HandleEarlyFinishDungeon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_HANDLEEARLYFINISHDUNGEON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_HANDLEEARLYFINISHDUNGEON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBattleHistory = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddBattleHistory { static constexpr ::std::uintptr_t rva = 0xD698FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBattleHistory"; using Fn = Fn_AddBattleHistory; };
    ::System::Void AddBattleHistory(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_ADDBATTLEHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_ADDBATTLEHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCurrentProgress = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurrentProgress { static constexpr ::std::uintptr_t rva = 0xD6990F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentProgress"; using Fn = Fn_SetCurrentProgress; };
    ::System::Void SetCurrentProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SETCURRENTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SETCURRENTPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::LDCHLAKNODJ*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD699140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::LDCHLAKNODJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LDCHLAKNODJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFinalProgress = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinalProgress { static constexpr ::std::uintptr_t rva = 0xD699670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalProgress"; using Fn = Fn_GetFinalProgress; };
    ::System::UInt32 GetFinalProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GETFINALPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GETFINALPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressDelta = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressDelta { static constexpr ::std::uintptr_t rva = 0xD699940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressDelta"; using Fn = Fn_get_ProgressDelta; };
    ::System::Int32 get_ProgressDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_PROGRESSDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_PROGRESSDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressDelta = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ProgressDelta { static constexpr ::std::uintptr_t rva = 0xD699950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressDelta"; using Fn = Fn_set_ProgressDelta; };
    ::System::Void set_ProgressDelta(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SET_PROGRESSDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SET_PROGRESSDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncomeHpProgressDelta = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncomeHpProgressDelta { static constexpr ::std::uintptr_t rva = 0xD699960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncomeHpProgressDelta"; using Fn = Fn_get_IncomeHpProgressDelta; };
    ::System::Int32 get_IncomeHpProgressDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_INCOMEHPPROGRESSDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_INCOMEHPPROGRESSDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncomeHpProgressDelta = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IncomeHpProgressDelta { static constexpr ::std::uintptr_t rva = 0xD699970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncomeHpProgressDelta"; using Fn = Fn_set_IncomeHpProgressDelta; };
    ::System::Void set_IncomeHpProgressDelta(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SET_INCOMEHPPROGRESSDELTA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_SET_INCOMEHPPROGRESSDELTA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AssistDataList = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonGamePlayAssistData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssistDataList { static constexpr ::std::uintptr_t rva = 0xD699980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssistDataList"; using Fn = Fn_get_AssistDataList; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonGamePlayAssistData*>* get_AssistDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_ASSISTDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveDungeonGamePlayAssistData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_ASSISTDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultList { static constexpr ::std::uintptr_t rva = 0xD6999C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultList"; using Fn = Fn_get_ResultList; };
    ::Il2CppObject* get_ResultList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_RESULTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_RESULTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetResultList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetResultList { static constexpr ::std::uintptr_t rva = 0xD699A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetResultList"; using Fn = Fn_m_GetResultList; };
    ::Il2CppObject* m_GetResultList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GETRESULTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GETRESULTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardList { static constexpr ::std::uintptr_t rva = 0xD699C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardList"; using Fn = Fn_get_RewardList; };
    ::Il2CppObject* get_RewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_REWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_REWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleHistory = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleHistory { static constexpr ::std::uintptr_t rva = 0xD699D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleHistory"; using Fn = Fn_get_BattleHistory; };
    ::Il2CppObject* get_BattleHistory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_BATTLEHISTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_BATTLEHISTORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleAvatarIdList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAvatarIdList { static constexpr ::std::uintptr_t rva = 0xD699D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAvatarIdList"; using Fn = Fn_get_BattleAvatarIdList; };
    ::Il2CppObject* get_BattleAvatarIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_BATTLEAVATARIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_BATTLEAVATARIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DungeonData = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DungeonData { static constexpr ::std::uintptr_t rva = 0xD699DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DungeonData"; using Fn = Fn_get_DungeonData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* get_DungeonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_DUNGEONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_DUNGEONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInDungeon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInDungeon { static constexpr ::std::uintptr_t rva = 0xD699E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInDungeon"; using Fn = Fn_get_IsInDungeon; };
    ::System::Boolean get_IsInDungeon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_ISINDUNGEON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEDUNGEONGAMEPLAYCONTEXT_GET_ISINDUNGEON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveDungeonGamePlayContext) == 0x48, "IdleLiveDungeonGamePlayContext size mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_RewardList) == 0x10, "IdleLiveDungeonGamePlayContext.m_RewardList offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_DungeonData) == 0x18, "IdleLiveDungeonGamePlayContext.m_DungeonData offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_AssistDataList) == 0x20, "IdleLiveDungeonGamePlayContext.m_AssistDataList offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_BattleHistory) == 0x28, "IdleLiveDungeonGamePlayContext.m_BattleHistory offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_BattleAvatarIdList) == 0x30, "IdleLiveDungeonGamePlayContext.m_BattleAvatarIdList offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_IsInDungeon) == 0x38, "IdleLiveDungeonGamePlayContext.m_IsInDungeon offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_CurrentProgress) == 0x3C, "IdleLiveDungeonGamePlayContext.m_CurrentProgress offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_ProgressDelta_k_u_BackingField) == 0x40, "IdleLiveDungeonGamePlayContext.m_ProgressDelta_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveDungeonGamePlayContext, m_IncomeHpProgressDelta_k_u_BackingField) == 0x44, "IdleLiveDungeonGamePlayContext.m_IncomeHpProgressDelta_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
