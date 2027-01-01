#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF7540A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF752F70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SETUSEDPASSENGERCARDINFOS_OFFSET UNITYSDK_OFFSET(0xF754170)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_ADDNEWCARDUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF753370)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_CHECKISUSEDBYUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF756990)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETUSEDPASSENGERCARDLIST_OFFSET UNITYSDK_OFFSET(0xF756AB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETPLAYCARDBRIEFINFOLIST_OFFSET UNITYSDK_OFFSET(0xF756AF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETPLAYSKILLBRIEFINFOLIST_OFFSET UNITYSDK_OFFSET(0xF756B30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETREWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0xF756B70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETUNLOCKSTEPIDLIST_OFFSET UNITYSDK_OFFSET(0xF756BB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_ISNEWCARD_OFFSET UNITYSDK_OFFSET(0xF756C30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_REFRESHSETTLEINFO_OFFSET UNITYSDK_OFFSET(0xF756900)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_SCORE_OFFSET UNITYSDK_OFFSET(0xF756CF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_SCORE_OFFSET UNITYSDK_OFFSET(0xF756D00)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_OLDSCORE_OFFSET UNITYSDK_OFFSET(0xF756D10)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_OLDSCORE_OFFSET UNITYSDK_OFFSET(0xF756D20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_MATCHCATEGORYINFO_OFFSET UNITYSDK_OFFSET(0xF756D30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_MATCHCATEGORYINFO_OFFSET UNITYSDK_OFFSET(0xF756D40)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_BUILDMGR_OFFSET UNITYSDK_OFFSET(0xF756D50)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_GOTBUILDCOINCNT_OFFSET UNITYSDK_OFFSET(0xF756DD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_GOTBUILDCOINCNT_OFFSET UNITYSDK_OFFSET(0xF756DE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_ORIGINBUILDCOINCNT_OFFSET UNITYSDK_OFFSET(0xF756DF0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_FINALBUILDCOINTCNT_OFFSET UNITYSDK_OFFSET(0xF756E70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_RANKINFO_OFFSET UNITYSDK_OFFSET(0xF756ED0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyMeetingResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77732u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardItemDataList = 0x10u;
    static constexpr ::std::size_t kField_m_UnlockStepIDList = 0x18u;
    static constexpr ::std::size_t kField_m_NewCardUniqueIDList = 0x20u;
    static constexpr ::std::size_t kField_m_MatchCategoryInfo_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Owner = 0x30u;
    static constexpr ::std::size_t kField_m_PlayCardAnimList = 0x38u;
    static constexpr ::std::size_t kField_m_PlaySkillAnimList = 0x40u;
    static constexpr ::std::size_t kField_m_UsedPassengerCardList = 0x48u;
    static constexpr ::std::size_t kField_m_Score_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_GotBuildCoinCnt_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_OldScore_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7540A0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF752F70u;
    static constexpr ::std::uintptr_t kRva_SetUsedPassengerCardInfos = 0xF754170u;
    static constexpr ::std::uintptr_t kRva_AddNewCardUniqueID = 0xF753370u;
    static constexpr ::std::uintptr_t kRva_CheckIsUsedByUniqueID = 0xF756990u;
    static constexpr ::std::uintptr_t kRva_GetUsedPassengerCardList = 0xF756AB0u;
    static constexpr ::std::uintptr_t kRva_GetPlayCardBriefInfoList = 0xF756AF0u;
    static constexpr ::std::uintptr_t kRva_GetPlaySkillBriefInfoList = 0xF756B30u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemList = 0xF756B70u;
    static constexpr ::std::uintptr_t kRva_GetUnlockStepIDList = 0xF756BB0u;
    static constexpr ::std::uintptr_t kRva_IsNewCard = 0xF756C30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSettleInfo = 0xF756900u;
    static constexpr ::std::uintptr_t kRva_get_Score = 0xF756CF0u;
    static constexpr ::std::uintptr_t kRva_set_Score = 0xF756D00u;
    static constexpr ::std::uintptr_t kRva_get_OldScore = 0xF756D10u;
    static constexpr ::std::uintptr_t kRva_set_OldScore = 0xF756D20u;
    static constexpr ::std::uintptr_t kRva_get_MatchCategoryInfo = 0xF756D30u;
    static constexpr ::std::uintptr_t kRva_set_MatchCategoryInfo = 0xF756D40u;
    static constexpr ::std::uintptr_t kRva_get_BuildMgr = 0xF756D50u;
    static constexpr ::std::uintptr_t kRva_get_GotBuildCoinCnt = 0xF756DD0u;
    static constexpr ::std::uintptr_t kRva_set_GotBuildCoinCnt = 0xF756DE0u;
    static constexpr ::std::uintptr_t kRva_get_OriginBuildCoinCnt = 0xF756DF0u;
    static constexpr ::std::uintptr_t kRva_get_FinalBuildCointCnt = 0xF756E70u;
    static constexpr ::std::uintptr_t kRva_get_RankInfo = 0xF756ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyMeetingResultInfo_TypeDefinitionIndex = 77732u;
