#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0xD716370)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_INIT_OFFSET UNITYSDK_OFFSET(0xD7165A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SYNC_OFFSET UNITYSDK_OFFSET(0xD716660)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GETPLAYERRANKINFOLIST_OFFSET UNITYSDK_OFFSET(0xD7169D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GETLASTPLAYERRANKINFOLIST_OFFSET UNITYSDK_OFFSET(0xD716A10)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_OPENSTAGEINFOPAGEVIEW_OFFSET UNITYSDK_OFFSET(0xD716A50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_OPENSETTLEPAGEVIEW_OFFSET UNITYSDK_OFFSET(0xD716BB0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_UPDATEPLAYERLIST_OFFSET UNITYSDK_OFFSET(0xD716720)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_CURRENTMATCHNUMBER_OFFSET UNITYSDK_OFFSET(0xD716D10)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_CURRENTMATCHNUMBER_OFFSET UNITYSDK_OFFSET(0xD716D20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_TOTALMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xD716D30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_TOTALMATCHCOUNT_OFFSET UNITYSDK_OFFSET(0xD716D40)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xD716550)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PROGRESSNAME_OFFSET UNITYSDK_OFFSET(0xD716D50)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_PROGRESSNAME_OFFSET UNITYSDK_OFFSET(0xD716D60)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_STAGENAME_OFFSET UNITYSDK_OFFSET(0xD716D70)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_STAGENAME_OFFSET UNITYSDK_OFFSET(0xD716D80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PROGRESSID_OFFSET UNITYSDK_OFFSET(0xD716D90)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_PROGRESSID_OFFSET UNITYSDK_OFFSET(0xD716DA0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_ENEMYPLAYER_OFFSET UNITYSDK_OFFSET(0xD716DB0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD716E60)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xD716E70)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleGroupStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79557u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastPlayerRankInfoList = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerRankInfoList = 0x18u;
    static constexpr ::std::size_t kField_m_ProgressName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TotalMatchCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ProgressID_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_EmmyPlayerID = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentMatchNumber_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_StageName_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD716370u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD7165A0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Sync = 0xD716660u;
    static constexpr int kSlot_Sync = 4;
    static constexpr ::std::uintptr_t kRva_GetPlayerRankInfoList = 0xD7169D0u;
    static constexpr ::std::uintptr_t kRva_GetLastPlayerRankInfoList = 0xD716A10u;
    static constexpr ::std::uintptr_t kRva_OpenStageInfoPageView = 0xD716A50u;
    static constexpr int kSlot_OpenStageInfoPageView = 6;
    static constexpr ::std::uintptr_t kRva_OpenSettlePageView = 0xD716BB0u;
    static constexpr int kSlot_OpenSettlePageView = 7;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlayerList = 0xD716720u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMatchNumber = 0xD716D10u;
    static constexpr int kSlot_get_CurrentMatchNumber = 8;
    static constexpr ::std::uintptr_t kRva_set_CurrentMatchNumber = 0xD716D20u;
    static constexpr ::std::uintptr_t kRva_get_TotalMatchCount = 0xD716D30u;
    static constexpr int kSlot_get_TotalMatchCount = 9;
    static constexpr ::std::uintptr_t kRva_set_TotalMatchCount = 0xD716D40u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xD716550u;
    static constexpr int kSlot_get_Phase = 10;
    static constexpr ::std::uintptr_t kRva_get_ProgressName = 0xD716D50u;
    static constexpr int kSlot_get_ProgressName = 11;
    static constexpr ::std::uintptr_t kRva_set_ProgressName = 0xD716D60u;
    static constexpr ::std::uintptr_t kRva_get_StageName = 0xD716D70u;
    static constexpr int kSlot_get_StageName = 12;
    static constexpr ::std::uintptr_t kRva_set_StageName = 0xD716D80u;
    static constexpr ::std::uintptr_t kRva_get_ProgressID = 0xD716D90u;
    static constexpr int kSlot_get_ProgressID = 13;
    static constexpr ::std::uintptr_t kRva_set_ProgressID = 0xD716DA0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyPlayer = 0xD716DB0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xD716E60u;
    static constexpr int kSlot_get_RewardID = 14;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xD716E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleGroupStage_TypeDefinitionIndex = 79557u;
