#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveNodeType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6C1870)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6C1540)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_OWNERCHAPTER_OFFSET UNITYSDK_OFFSET(0xD6C1590)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD6C15D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_CHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD6C15E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xD6C15F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xD6C1600)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_SUBNODEINDEX_OFFSET UNITYSDK_OFFSET(0xD6C1610)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_RECOMMENDCRYSTALNUM_OFFSET UNITYSDK_OFFSET(0xD6C1660)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_RECOMMENDDUNGEONFLOOR_OFFSET UNITYSDK_OFFSET(0xD6C16C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD6C1720)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD6C1730)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHATPHASE_OFFSET UNITYSDK_OFFSET(0xD6C1740)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHESTDROPRATE_OFFSET UNITYSDK_OFFSET(0xD6C1750)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TICKETDROPRATE_OFFSET UNITYSDK_OFFSET(0xD6C1760)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CRYSTALDROPRATE_OFFSET UNITYSDK_OFFSET(0xD6C1770)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xD6C1780)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_BGMSTATE_OFFSET UNITYSDK_OFFSET(0xD6C1790)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_SUGGESTPOWER_OFFSET UNITYSDK_OFFSET(0xD6C17A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_SUGGESTPOWER_OFFSET UNITYSDK_OFFSET(0xD6C17C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_ISAUTONEXTNODE_OFFSET UNITYSDK_OFFSET(0xD6C17D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TYPETITLE_OFFSET UNITYSDK_OFFSET(0xD6C17E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_TYPETITLE_OFFSET UNITYSDK_OFFSET(0xD6C17F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_EMOJIPHASEID_OFFSET UNITYSDK_OFFSET(0xD6C1800)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_LIVEROOMEXPGAINONFINISHED_OFFSET UNITYSDK_OFFSET(0xD6C1810)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_BOSSDATA_OFFSET UNITYSDK_OFFSET(0xD6C1820)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_BOSSDATA_OFFSET UNITYSDK_OFFSET(0xD6C1830)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_DISPLAYREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD6C1840)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_DISPLAYREWARDITEMS_OFFSET UNITYSDK_OFFSET(0xD6C1850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CANTRIGGERAMPHOREUSBUFF_OFFSET UNITYSDK_OFFSET(0xD6C1860)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITTYPEDATA_OFFSET UNITYSDK_OFFSET(0xD6C1A90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITSUBNODES_OFFSET UNITYSDK_OFFSET(0xD6C1B20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITCURSUBNODE_OFFSET UNITYSDK_OFFSET(0xD6C1F30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_TRYINITBOSSDATA_OFFSET UNITYSDK_OFFSET(0xD6C1FB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETNODEICON_OFFSET UNITYSDK_OFFSET(0xD6C2090)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_HASBATTLE_OFFSET UNITYSDK_OFFSET(0xD6C21E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISEVENTNODE_OFFSET UNITYSDK_OFFSET(0xD6C2230)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISSHOWBOSSSUCCHINT_OFFSET UNITYSDK_OFFSET(0xD6C2280)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISBOSSNODE_OFFSET UNITYSDK_OFFSET(0xD6C22D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_UPDATEDISPLAYREWARDS_OFFSET UNITYSDK_OFFSET(0xD6C2320)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_UPDATECURSUBNODE_OFFSET UNITYSDK_OFFSET(0xD6C23A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETSTAGEID_OFFSET UNITYSDK_OFFSET(0xD6C2430)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISATLASTSUBNODE_OFFSET UNITYSDK_OFFSET(0xD6C2480)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETCURSUBNODEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6C2520)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETMAXSUBNODEPROGRESS_OFFSET UNITYSDK_OFFSET(0xD6C2620)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETALLREWARDSDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xD6C2670)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETDROPRATE_OFFSET UNITYSDK_OFFSET(0xD6C28B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_HASDROPRATEINCREASE_OFFSET UNITYSDK_OFFSET(0xD6C2920)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETRANKTEXTID_OFFSET UNITYSDK_OFFSET(0xD6C2A50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETCURSUBNODEPROGRESS_B_89_0_OFFSET UNITYSDK_OFFSET(0xD6C2C30)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78721u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubNodes = 0x10u;
    static constexpr ::std::size_t kField_m_CurSubNode = 0x18u;
    static constexpr ::std::size_t kField_m_NodeIconProvider = 0x20u;
    static constexpr ::std::size_t kField_m_DisplayRewardItems_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_PossibleEventIDs = 0x30u;
    static constexpr ::std::size_t kField_m_BossData_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_BGMState_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_OwnerChapter = 0x48u;
    static constexpr ::std::size_t kField_m_SuggestPower_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TypeTitle_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_RankATimeLimit = 0x78u;
    static constexpr ::std::size_t kField_m_LiveRoomExpGainOnFinished_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_ChapterIndex_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_ChestDropRate_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_IsAutoNextNode_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x8Du;
    static constexpr ::std::size_t kField_m_CanTriggerAmphoreusBuff_k_u_BackingField = 0x8Eu;
    static constexpr ::std::size_t kField_m_CrystalDropRate_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_RankSTimeLimit = 0x98u;
    static constexpr ::std::size_t kField_m_Type = 0xA0u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_ChatPhase_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_EmojiPhaseId_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_m_TicketDropRate_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_IdleIncome = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6C1870u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD6C1540u;
    static constexpr ::std::uintptr_t kRva_get_OwnerChapter = 0xD6C1590u;
    static constexpr ::std::uintptr_t kRva_get_ChapterIndex = 0xD6C15D0u;
    static constexpr ::std::uintptr_t kRva_set_ChapterIndex = 0xD6C15E0u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xD6C15F0u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xD6C1600u;
    static constexpr ::std::uintptr_t kRva_get_SubNodeIndex = 0xD6C1610u;
    static constexpr ::std::uintptr_t kRva_get_RecommendCrystalNum = 0xD6C1660u;
    static constexpr ::std::uintptr_t kRva_get_RecommendDungeonFloor = 0xD6C16C0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD6C1720u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xD6C1730u;
    static constexpr ::std::uintptr_t kRva_get_ChatPhase = 0xD6C1740u;
    static constexpr ::std::uintptr_t kRva_get_ChestDropRate = 0xD6C1750u;
    static constexpr ::std::uintptr_t kRva_get_TicketDropRate = 0xD6C1760u;
    static constexpr ::std::uintptr_t kRva_get_CrystalDropRate = 0xD6C1770u;
    static constexpr ::std::uintptr_t kRva_get_BGMState = 0xD6C1780u;
    static constexpr ::std::uintptr_t kRva_set_BGMState = 0xD6C1790u;
    static constexpr ::std::uintptr_t kRva_get_SuggestPower = 0xD6C17A0u;
    static constexpr ::std::uintptr_t kRva_set_SuggestPower = 0xD6C17C0u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoNextNode = 0xD6C17D0u;
    static constexpr ::std::uintptr_t kRva_get_TypeTitle = 0xD6C17E0u;
    static constexpr ::std::uintptr_t kRva_set_TypeTitle = 0xD6C17F0u;
    static constexpr ::std::uintptr_t kRva_get_EmojiPhaseId = 0xD6C1800u;
    static constexpr ::std::uintptr_t kRva_get_LiveRoomExpGainOnFinished = 0xD6C1810u;
    static constexpr ::std::uintptr_t kRva_get_BossData = 0xD6C1820u;
    static constexpr ::std::uintptr_t kRva_set_BossData = 0xD6C1830u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRewardItems = 0xD6C1840u;
    static constexpr ::std::uintptr_t kRva_set_DisplayRewardItems = 0xD6C1850u;
    static constexpr ::std::uintptr_t kRva_get_CanTriggerAmphoreusBuff = 0xD6C1860u;
    static constexpr ::std::uintptr_t kRva_m_InitTypeData = 0xD6C1A90u;
    static constexpr ::std::uintptr_t kRva_m_InitSubNodes = 0xD6C1B20u;
    static constexpr ::std::uintptr_t kRva_m_InitCurSubNode = 0xD6C1F30u;
    static constexpr ::std::uintptr_t kRva_m_TryInitBossData = 0xD6C1FB0u;
    static constexpr ::std::uintptr_t kRva_GetNodeIcon = 0xD6C2090u;
    static constexpr ::std::uintptr_t kRva_HasBattle = 0xD6C21E0u;
    static constexpr ::std::uintptr_t kRva_IsEventNode = 0xD6C2230u;
    static constexpr ::std::uintptr_t kRva_IsShowBossSuccHint = 0xD6C2280u;
    static constexpr ::std::uintptr_t kRva_IsBossNode = 0xD6C22D0u;
    static constexpr ::std::uintptr_t kRva_UpdateDisplayRewards = 0xD6C2320u;
    static constexpr ::std::uintptr_t kRva_UpdateCurSubNode = 0xD6C23A0u;
    static constexpr ::std::uintptr_t kRva_GetStageId = 0xD6C2430u;
    static constexpr ::std::uintptr_t kRva_IsAtLastSubNode = 0xD6C2480u;
    static constexpr ::std::uintptr_t kRva_GetCurSubNodeProgress = 0xD6C2520u;
    static constexpr ::std::uintptr_t kRva_GetMaxSubNodeProgress = 0xD6C2620u;
    static constexpr ::std::uintptr_t kRva_GetAllRewardsDisplayData = 0xD6C2670u;
    static constexpr ::std::uintptr_t kRva_GetDropRate = 0xD6C28B0u;
    static constexpr ::std::uintptr_t kRva_HasDropRateIncrease = 0xD6C2920u;
    static constexpr ::std::uintptr_t kRva_GetRankTextID = 0xD6C2A50u;
    static constexpr ::std::uintptr_t kRva_m_GetCurSubNodeProgress_b_u_89_0 = 0xD6C2C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveNode_TypeDefinitionIndex = 78721u;
