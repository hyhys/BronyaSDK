#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF750330)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xF750390)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONREROLL_OFFSET UNITYSDK_OFFSET(0xF751A10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONUSECARDFINISH_OFFSET UNITYSDK_OFFSET(0xF752870)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ISREACHPOINT_OFFSET UNITYSDK_OFFSET(0xF7537A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETCATEGORYINFOBYTYPE_OFFSET UNITYSDK_OFFSET(0xF753800)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETALLCATEGORYINFOS_OFFSET UNITYSDK_OFFSET(0xF753920)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_REROLL_OFFSET UNITYSDK_OFFSET(0xF753960)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONCONFIRM_OFFSET UNITYSDK_OFFSET(0xF753DE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETLEFTCARDINFOLIST_OFFSET UNITYSDK_OFFSET(0xF754360)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETPASSENGERCARDINFOLIST_OFFSET UNITYSDK_OFFSET(0xF7543A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETPREVIEWINFO_OFFSET UNITYSDK_OFFSET(0xF7543E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETACTIVESKILLINFOLIST_OFFSET UNITYSDK_OFFSET(0xF7546A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCCATEGORYINFOS_OFFSET UNITYSDK_OFFSET(0xF750440)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCCURCARDS_OFFSET UNITYSDK_OFFSET(0xF751070)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCLEFTCARDS_OFFSET UNITYSDK_OFFSET(0xF7508D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_PASSENGERCARDINFOCOMPARE_OFFSET UNITYSDK_OFFSET(0xF754870)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_LEFTREFRESHCNT_OFFSET UNITYSDK_OFFSET(0xF754920)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_LEFTREFRESHCNT_OFFSET UNITYSDK_OFFSET(0xF754930)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_LEFTUSECARDCNT_OFFSET UNITYSDK_OFFSET(0xF754940)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_LEFTUSECARDCNT_OFFSET UNITYSDK_OFFSET(0xF754950)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF754960)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF754970)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF754980)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF754990)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_RANKINFO_OFFSET UNITYSDK_OFFSET(0xF7549A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_RANKINFO_OFFSET UNITYSDK_OFFSET(0xF7549B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_FUNDSITEMROW_OFFSET UNITYSDK_OFFSET(0xF7549C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_BUILDMGR_OFFSET UNITYSDK_OFFSET(0xF754A20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_RATIOBASE_OFFSET UNITYSDK_OFFSET(0xF754A80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_RATIOBASE_OFFSET UNITYSDK_OFFSET(0xF754A90)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77724u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CategoryInfoList = 0x10u;
    static constexpr ::std::size_t kField_m_RankInfo_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LeftCardInfoList = 0x20u;
    static constexpr ::std::size_t kField_m_CurPassengerCardList = 0x28u;
    static constexpr ::std::size_t kField_m_ResultInfo = 0x30u;
    static constexpr ::std::size_t kField_m_Owner = 0x38u;
    static constexpr ::std::size_t kField_m_RollInfo = 0x40u;
    static constexpr ::std::size_t kField_m_PreviewInfo = 0x48u;
    static constexpr ::std::size_t kField_m_RatioBase_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_LeftUseCardCnt_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ActionID = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsFinish_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_LeftRefreshCnt_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_ReachPoint = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF750330u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF750390u;
    static constexpr ::std::uintptr_t kRva_OnReroll = 0xF751A10u;
    static constexpr ::std::uintptr_t kRva_OnUseCardFinish = 0xF752870u;
    static constexpr ::std::uintptr_t kRva_IsReachPoint = 0xF7537A0u;
    static constexpr ::std::uintptr_t kRva_GetCategoryInfoByType = 0xF753800u;
    static constexpr ::std::uintptr_t kRva_GetAllCategoryInfos = 0xF753920u;
    static constexpr ::std::uintptr_t kRva_Reroll = 0xF753960u;
    static constexpr ::std::uintptr_t kRva_OnConfirm = 0xF753DE0u;
    static constexpr ::std::uintptr_t kRva_GetLeftCardInfoList = 0xF754360u;
    static constexpr ::std::uintptr_t kRva_GetPassengerCardInfoList = 0xF7543A0u;
    static constexpr ::std::uintptr_t kRva_GetPreviewInfo = 0xF7543E0u;
    static constexpr ::std::uintptr_t kRva_GetActiveSkillInfoList = 0xF7546A0u;
    static constexpr ::std::uintptr_t kRva_m_SyncCategoryInfos = 0xF750440u;
    static constexpr ::std::uintptr_t kRva_m_SyncCurCards = 0xF751070u;
    static constexpr ::std::uintptr_t kRva_m_SyncLeftCards = 0xF7508D0u;
    static constexpr ::std::uintptr_t kRva_m_PassengerCardInfoCompare = 0xF754870u;
    static constexpr ::std::uintptr_t kRva_get_LeftRefreshCnt = 0xF754920u;
    static constexpr ::std::uintptr_t kRva_set_LeftRefreshCnt = 0xF754930u;
    static constexpr ::std::uintptr_t kRva_get_LeftUseCardCnt = 0xF754940u;
    static constexpr ::std::uintptr_t kRva_set_LeftUseCardCnt = 0xF754950u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xF754960u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xF754970u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF754980u;
    static constexpr ::std::uintptr_t kRva_set_IsFinish = 0xF754990u;
    static constexpr ::std::uintptr_t kRva_get_RankInfo = 0xF7549A0u;
    static constexpr ::std::uintptr_t kRva_set_RankInfo = 0xF7549B0u;
    static constexpr ::std::uintptr_t kRva_get_FundsItemRow = 0xF7549C0u;
    static constexpr ::std::uintptr_t kRva_get_BuildMgr = 0xF754A20u;
    static constexpr ::std::uintptr_t kRva_get_RatioBase = 0xF754A80u;
    static constexpr ::std::uintptr_t kRva_set_RatioBase = 0xF754A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingData_TypeDefinitionIndex = 77724u;
