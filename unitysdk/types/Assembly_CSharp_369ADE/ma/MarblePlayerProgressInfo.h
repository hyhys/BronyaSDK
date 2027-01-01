#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD727AF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD725A60)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_UPDATEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD725B30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_FETCHDEPENDANTSUBMISSIONIDS_OFFSET UNITYSDK_OFFSET(0xD726430)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_ISPVPUNLOCKMISSIONFINISH_OFFSET UNITYSDK_OFFSET(0xD7265E0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_OPENSTAGEINFOVIEW_OFFSET UNITYSDK_OFFSET(0xD726680)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_OPENSETTLEMENTRANKVIEW_OFFSET UNITYSDK_OFFSET(0xD726A70)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_STARTPVEMATCH_OFFSET UNITYSDK_OFFSET(0xD726BD0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CREATEMATCHCONTEXT_OFFSET UNITYSDK_OFFSET(0xD726EB0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_ISFINALMATCHOFSTAGE_OFFSET UNITYSDK_OFFSET(0xD727160)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GETCURMAINMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD7273B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_UPDATESTAGE_OFFSET UNITYSDK_OFFSET(0xD726040)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CREATESTAGEDATA_OFFSET UNITYSDK_OFFSET(0xD727700)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GETCURRENTPROGRESSID_OFFSET UNITYSDK_OFFSET(0xD725C10)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_PROGRESSID_OFFSET UNITYSDK_OFFSET(0xD725FF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_ENEMYPLAYER_OFFSET UNITYSDK_OFFSET(0xD7270B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0xD7278B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_SET_CURRENTSTAGE_OFFSET UNITYSDK_OFFSET(0xD7278C0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CURRENTSTAGETYPE_OFFSET UNITYSDK_OFFSET(0xD7278D0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD727A20)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD727A30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CANSTART_OFFSET UNITYSDK_OFFSET(0xD727A40)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePlayerProgressInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79565u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrentStage_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProgressRow = 0x18u;
    static constexpr ::std::size_t kField_m_PVP_Unlock_SubMission_ID = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD727AF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD725A60u;
    static constexpr ::std::uintptr_t kRva_UpdateProgress = 0xD725B30u;
    static constexpr ::std::uintptr_t kRva_FetchDependantSubMissionIDs = 0xD726430u;
    static constexpr ::std::uintptr_t kRva_IsPVPUnlockMissionFinish = 0xD7265E0u;
    static constexpr ::std::uintptr_t kRva_OpenStageInfoView = 0xD726680u;
    static constexpr ::std::uintptr_t kRva_OpenSettlementRankView = 0xD726A70u;
    static constexpr ::std::uintptr_t kRva_StartPVEMatch = 0xD726BD0u;
    static constexpr ::std::uintptr_t kRva_CreateMatchContext = 0xD726EB0u;
    static constexpr ::std::uintptr_t kRva_IsFinalMatchOfStage = 0xD727160u;
    static constexpr ::std::uintptr_t kRva_GetCurMainMissionData = 0xD7273B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStage = 0xD726040u;
    static constexpr ::std::uintptr_t kRva_m_CreateStageData = 0xD727700u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentProgressID = 0xD725C10u;
    static constexpr ::std::uintptr_t kRva_get_ProgressID = 0xD725FF0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyPlayer = 0xD7270B0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStage = 0xD7278B0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentStage = 0xD7278C0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentStageType = 0xD7278D0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD727A20u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xD727A30u;
    static constexpr ::std::uintptr_t kRva_get_CanStart = 0xD727A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePlayerProgressInfo_TypeDefinitionIndex = 79565u;