#pragma pack(push, 1)
class IdleLiveNode : public ::Il2CppObject {
public:
    ::Il2CppList<::JBIDJHKBOFD*>* m_SubNodes; // 0x10
    ::JBIDJHKBOFD* m_CurSubNode; // 0x18
    ::DAENFFIDKPB* m_NodeIconProvider; // 0x20
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_DisplayRewardItems_k_u_BackingField; // 0x28
    ::Il2CppList<::System::UInt32>* m_PossibleEventIDs; // 0x30
    ::RPG::Client::ActivityIdleLive::IdleLiveBossData* m_BossData_k_u_BackingField; // 0x38
    ::System::String* m_BGMState_k_u_BackingField; // 0x40
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* m_OwnerChapter; // 0x48
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_SuggestPower_k_u_BackingField; // 0x50
    ::RPG::Client::TextID m_TypeTitle_k_u_BackingField; // 0x68
    ::RPG::GameCore::FixPoint m_RankATimeLimit; // 0x78
    ::System::UInt32 m_LiveRoomExpGainOnFinished_k_u_BackingField; // 0x80
    ::System::UInt32 m_ChapterIndex_k_u_BackingField; // 0x84
    ::System::UInt32 m_ChestDropRate_k_u_BackingField; // 0x88
    ::System::Boolean m_IsAutoNextNode_k_u_BackingField; // 0x8C
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x8D
    ::System::Boolean m_CanTriggerAmphoreusBuff_k_u_BackingField; // 0x8E
    ::std::uint8_t _pad_0x8F[0x1];
    ::System::UInt32 m_CrystalDropRate_k_u_BackingField; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::RPG::GameCore::FixPoint m_RankSTimeLimit; // 0x98
    ::RPG::GameCore::IdleLiveNodeType m_Type; // 0xA0
    ::System::UInt32 m_Index_k_u_BackingField; // 0xA4
    ::System::UInt32 m_ChatPhase_k_u_BackingField; // 0xA8
    ::System::UInt32 m_EmojiPhaseId_k_u_BackingField; // 0xAC
    ::System::UInt32 m_TicketDropRate_k_u_BackingField; // 0xB0
    ::System::UInt32 m_IdleIncome; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeRow*, ::DAENFFIDKPB*, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6C1870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::IdleLiveNodeRow* a1, ::DAENFFIDKPB* a2, ::RPG::Client::ActivityIdleLive::IdleLiveChapter* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeRow*, ::DAENFFIDKPB*, ::RPG::Client::ActivityIdleLive::IdleLiveChapter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::IdleLiveNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD6C1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::IdleLiveNodeType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerChapter = ::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerChapter { static constexpr ::std::uintptr_t rva = 0xD6C1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerChapter"; using Fn = Fn_get_OwnerChapter; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChapter* get_OwnerChapter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_OWNERCHAPTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChapter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_OWNERCHAPTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChapterIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterIndex { static constexpr ::std::uintptr_t rva = 0xD6C15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterIndex"; using Fn = Fn_get_ChapterIndex; };
    ::System::UInt32 get_ChapterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHAPTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChapterIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChapterIndex { static constexpr ::std::uintptr_t rva = 0xD6C15E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterIndex"; using Fn = Fn_set_ChapterIndex; };
    ::System::Void set_ChapterIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_CHAPTERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_CHAPTERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Index = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xD6C15F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::UInt32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xD6C1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubNodeIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubNodeIndex { static constexpr ::std::uintptr_t rva = 0xD6C1610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubNodeIndex"; using Fn = Fn_get_SubNodeIndex; };
    ::System::UInt32 get_SubNodeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_SUBNODEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_SUBNODEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendCrystalNum = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendCrystalNum { static constexpr ::std::uintptr_t rva = 0xD6C1660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendCrystalNum"; using Fn = Fn_get_RecommendCrystalNum; };
    ::System::UInt64 get_RecommendCrystalNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_RECOMMENDCRYSTALNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_RECOMMENDCRYSTALNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendDungeonFloor = ::System::UInt16 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendDungeonFloor { static constexpr ::std::uintptr_t rva = 0xD6C16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendDungeonFloor"; using Fn = Fn_get_RecommendDungeonFloor; };
    ::System::UInt16 get_RecommendDungeonFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_RECOMMENDDUNGEONFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_RECOMMENDDUNGEONFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD6C1720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xD6C1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChatPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChatPhase { static constexpr ::std::uintptr_t rva = 0xD6C1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChatPhase"; using Fn = Fn_get_ChatPhase; };
    ::System::UInt32 get_ChatPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHATPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHATPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChestDropRate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestDropRate { static constexpr ::std::uintptr_t rva = 0xD6C1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestDropRate"; using Fn = Fn_get_ChestDropRate; };
    ::System::UInt32 get_ChestDropRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHESTDROPRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CHESTDROPRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TicketDropRate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketDropRate { static constexpr ::std::uintptr_t rva = 0xD6C1760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TicketDropRate"; using Fn = Fn_get_TicketDropRate; };
    ::System::UInt32 get_TicketDropRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TICKETDROPRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TICKETDROPRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CrystalDropRate = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrystalDropRate { static constexpr ::std::uintptr_t rva = 0xD6C1770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrystalDropRate"; using Fn = Fn_get_CrystalDropRate; };
    ::System::UInt32 get_CrystalDropRate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CRYSTALDROPRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CRYSTALDROPRATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGMState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGMState { static constexpr ::std::uintptr_t rva = 0xD6C1780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGMState"; using Fn = Fn_get_BGMState; };
    ::System::String* get_BGMState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_BGMSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_BGMSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BGMState = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_BGMState { static constexpr ::std::uintptr_t rva = 0xD6C1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BGMState"; using Fn = Fn_set_BGMState; };
    ::System::Void set_BGMState(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_BGMSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_BGMSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SuggestPower = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_SuggestPower { static constexpr ::std::uintptr_t rva = 0xD6C17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SuggestPower"; using Fn = Fn_get_SuggestPower; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_SuggestPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_SUGGESTPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_SUGGESTPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SuggestPower = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_SuggestPower { static constexpr ::std::uintptr_t rva = 0xD6C17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SuggestPower"; using Fn = Fn_set_SuggestPower; };
    ::System::Void set_SuggestPower(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_SUGGESTPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_SUGGESTPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsAutoNextNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoNextNode { static constexpr ::std::uintptr_t rva = 0xD6C17D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoNextNode"; using Fn = Fn_get_IsAutoNextNode; };
    ::System::Boolean get_IsAutoNextNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_ISAUTONEXTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_ISAUTONEXTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypeTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypeTitle { static constexpr ::std::uintptr_t rva = 0xD6C17E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypeTitle"; using Fn = Fn_get_TypeTitle; };
    ::RPG::Client::TextID get_TypeTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TYPETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_TYPETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypeTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_TypeTitle { static constexpr ::std::uintptr_t rva = 0xD6C17F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypeTitle"; using Fn = Fn_set_TypeTitle; };
    ::System::Void set_TypeTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_TYPETITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_TYPETITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmojiPhaseId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmojiPhaseId { static constexpr ::std::uintptr_t rva = 0xD6C1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmojiPhaseId"; using Fn = Fn_get_EmojiPhaseId; };
    ::System::UInt32 get_EmojiPhaseId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_EMOJIPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_EMOJIPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LiveRoomExpGainOnFinished = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveRoomExpGainOnFinished { static constexpr ::std::uintptr_t rva = 0xD6C1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveRoomExpGainOnFinished"; using Fn = Fn_get_LiveRoomExpGainOnFinished; };
    ::System::UInt32 get_LiveRoomExpGainOnFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_LIVEROOMEXPGAINONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_LIVEROOMEXPGAINONFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossData = ::RPG::Client::ActivityIdleLive::IdleLiveBossData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossData { static constexpr ::std::uintptr_t rva = 0xD6C1820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossData"; using Fn = Fn_get_BossData; };
    ::RPG::Client::ActivityIdleLive::IdleLiveBossData* get_BossData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_BOSSDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBossData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_BOSSDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BossData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBossData*, const ::MethodInfo*);
    struct Hook_set_BossData { static constexpr ::std::uintptr_t rva = 0xD6C1830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BossData"; using Fn = Fn_set_BossData; };
    ::System::Void set_BossData(::RPG::Client::ActivityIdleLive::IdleLiveBossData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_BOSSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBossData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_BOSSDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisplayRewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRewardItems { static constexpr ::std::uintptr_t rva = 0xD6C1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRewardItems"; using Fn = Fn_get_DisplayRewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_DisplayRewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_DISPLAYREWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_DISPLAYREWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplayRewardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_DisplayRewardItems { static constexpr ::std::uintptr_t rva = 0xD6C1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplayRewardItems"; using Fn = Fn_set_DisplayRewardItems; };
    ::System::Void set_DisplayRewardItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_DISPLAYREWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_SET_DISPLAYREWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanTriggerAmphoreusBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTriggerAmphoreusBuff { static constexpr ::std::uintptr_t rva = 0xD6C1860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanTriggerAmphoreusBuff"; using Fn = Fn_get_CanTriggerAmphoreusBuff; };
    ::System::Boolean get_CanTriggerAmphoreusBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CANTRIGGERAMPHOREUSBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GET_CANTRIGGERAMPHOREUSBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTypeData = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeType, const ::MethodInfo*);
    struct Hook_m_InitTypeData { static constexpr ::std::uintptr_t rva = 0xD6C1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTypeData"; using Fn = Fn_m_InitTypeData; };
    ::System::Void m_InitTypeData(::RPG::GameCore::IdleLiveNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITTYPEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITTYPEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSubNodes = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeRow*, const ::MethodInfo*);
    struct Hook_m_InitSubNodes { static constexpr ::std::uintptr_t rva = 0xD6C1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubNodes"; using Fn = Fn_m_InitSubNodes; };
    ::System::Void m_InitSubNodes(::RPG::GameCore::IdleLiveNodeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITSUBNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITSUBNODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCurSubNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCurSubNode { static constexpr ::std::uintptr_t rva = 0xD6C1F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCurSubNode"; using Fn = Fn_m_InitCurSubNode; };
    ::System::Void m_InitCurSubNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITCURSUBNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_INITCURSUBNODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryInitBossData = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryInitBossData { static constexpr ::std::uintptr_t rva = 0xD6C1FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryInitBossData"; using Fn = Fn_m_TryInitBossData; };
    ::System::Void m_TryInitBossData(::RPG::GameCore::IdleLiveNodeType a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_TRYINITBOSSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveNodeType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_TRYINITBOSSDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetNodeIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNodeIcon { static constexpr ::std::uintptr_t rva = 0xD6C2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNodeIcon"; using Fn = Fn_GetNodeIcon; };
    ::System::String* GetNodeIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETNODEICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETNODEICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasBattle { static constexpr ::std::uintptr_t rva = 0xD6C21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBattle"; using Fn = Fn_HasBattle; };
    ::System::Boolean HasBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_HASBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_HASBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEventNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEventNode { static constexpr ::std::uintptr_t rva = 0xD6C2230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEventNode"; using Fn = Fn_IsEventNode; };
    ::System::Boolean IsEventNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISEVENTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISEVENTNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowBossSuccHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowBossSuccHint { static constexpr ::std::uintptr_t rva = 0xD6C2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowBossSuccHint"; using Fn = Fn_IsShowBossSuccHint; };
    ::System::Boolean IsShowBossSuccHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISSHOWBOSSSUCCHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISSHOWBOSSSUCCHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBossNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsBossNode { static constexpr ::std::uintptr_t rva = 0xD6C22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBossNode"; using Fn = Fn_IsBossNode; };
    ::System::Boolean IsBossNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISBOSSNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISBOSSNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateDisplayRewards = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_UpdateDisplayRewards { static constexpr ::std::uintptr_t rva = 0xD6C2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDisplayRewards"; using Fn = Fn_UpdateDisplayRewards; };
    ::System::Void UpdateDisplayRewards(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_UPDATEDISPLAYREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_UPDATEDISPLAYREWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCurSubNode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateCurSubNode { static constexpr ::std::uintptr_t rva = 0xD6C23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurSubNode"; using Fn = Fn_UpdateCurSubNode; };
    ::System::Void UpdateCurSubNode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_UPDATECURSUBNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_UPDATECURSUBNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStageId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStageId { static constexpr ::std::uintptr_t rva = 0xD6C2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStageId"; using Fn = Fn_GetStageId; };
    ::System::UInt32 GetStageId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETSTAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETSTAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAtLastSubNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAtLastSubNode { static constexpr ::std::uintptr_t rva = 0xD6C2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAtLastSubNode"; using Fn = Fn_IsAtLastSubNode; };
    ::System::Boolean IsAtLastSubNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISATLASTSUBNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_ISATLASTSUBNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurSubNodeProgress = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurSubNodeProgress { static constexpr ::std::uintptr_t rva = 0xD6C2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurSubNodeProgress"; using Fn = Fn_GetCurSubNodeProgress; };
    ::System::Int32 GetCurSubNodeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETCURSUBNODEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETCURSUBNODEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxSubNodeProgress = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxSubNodeProgress { static constexpr ::std::uintptr_t rva = 0xD6C2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxSubNodeProgress"; using Fn = Fn_GetMaxSubNodeProgress; };
    ::System::Int32 GetMaxSubNodeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETMAXSUBNODEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETMAXSUBNODEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRewardsDisplayData = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRewardsDisplayData { static constexpr ::std::uintptr_t rva = 0xD6C2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRewardsDisplayData"; using Fn = Fn_GetAllRewardsDisplayData; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetAllRewardsDisplayData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETALLREWARDSDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETALLREWARDSDISPLAYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDropRate = ::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::DropRateType, const ::MethodInfo*);
    struct Hook_GetDropRate { static constexpr ::std::uintptr_t rva = 0xD6C28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDropRate"; using Fn = Fn_GetDropRate; };
    ::System::UInt32 GetDropRate(::RPG::Client::ActivityIdleLive::DropRateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETDROPRATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ActivityIdleLive::DropRateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETDROPRATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasDropRateIncrease = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::DropRateType, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*);
    struct Hook_HasDropRateIncrease { static constexpr ::std::uintptr_t rva = 0xD6C2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDropRateIncrease"; using Fn = Fn_HasDropRateIncrease; };
    ::System::Boolean HasDropRateIncrease(::RPG::Client::ActivityIdleLive::DropRateType a1, ::RPG::Client::ActivityIdleLive::IdleLiveNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_HASDROPRATEINCREASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::DropRateType, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_HASDROPRATEINCREASE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRankTextID = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GetRankTextID { static constexpr ::std::uintptr_t rva = 0xD6C2A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRankTextID"; using Fn = Fn_GetRankTextID; };
    ::RPG::Client::TextID GetRankTextID(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETRANKTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETRANKTEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurSubNodeProgress_b_u_89_0 = ::System::Boolean (*)(void*, ::JBIDJHKBOFD*, const ::MethodInfo*);
    struct Hook_m_GetCurSubNodeProgress_b_u_89_0 { static constexpr ::std::uintptr_t rva = 0xD6C2C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetCurSubNodeProgress>b__89_0"; using Fn = Fn_m_GetCurSubNodeProgress_b_u_89_0; };
    ::System::Boolean m_GetCurSubNodeProgress_b_u_89_0(::JBIDJHKBOFD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETCURSUBNODEPROGRESS_B_89_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBIDJHKBOFD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVENODE_GETCURSUBNODEPROGRESS_B_89_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveNode) == 0xB8, "IdleLiveNode size mismatch");
static_assert(offsetof(IdleLiveNode, m_SubNodes) == 0x10, "IdleLiveNode.m_SubNodes offset mismatch");
static_assert(offsetof(IdleLiveNode, m_CurSubNode) == 0x18, "IdleLiveNode.m_CurSubNode offset mismatch");
static_assert(offsetof(IdleLiveNode, m_NodeIconProvider) == 0x20, "IdleLiveNode.m_NodeIconProvider offset mismatch");
static_assert(offsetof(IdleLiveNode, m_DisplayRewardItems_k_u_BackingField) == 0x28, "IdleLiveNode.m_DisplayRewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_PossibleEventIDs) == 0x30, "IdleLiveNode.m_PossibleEventIDs offset mismatch");
static_assert(offsetof(IdleLiveNode, m_BossData_k_u_BackingField) == 0x38, "IdleLiveNode.m_BossData_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_BGMState_k_u_BackingField) == 0x40, "IdleLiveNode.m_BGMState_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_OwnerChapter) == 0x48, "IdleLiveNode.m_OwnerChapter offset mismatch");
static_assert(offsetof(IdleLiveNode, m_SuggestPower_k_u_BackingField) == 0x50, "IdleLiveNode.m_SuggestPower_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_TypeTitle_k_u_BackingField) == 0x68, "IdleLiveNode.m_TypeTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_RankATimeLimit) == 0x78, "IdleLiveNode.m_RankATimeLimit offset mismatch");
static_assert(offsetof(IdleLiveNode, m_LiveRoomExpGainOnFinished_k_u_BackingField) == 0x80, "IdleLiveNode.m_LiveRoomExpGainOnFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_ChapterIndex_k_u_BackingField) == 0x84, "IdleLiveNode.m_ChapterIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_ChestDropRate_k_u_BackingField) == 0x88, "IdleLiveNode.m_ChestDropRate_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_IsAutoNextNode_k_u_BackingField) == 0x8C, "IdleLiveNode.m_IsAutoNextNode_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_IsFinished_k_u_BackingField) == 0x8D, "IdleLiveNode.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_CanTriggerAmphoreusBuff_k_u_BackingField) == 0x8E, "IdleLiveNode.m_CanTriggerAmphoreusBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_CrystalDropRate_k_u_BackingField) == 0x90, "IdleLiveNode.m_CrystalDropRate_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_RankSTimeLimit) == 0x98, "IdleLiveNode.m_RankSTimeLimit offset mismatch");
static_assert(offsetof(IdleLiveNode, m_Type) == 0xA0, "IdleLiveNode.m_Type offset mismatch");
static_assert(offsetof(IdleLiveNode, m_Index_k_u_BackingField) == 0xA4, "IdleLiveNode.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_ChatPhase_k_u_BackingField) == 0xA8, "IdleLiveNode.m_ChatPhase_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_EmojiPhaseId_k_u_BackingField) == 0xAC, "IdleLiveNode.m_EmojiPhaseId_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_TicketDropRate_k_u_BackingField) == 0xB0, "IdleLiveNode.m_TicketDropRate_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveNode, m_IdleIncome) == 0xB4, "IdleLiveNode.m_IdleIncome offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