#pragma pack(push, 1)
class MarbleGroupStage : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* m_LastPlayerRankInfoList; // 0x10
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* m_PlayerRankInfoList; // 0x18
    ::RPG::Client::TextID m_ProgressName_k_u_BackingField; // 0x20
    ::System::UInt32 m_TotalMatchCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_ProgressID_k_u_BackingField; // 0x34
    ::System::UInt32 m_EmmyPlayerID; // 0x38
    ::System::UInt32 m_CurrentMatchNumber_k_u_BackingField; // 0x3C
    ::RPG::Client::TextID m_StageName_k_u_BackingField; // 0x40
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD716370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD7165A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xD716660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Sync(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetPlayerRankInfoList = ::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayerRankInfoList { static constexpr ::std::uintptr_t rva = 0xD7169D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerRankInfoList"; using Fn = Fn_GetPlayerRankInfoList; };
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* GetPlayerRankInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GETPLAYERRANKINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GETPLAYERRANKINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLastPlayerRankInfoList = ::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastPlayerRankInfoList { static constexpr ::std::uintptr_t rva = 0xD716A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastPlayerRankInfoList"; using Fn = Fn_GetLastPlayerRankInfoList; };
    ::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* GetLastPlayerRankInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GETLASTPLAYERRANKINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GETLASTPLAYERRANKINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenStageInfoPageView = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePlayerProgressInfo*, const ::MethodInfo*);
    struct Hook_OpenStageInfoPageView { static constexpr ::std::uintptr_t rva = 0xD716A50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OpenStageInfoPageView"; using Fn = Fn_OpenStageInfoPageView; };
    ::System::Void OpenStageInfoPageView(::RPG::Client::ActivityMarble::MarblePlayerProgressInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_OPENSTAGEINFOPAGEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePlayerProgressInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_OPENSTAGEINFOPAGEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenStageInfoPageView(::RPG::Client::ActivityMarble::MarblePlayerProgressInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OpenSettlePageView = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePlayerProgressInfo*, const ::MethodInfo*);
    struct Hook_OpenSettlePageView { static constexpr ::std::uintptr_t rva = 0xD716BB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OpenSettlePageView"; using Fn = Fn_OpenSettlePageView; };
    ::System::Void OpenSettlePageView(::RPG::Client::ActivityMarble::MarblePlayerProgressInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_OPENSETTLEPAGEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::MarblePlayerProgressInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_OPENSETTLEPAGEVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OpenSettlePageView(::RPG::Client::ActivityMarble::MarblePlayerProgressInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_UpdatePlayerList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdatePlayerList { static constexpr ::std::uintptr_t rva = 0xD716720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePlayerList"; using Fn = Fn_m_UpdatePlayerList; };
    ::System::Void m_UpdatePlayerList(::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_UPDATEPLAYERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityMarble::MarbleGroupPlayerRankInfo*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_UPDATEPLAYERLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CurrentMatchNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMatchNumber { static constexpr ::std::uintptr_t rva = 0xD716D10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_CurrentMatchNumber"; using Fn = Fn_get_CurrentMatchNumber; };
    ::System::UInt32 get_CurrentMatchNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_CURRENTMATCHNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_CURRENTMATCHNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CurrentMatchNumber() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_set_CurrentMatchNumber = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentMatchNumber { static constexpr ::std::uintptr_t rva = 0xD716D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMatchNumber"; using Fn = Fn_set_CurrentMatchNumber; };
    ::System::Void set_CurrentMatchNumber(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_CURRENTMATCHNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_CURRENTMATCHNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalMatchCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMatchCount { static constexpr ::std::uintptr_t rva = 0xD716D30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TotalMatchCount"; using Fn = Fn_get_TotalMatchCount; };
    ::System::UInt32 get_TotalMatchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_TOTALMATCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_TOTALMATCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TotalMatchCount() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_TotalMatchCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalMatchCount { static constexpr ::std::uintptr_t rva = 0xD716D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalMatchCount"; using Fn = Fn_set_TotalMatchCount; };
    ::System::Void set_TotalMatchCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_TOTALMATCHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_TOTALMATCHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::GameCore::MarblePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xD716550u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::GameCore::MarblePhaseType get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarblePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::MarblePhaseType CallVirtual_get_Phase() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::MarblePhaseType>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_ProgressName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressName { static constexpr ::std::uintptr_t rva = 0xD716D50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_ProgressName"; using Fn = Fn_get_ProgressName; };
    ::RPG::Client::TextID get_ProgressName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PROGRESSNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PROGRESSNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ProgressName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_ProgressName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_ProgressName { static constexpr ::std::uintptr_t rva = 0xD716D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressName"; using Fn = Fn_set_ProgressName; };
    ::System::Void set_ProgressName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_PROGRESSNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_PROGRESSNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageName { static constexpr ::std::uintptr_t rva = 0xD716D70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_StageName"; using Fn = Fn_get_StageName; };
    ::RPG::Client::TextID get_StageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_STAGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_STAGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_StageName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_set_StageName = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_StageName { static constexpr ::std::uintptr_t rva = 0xD716D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageName"; using Fn = Fn_set_StageName; };
    ::System::Void set_StageName(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_STAGENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_STAGENAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressID { static constexpr ::std::uintptr_t rva = 0xD716D90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ProgressID"; using Fn = Fn_get_ProgressID; };
    ::System::UInt32 get_ProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_PROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ProgressID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_set_ProgressID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ProgressID { static constexpr ::std::uintptr_t rva = 0xD716DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressID"; using Fn = Fn_set_ProgressID; };
    ::System::Void set_ProgressID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_PROGRESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_PROGRESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyPlayer = ::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyPlayer { static constexpr ::std::uintptr_t rva = 0xD716DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyPlayer"; using Fn = Fn_get_EnemyPlayer; };
    ::RPG::Client::ActivityMarble::MarblePvePlayer* get_EnemyPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_ENEMYPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_ENEMYPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xD716E60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_RewardID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xD716E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEGROUPSTAGE_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleGroupStage) == 0x58, "MarbleGroupStage size mismatch");
static_assert(offsetof(MarbleGroupStage, m_LastPlayerRankInfoList) == 0x10, "MarbleGroupStage.m_LastPlayerRankInfoList offset mismatch");
static_assert(offsetof(MarbleGroupStage, m_PlayerRankInfoList) == 0x18, "MarbleGroupStage.m_PlayerRankInfoList offset mismatch");
static_assert(offsetof(MarbleGroupStage, m_ProgressName_k_u_BackingField) == 0x20, "MarbleGroupStage.m_ProgressName_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleGroupStage, m_TotalMatchCount_k_u_BackingField) == 0x30, "MarbleGroupStage.m_TotalMatchCount_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleGroupStage, m_ProgressID_k_u_BackingField) == 0x34, "MarbleGroupStage.m_ProgressID_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleGroupStage, m_EmmyPlayerID) == 0x38, "MarbleGroupStage.m_EmmyPlayerID offset mismatch");
static_assert(offsetof(MarbleGroupStage, m_CurrentMatchNumber_k_u_BackingField) == 0x3C, "MarbleGroupStage.m_CurrentMatchNumber_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleGroupStage, m_StageName_k_u_BackingField) == 0x40, "MarbleGroupStage.m_StageName_k_u_BackingField offset mismatch");
static_assert(offsetof(MarbleGroupStage, m_RewardID_k_u_BackingField) == 0x50, "MarbleGroupStage.m_RewardID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