#pragma pack(push, 1)
class TrainPartyMeetingData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::TrainParty::TrainPartyMeetingData__u_u_c;
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo*>* m_CategoryInfoList; // 0x10
    ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* m_RankInfo_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingLeftCardInfo*>* m_LeftCardInfoList; // 0x20
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* m_CurPassengerCardList; // 0x28
    ::RPG::Client::TrainParty::TrainPartyMeetingResultInfo* m_ResultInfo; // 0x30
    ::RPG::Client::TrainParty::TrainPartyGameInstance* m_Owner; // 0x38
    ::RPG::Client::TrainParty::TrainPartyMeetingRollInfo* m_RollInfo; // 0x40
    ::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo* m_PreviewInfo; // 0x48
    ::System::UInt32 m_RatioBase_k_u_BackingField; // 0x50
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x54
    ::System::UInt32 m_LeftUseCardCnt_k_u_BackingField; // 0x58
    ::System::UInt32 m_ActionID; // 0x5C
    ::System::Boolean m_IsFinish_k_u_BackingField; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::UInt32 m_LeftRefreshCnt_k_u_BackingField; // 0x64
    ::System::UInt32 m_ReachPoint; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF750330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainParty::TrainPartyGameInstance* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyGameInstance*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::OGAFHKMJELA*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF750390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::OGAFHKMJELA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OGAFHKMJELA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnReroll = ::System::Void (*)(void*, ::DJKACFOFFAH*, const ::MethodInfo*);
    struct Hook_OnReroll { static constexpr ::std::uintptr_t rva = 0xF751A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReroll"; using Fn = Fn_OnReroll; };
    ::System::Void OnReroll(::DJKACFOFFAH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONREROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DJKACFOFFAH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONREROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUseCardFinish = ::System::Void (*)(void*, ::AHHMLENLDEF*, const ::MethodInfo*);
    struct Hook_OnUseCardFinish { static constexpr ::std::uintptr_t rva = 0xF752870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUseCardFinish"; using Fn = Fn_OnUseCardFinish; };
    ::System::Void OnUseCardFinish(::AHHMLENLDEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONUSECARDFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHMLENLDEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONUSECARDFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsReachPoint = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsReachPoint { static constexpr ::std::uintptr_t rva = 0xF7537A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReachPoint"; using Fn = Fn_IsReachPoint; };
    ::System::Boolean IsReachPoint(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ISREACHPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ISREACHPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCategoryInfoByType = ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* (*)(void*, ::BGPPDMIPDDH, const ::MethodInfo*);
    struct Hook_GetCategoryInfoByType { static constexpr ::std::uintptr_t rva = 0xF753800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCategoryInfoByType"; using Fn = Fn_GetCategoryInfoByType; };
    ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* GetCategoryInfoByType(::BGPPDMIPDDH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETCATEGORYINFOBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* (*)(void*, ::BGPPDMIPDDH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETCATEGORYINFOBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllCategoryInfos = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllCategoryInfos { static constexpr ::std::uintptr_t rva = 0xF753920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllCategoryInfos"; using Fn = Fn_GetAllCategoryInfos; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo*>* GetAllCategoryInfos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETALLCATEGORYINFOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETALLCATEGORYINFOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Reroll = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*);
    struct Hook_Reroll { static constexpr ::std::uintptr_t rva = 0xF753960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reroll"; using Fn = Fn_Reroll; };
    ::System::Void Reroll(::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_REROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_REROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnConfirm = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*);
    struct Hook_OnConfirm { static constexpr ::std::uintptr_t rva = 0xF753DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnConfirm"; using Fn = Fn_OnConfirm; };
    ::System::Void OnConfirm(::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_ONCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLeftCardInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingLeftCardInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLeftCardInfoList { static constexpr ::std::uintptr_t rva = 0xF754360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftCardInfoList"; using Fn = Fn_GetLeftCardInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingLeftCardInfo*>* GetLeftCardInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETLEFTCARDINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingLeftCardInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETLEFTCARDINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPassengerCardInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPassengerCardInfoList { static constexpr ::std::uintptr_t rva = 0xF7543A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassengerCardInfoList"; using Fn = Fn_GetPassengerCardInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* GetPassengerCardInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETPASSENGERCARDINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETPASSENGERCARDINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreviewInfo = ::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo* (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*);
    struct Hook_GetPreviewInfo { static constexpr ::std::uintptr_t rva = 0xF7543E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewInfo"; using Fn = Fn_GetPreviewInfo; };
    ::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo* GetPreviewInfo(::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETPREVIEWINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyMeetingPreviewInfo* (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETPREVIEWINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveSkillInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActiveSkillInfoList { static constexpr ::std::uintptr_t rva = 0xF7546A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveSkillInfoList"; using Fn = Fn_GetActiveSkillInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*>* GetActiveSkillInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETACTIVESKILLINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyPassengerSkillInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GETACTIVESKILLINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncCategoryInfos = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncCategoryInfos { static constexpr ::std::uintptr_t rva = 0xF750440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncCategoryInfos"; using Fn = Fn_m_SyncCategoryInfos; };
    ::System::Void m_SyncCategoryInfos(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCCATEGORYINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCCATEGORYINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncCurCards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncCurCards { static constexpr ::std::uintptr_t rva = 0xF751070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncCurCards"; using Fn = Fn_m_SyncCurCards; };
    ::System::Void m_SyncCurCards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCCURCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCCURCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncLeftCards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncLeftCards { static constexpr ::std::uintptr_t rva = 0xF7508D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncLeftCards"; using Fn = Fn_m_SyncLeftCards; };
    ::System::Void m_SyncLeftCards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCLEFTCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SYNCLEFTCARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PassengerCardInfoCompare = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, const ::MethodInfo*);
    struct Hook_m_PassengerCardInfoCompare { static constexpr ::std::uintptr_t rva = 0xF754870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PassengerCardInfoCompare"; using Fn = Fn_m_PassengerCardInfoCompare; };
    ::System::Int32 m_PassengerCardInfoCompare(::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo* a1, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_PASSENGERCARDINFOCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, ::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_PASSENGERCARDINFOCOMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_LeftRefreshCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftRefreshCnt { static constexpr ::std::uintptr_t rva = 0xF754920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftRefreshCnt"; using Fn = Fn_get_LeftRefreshCnt; };
    ::System::UInt32 get_LeftRefreshCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_LEFTREFRESHCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_LEFTREFRESHCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftRefreshCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftRefreshCnt { static constexpr ::std::uintptr_t rva = 0xF754930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftRefreshCnt"; using Fn = Fn_set_LeftRefreshCnt; };
    ::System::Void set_LeftRefreshCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_LEFTREFRESHCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_LEFTREFRESHCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LeftUseCardCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LeftUseCardCnt { static constexpr ::std::uintptr_t rva = 0xF754940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LeftUseCardCnt"; using Fn = Fn_get_LeftUseCardCnt; };
    ::System::UInt32 get_LeftUseCardCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_LEFTUSECARDCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_LEFTUSECARDCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LeftUseCardCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LeftUseCardCnt { static constexpr ::std::uintptr_t rva = 0xF754950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LeftUseCardCnt"; using Fn = Fn_set_LeftUseCardCnt; };
    ::System::Void set_LeftUseCardCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_LEFTUSECARDCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_LEFTUSECARDCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xF754960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xF754970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF754980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinish = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinish { static constexpr ::std::uintptr_t rva = 0xF754990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinish"; using Fn = Fn_set_IsFinish; };
    ::System::Void set_IsFinish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_ISFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_ISFINISH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RankInfo = ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankInfo { static constexpr ::std::uintptr_t rva = 0xF7549A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankInfo"; using Fn = Fn_get_RankInfo; };
    ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* get_RankInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_RANKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_RANKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RankInfo = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo*, const ::MethodInfo*);
    struct Hook_set_RankInfo { static constexpr ::std::uintptr_t rva = 0xF7549B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RankInfo"; using Fn = Fn_set_RankInfo; };
    ::System::Void set_RankInfo(::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_RANKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_RANKINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FundsItemRow = ::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FundsItemRow { static constexpr ::std::uintptr_t rva = 0xF7549C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FundsItemRow"; using Fn = Fn_get_FundsItemRow; };
    ::RPG::GameCore::ItemRow* get_FundsItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_FUNDSITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_FUNDSITEMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuildMgr = ::RPG::Client::TrainParty::TrainPartyBuildManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuildMgr { static constexpr ::std::uintptr_t rva = 0xF754A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildMgr"; using Fn = Fn_get_BuildMgr; };
    ::RPG::Client::TrainParty::TrainPartyBuildManager* get_BuildMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_BUILDMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_BUILDMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RatioBase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatioBase { static constexpr ::std::uintptr_t rva = 0xF754A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RatioBase"; using Fn = Fn_get_RatioBase; };
    ::System::UInt32 get_RatioBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_RATIOBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_GET_RATIOBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RatioBase = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RatioBase { static constexpr ::std::uintptr_t rva = 0xF754A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RatioBase"; using Fn = Fn_set_RatioBase; };
    ::System::Void set_RatioBase(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_RATIOBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGDATA_SET_RATIOBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingData) == 0x70, "TrainPartyMeetingData size mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_CategoryInfoList) == 0x10, "TrainPartyMeetingData.m_CategoryInfoList offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_RankInfo_k_u_BackingField) == 0x18, "TrainPartyMeetingData.m_RankInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_LeftCardInfoList) == 0x20, "TrainPartyMeetingData.m_LeftCardInfoList offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_CurPassengerCardList) == 0x28, "TrainPartyMeetingData.m_CurPassengerCardList offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_ResultInfo) == 0x30, "TrainPartyMeetingData.m_ResultInfo offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_Owner) == 0x38, "TrainPartyMeetingData.m_Owner offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_RollInfo) == 0x40, "TrainPartyMeetingData.m_RollInfo offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_PreviewInfo) == 0x48, "TrainPartyMeetingData.m_PreviewInfo offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_RatioBase_k_u_BackingField) == 0x50, "TrainPartyMeetingData.m_RatioBase_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_TotalScore_k_u_BackingField) == 0x54, "TrainPartyMeetingData.m_TotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_LeftUseCardCnt_k_u_BackingField) == 0x58, "TrainPartyMeetingData.m_LeftUseCardCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_ActionID) == 0x5C, "TrainPartyMeetingData.m_ActionID offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_IsFinish_k_u_BackingField) == 0x60, "TrainPartyMeetingData.m_IsFinish_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_LeftRefreshCnt_k_u_BackingField) == 0x64, "TrainPartyMeetingData.m_LeftRefreshCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingData, m_ReachPoint) == 0x68, "TrainPartyMeetingData.m_ReachPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