#pragma pack(push, 1)
class MarblePlayerProgressInfo : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ActivityMarble::MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0;
    ::RPG::Client::ActivityMarble::IMarbleTournamentStage* m_CurrentStage_k_u_BackingField; // 0x10
    ::RPG::GameCore::MarbleMatchInfoConfigRow* m_ProgressRow; // 0x18
    ::System::UInt32 m_PVP_Unlock_SubMission_ID; // 0x20
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD727AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD725A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateProgress = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateProgress { static constexpr ::std::uintptr_t rva = 0xD725B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProgress"; using Fn = Fn_UpdateProgress; };
    ::System::Void UpdateProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_UPDATEPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_UPDATEPROGRESS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FetchDependantSubMissionIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FetchDependantSubMissionIDs { static constexpr ::std::uintptr_t rva = 0xD726430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchDependantSubMissionIDs"; using Fn = Fn_FetchDependantSubMissionIDs; };
    ::System::Void FetchDependantSubMissionIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_FETCHDEPENDANTSUBMISSIONIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_FETCHDEPENDANTSUBMISSIONIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsPVPUnlockMissionFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPVPUnlockMissionFinish { static constexpr ::std::uintptr_t rva = 0xD7265E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPVPUnlockMissionFinish"; using Fn = Fn_IsPVPUnlockMissionFinish; };
    ::System::Boolean IsPVPUnlockMissionFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_ISPVPUNLOCKMISSIONFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_ISPVPUNLOCKMISSIONFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenStageInfoView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenStageInfoView { static constexpr ::std::uintptr_t rva = 0xD726680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenStageInfoView"; using Fn = Fn_OpenStageInfoView; };
    ::System::Void OpenStageInfoView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_OPENSTAGEINFOVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_OPENSTAGEINFOVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenSettlementRankView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenSettlementRankView { static constexpr ::std::uintptr_t rva = 0xD726A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenSettlementRankView"; using Fn = Fn_OpenSettlementRankView; };
    ::System::Void OpenSettlementRankView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_OPENSETTLEMENTRANKVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_OPENSETTLEMENTRANKVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPVEMatch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPVEMatch { static constexpr ::std::uintptr_t rva = 0xD726BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPVEMatch"; using Fn = Fn_StartPVEMatch; };
    ::System::Void StartPVEMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_STARTPVEMATCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_STARTPVEMATCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateMatchContext = ::RPG::Client::ActivityMarble::MarbleMatchContext* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateMatchContext { static constexpr ::std::uintptr_t rva = 0xD726EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMatchContext"; using Fn = Fn_CreateMatchContext; };
    ::RPG::Client::ActivityMarble::MarbleMatchContext* CreateMatchContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CREATEMATCHCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleMatchContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CREATEMATCHCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinalMatchOfStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinalMatchOfStage { static constexpr ::std::uintptr_t rva = 0xD727160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinalMatchOfStage"; using Fn = Fn_IsFinalMatchOfStage; };
    ::System::Boolean IsFinalMatchOfStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_ISFINALMATCHOFSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_ISFINALMATCHOFSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurMainMissionData = ::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurMainMissionData { static constexpr ::std::uintptr_t rva = 0xD7273B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurMainMissionData"; using Fn = Fn_GetCurMainMissionData; };
    ::RPG::Client::MainMissionData* GetCurMainMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GETCURMAINMISSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MainMissionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GETCURMAINMISSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateStage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateStage { static constexpr ::std::uintptr_t rva = 0xD726040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStage"; using Fn = Fn_m_UpdateStage; };
    ::System::Void m_UpdateStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_UPDATESTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_UPDATESTAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateStageData = ::RPG::Client::ActivityMarble::IMarbleTournamentStage* (*)(void*, ::RPG::GameCore::MarblePhaseType, const ::MethodInfo*);
    struct Hook_m_CreateStageData { static constexpr ::std::uintptr_t rva = 0xD727700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateStageData"; using Fn = Fn_m_CreateStageData; };
    ::RPG::Client::ActivityMarble::IMarbleTournamentStage* m_CreateStageData(::RPG::GameCore::MarblePhaseType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CREATESTAGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleTournamentStage* (*)(void*, ::RPG::GameCore::MarblePhaseType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_CREATESTAGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentProgressID { static constexpr ::std::uintptr_t rva = 0xD725C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentProgressID"; using Fn = Fn_m_GetCurrentProgressID; };
    ::System::UInt32 m_GetCurrentProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GETCURRENTPROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GETCURRENTPROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressID { static constexpr ::std::uintptr_t rva = 0xD725FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressID"; using Fn = Fn_get_ProgressID; };
    ::System::UInt32 get_ProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_PROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_PROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyPlayer = ::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyPlayer { static constexpr ::std::uintptr_t rva = 0xD7270B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyPlayer"; using Fn = Fn_get_EnemyPlayer; };
    ::RPG::Client::ActivityMarble::MarblePvePlayer* get_EnemyPlayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_ENEMYPLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarblePvePlayer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_ENEMYPLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentStage = ::RPG::Client::ActivityMarble::IMarbleTournamentStage* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStage { static constexpr ::std::uintptr_t rva = 0xD7278B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStage"; using Fn = Fn_get_CurrentStage; };
    ::RPG::Client::ActivityMarble::IMarbleTournamentStage* get_CurrentStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CURRENTSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::IMarbleTournamentStage* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CURRENTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentStage = ::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleTournamentStage*, const ::MethodInfo*);
    struct Hook_set_CurrentStage { static constexpr ::std::uintptr_t rva = 0xD7278C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentStage"; using Fn = Fn_set_CurrentStage; };
    ::System::Void set_CurrentStage(::RPG::Client::ActivityMarble::IMarbleTournamentStage* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_SET_CURRENTSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityMarble::IMarbleTournamentStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_SET_CURRENTSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentStageType = ::RPG::GameCore::MarblePhaseType (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentStageType { static constexpr ::std::uintptr_t rva = 0xD7278D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentStageType"; using Fn = Fn_get_CurrentStageType; };
    ::RPG::GameCore::MarblePhaseType get_CurrentStageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CURRENTSTAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MarblePhaseType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CURRENTSTAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD727A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xD727A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanStart { static constexpr ::std::uintptr_t rva = 0xD727A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanStart"; using Fn = Fn_get_CanStart; };
    ::System::Boolean get_CanStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CANSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_GET_CANSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePlayerProgressInfo) == 0x28, "MarblePlayerProgressInfo size mismatch");
static_assert(offsetof(MarblePlayerProgressInfo, m_CurrentStage_k_u_BackingField) == 0x10, "MarblePlayerProgressInfo.m_CurrentStage_k_u_BackingField offset mismatch");
static_assert(offsetof(MarblePlayerProgressInfo, m_ProgressRow) == 0x18, "MarblePlayerProgressInfo.m_ProgressRow offset mismatch");
static_assert(offsetof(MarblePlayerProgressInfo, m_PVP_Unlock_SubMission_ID) == 0x20, "MarblePlayerProgressInfo.m_PVP_Unlock_SubMission_ID offset mismatch");
static_assert(offsetof(MarblePlayerProgressInfo, m_IsFinished_k_u_BackingField) == 0x24, "MarblePlayerProgressInfo.m_IsFinished_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