#pragma pack(push, 1)
class TrainPartyMeetingResultInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItemDataList; // 0x10
    ::Il2CppObject* m_UnlockStepIDList; // 0x18
    ::Il2CppList<::System::UInt32>* m_NewCardUniqueIDList; // 0x20
    ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* m_MatchCategoryInfo_k_u_BackingField; // 0x28
    ::RPG::Client::TrainParty::TrainPartyMeetingData* m_Owner; // 0x30
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyCardAnimInfo*>* m_PlayCardAnimList; // 0x38
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* m_PlaySkillAnimList; // 0x40
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* m_UsedPassengerCardList; // 0x48
    ::System::UInt32 m_Score_k_u_BackingField; // 0x50
    ::System::UInt32 m_GotBuildCoinCnt_k_u_BackingField; // 0x54
    ::System::UInt32 m_OldScore_k_u_BackingField; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7540A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TrainParty::TrainPartyMeetingData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::AHHMLENLDEF*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF752F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::AHHMLENLDEF* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHHMLENLDEF*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetUsedPassengerCardInfos = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*);
    struct Hook_SetUsedPassengerCardInfos { static constexpr ::std::uintptr_t rva = 0xF754170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUsedPassengerCardInfos"; using Fn = Fn_SetUsedPassengerCardInfos; };
    ::System::Void SetUsedPassengerCardInfos(::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SETUSEDPASSENGERCARDINFOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SETUSEDPASSENGERCARDINFOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNewCardUniqueID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddNewCardUniqueID { static constexpr ::std::uintptr_t rva = 0xF753370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNewCardUniqueID"; using Fn = Fn_AddNewCardUniqueID; };
    ::System::Void AddNewCardUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_ADDNEWCARDUNIQUEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_ADDNEWCARDUNIQUEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsUsedByUniqueID = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsUsedByUniqueID { static constexpr ::std::uintptr_t rva = 0xF756990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsUsedByUniqueID"; using Fn = Fn_CheckIsUsedByUniqueID; };
    ::System::Boolean CheckIsUsedByUniqueID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_CHECKISUSEDBYUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_CHECKISUSEDBYUNIQUEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUsedPassengerCardList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUsedPassengerCardList { static constexpr ::std::uintptr_t rva = 0xF756AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUsedPassengerCardList"; using Fn = Fn_GetUsedPassengerCardList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* GetUsedPassengerCardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETUSEDPASSENGERCARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyMeetingPassengerCardInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETUSEDPASSENGERCARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayCardBriefInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyCardAnimInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlayCardBriefInfoList { static constexpr ::std::uintptr_t rva = 0xF756AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayCardBriefInfoList"; using Fn = Fn_GetPlayCardBriefInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyCardAnimInfo*>* GetPlayCardBriefInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETPLAYCARDBRIEFINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyCardAnimInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETPLAYCARDBRIEFINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlaySkillBriefInfoList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPlaySkillBriefInfoList { static constexpr ::std::uintptr_t rva = 0xF756B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlaySkillBriefInfoList"; using Fn = Fn_GetPlaySkillBriefInfoList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* GetPlaySkillBriefInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETPLAYSKILLBRIEFINFOLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartySkillAnimInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETPLAYSKILLBRIEFINFOLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardItemList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRewardItemList { static constexpr ::std::uintptr_t rva = 0xF756B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemList"; using Fn = Fn_GetRewardItemList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetRewardItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETREWARDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETREWARDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUnlockStepIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnlockStepIDList { static constexpr ::std::uintptr_t rva = 0xF756BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnlockStepIDList"; using Fn = Fn_GetUnlockStepIDList; };
    ::Il2CppObject* GetUnlockStepIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETUNLOCKSTEPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GETUNLOCKSTEPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNewCard = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNewCard { static constexpr ::std::uintptr_t rva = 0xF756C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNewCard"; using Fn = Fn_IsNewCard; };
    ::System::Boolean IsNewCard(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_ISNEWCARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_ISNEWCARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSettleInfo = ::System::Void (*)(void*, ::CAIHACOKAJO*, const ::MethodInfo*);
    struct Hook_m_RefreshSettleInfo { static constexpr ::std::uintptr_t rva = 0xF756900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSettleInfo"; using Fn = Fn_m_RefreshSettleInfo; };
    ::System::Void m_RefreshSettleInfo(::CAIHACOKAJO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_REFRESHSETTLEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CAIHACOKAJO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_REFRESHSETTLEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Score = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Score { static constexpr ::std::uintptr_t rva = 0xF756CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Score"; using Fn = Fn_get_Score; };
    ::System::UInt32 get_Score(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_SCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_SCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Score = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Score { static constexpr ::std::uintptr_t rva = 0xF756D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Score"; using Fn = Fn_set_Score; };
    ::System::Void set_Score(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_SCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_SCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OldScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OldScore { static constexpr ::std::uintptr_t rva = 0xF756D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OldScore"; using Fn = Fn_get_OldScore; };
    ::System::UInt32 get_OldScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_OLDSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_OLDSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OldScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_OldScore { static constexpr ::std::uintptr_t rva = 0xF756D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OldScore"; using Fn = Fn_set_OldScore; };
    ::System::Void set_OldScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_OLDSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_OLDSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MatchCategoryInfo = ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MatchCategoryInfo { static constexpr ::std::uintptr_t rva = 0xF756D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MatchCategoryInfo"; using Fn = Fn_get_MatchCategoryInfo; };
    ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* get_MatchCategoryInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_MATCHCATEGORYINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_MATCHCATEGORYINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MatchCategoryInfo = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo*, const ::MethodInfo*);
    struct Hook_set_MatchCategoryInfo { static constexpr ::std::uintptr_t rva = 0xF756D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MatchCategoryInfo"; using Fn = Fn_set_MatchCategoryInfo; };
    ::System::Void set_MatchCategoryInfo(::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_MATCHCATEGORYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyMeetingCategoryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_MATCHCATEGORYINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuildMgr = ::RPG::Client::TrainParty::TrainPartyBuildManager* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuildMgr { static constexpr ::std::uintptr_t rva = 0xF756D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildMgr"; using Fn = Fn_get_BuildMgr; };
    ::RPG::Client::TrainParty::TrainPartyBuildManager* get_BuildMgr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_BUILDMGR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_BUILDMGR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotBuildCoinCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotBuildCoinCnt { static constexpr ::std::uintptr_t rva = 0xF756DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotBuildCoinCnt"; using Fn = Fn_get_GotBuildCoinCnt; };
    ::System::UInt32 get_GotBuildCoinCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_GOTBUILDCOINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_GOTBUILDCOINCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GotBuildCoinCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GotBuildCoinCnt { static constexpr ::std::uintptr_t rva = 0xF756DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GotBuildCoinCnt"; using Fn = Fn_set_GotBuildCoinCnt; };
    ::System::Void set_GotBuildCoinCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_GOTBUILDCOINCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_SET_GOTBUILDCOINCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginBuildCoinCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginBuildCoinCnt { static constexpr ::std::uintptr_t rva = 0xF756DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginBuildCoinCnt"; using Fn = Fn_get_OriginBuildCoinCnt; };
    ::System::UInt32 get_OriginBuildCoinCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_ORIGINBUILDCOINCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_ORIGINBUILDCOINCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalBuildCointCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalBuildCointCnt { static constexpr ::std::uintptr_t rva = 0xF756E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalBuildCointCnt"; using Fn = Fn_get_FinalBuildCointCnt; };
    ::System::UInt32 get_FinalBuildCointCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_FINALBUILDCOINTCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_FINALBUILDCOINTCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RankInfo = ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RankInfo { static constexpr ::std::uintptr_t rva = 0xF756ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RankInfo"; using Fn = Fn_get_RankInfo; };
    ::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* get_RankInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_RANKINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyMeetingRankInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYMEETINGRESULTINFO_GET_RANKINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyMeetingResultInfo) == 0x60, "TrainPartyMeetingResultInfo size mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_RewardItemDataList) == 0x10, "TrainPartyMeetingResultInfo.m_RewardItemDataList offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_UnlockStepIDList) == 0x18, "TrainPartyMeetingResultInfo.m_UnlockStepIDList offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_NewCardUniqueIDList) == 0x20, "TrainPartyMeetingResultInfo.m_NewCardUniqueIDList offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_MatchCategoryInfo_k_u_BackingField) == 0x28, "TrainPartyMeetingResultInfo.m_MatchCategoryInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_Owner) == 0x30, "TrainPartyMeetingResultInfo.m_Owner offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_PlayCardAnimList) == 0x38, "TrainPartyMeetingResultInfo.m_PlayCardAnimList offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_PlaySkillAnimList) == 0x40, "TrainPartyMeetingResultInfo.m_PlaySkillAnimList offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_UsedPassengerCardList) == 0x48, "TrainPartyMeetingResultInfo.m_UsedPassengerCardList offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_Score_k_u_BackingField) == 0x50, "TrainPartyMeetingResultInfo.m_Score_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_GotBuildCoinCnt_k_u_BackingField) == 0x54, "TrainPartyMeetingResultInfo.m_GotBuildCoinCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyMeetingResultInfo, m_OldScore_k_u_BackingField) == 0x58, "TrainPartyMeetingResultInfo.m_OldScore_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
