#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOPOLYUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xECC0380)
#define RPG_CLIENT_MONOPOLYUTILS_CREATEMAP_OFFSET UNITYSDK_OFFSET(0xECB73D0)
#define RPG_CLIENT_MONOPOLYUTILS_FETCHCELL_OFFSET UNITYSDK_OFFSET(0xECB77C0)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCELLICON_OFFSET UNITYSDK_OFFSET(0xECB7A70)
#define RPG_CLIENT_MONOPOLYUTILS_MARKMAPFORDELETE_OFFSET UNITYSDK_OFFSET(0xECB7D60)
#define RPG_CLIENT_MONOPOLYUTILS_DESTROYMAP_OFFSET UNITYSDK_OFFSET(0xECB8260)
#define RPG_CLIENT_MONOPOLYUTILS_GETCELLENTITY_OFFSET UNITYSDK_OFFSET(0xECB8700)
#define RPG_CLIENT_MONOPOLYUTILS_DESTROYBARRIERENTITY_OFFSET UNITYSDK_OFFSET(0xECB89A0)
#define RPG_CLIENT_MONOPOLYUTILS_UPDATEEXTRACONTENT_OFFSET UNITYSDK_OFFSET(0xECB7960)
#define RPG_CLIENT_MONOPOLYUTILS_REMOVEEXTRACONTENTENTITY_OFFSET UNITYSDK_OFFSET(0xECB8D70)
#define RPG_CLIENT_MONOPOLYUTILS_ADDEXTRAENTITY_OFFSET UNITYSDK_OFFSET(0xECB9610)
#define RPG_CLIENT_MONOPOLYUTILS_CREATEBARRIER_OFFSET UNITYSDK_OFFSET(0xECB9B70)
#define RPG_CLIENT_MONOPOLYUTILS_CREATECLICKITEMENTITY_OFFSET UNITYSDK_OFFSET(0xECB9D80)
#define RPG_CLIENT_MONOPOLYUTILS_DESTROYCLICKITEMENTITY_OFFSET UNITYSDK_OFFSET(0xECB9E10)
#define RPG_CLIENT_MONOPOLYUTILS_PLAYCLICKITEMFINALANIM_OFFSET UNITYSDK_OFFSET(0xECBA0B0)
#define RPG_CLIENT_MONOPOLYUTILS_GETMAPCELLENTITY_OFFSET UNITYSDK_OFFSET(0xECBA420)
#define RPG_CLIENT_MONOPOLYUTILS_DOTOUCH_OFFSET UNITYSDK_OFFSET(0xECBA630)
#define RPG_CLIENT_MONOPOLYUTILS_DOTOUCHBYVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xECBAD40)
#define RPG_CLIENT_MONOPOLYUTILS_HANDLERHITRESULT_OFFSET UNITYSDK_OFFSET(0xECBAA60)
#define RPG_CLIENT_MONOPOLYUTILS_GETCASTFROMMOUSE_OFFSET UNITYSDK_OFFSET(0xECBA740)
#define RPG_CLIENT_MONOPOLYUTILS_GETGROUNDDISPLAYROW_OFFSET UNITYSDK_OFFSET(0xECBAEE0)
#define RPG_CLIENT_MONOPOLYUTILS_CONVERTCELLTYPEENUM_OFFSET UNITYSDK_OFFSET(0xECBB000)
#define RPG_CLIENT_MONOPOLYUTILS_SETMONOPOLYPAUSESTATE_OFFSET UNITYSDK_OFFSET(0xECBB050)
#define RPG_CLIENT_MONOPOLYUTILS_UPDATEMAPACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xECBB0F0)
#define RPG_CLIENT_MONOPOLYUTILS_UPDATESINGLECELLACTIVESTATE_OFFSET UNITYSDK_OFFSET(0xECBB2F0)
#define RPG_CLIENT_MONOPOLYUTILS_UPDATEMAPMATERIAL_OFFSET UNITYSDK_OFFSET(0xECBB770)
#define RPG_CLIENT_MONOPOLYUTILS_UPDATESINGLECELLMATERIAL_OFFSET UNITYSDK_OFFSET(0xECBB970)
#define RPG_CLIENT_MONOPOLYUTILS_GETMAPICONCOLOR_OFFSET UNITYSDK_OFFSET(0xECBBB20)
#define RPG_CLIENT_MONOPOLYUTILS_PLAYCHARACTERSPINE_OFFSET UNITYSDK_OFFSET(0xECBBD00)
#define RPG_CLIENT_MONOPOLYUTILS_ADDUI3DVISUALEFFECT_OFFSET UNITYSDK_OFFSET(0xECBBDE0)
#define RPG_CLIENT_MONOPOLYUTILS_ADDVISUALEFFECTTOPATH_OFFSET UNITYSDK_OFFSET(0xECBBED0)
#define RPG_CLIENT_MONOPOLYUTILS_ADDTRIGGERIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xECBBFD0)
#define RPG_CLIENT_MONOPOLYUTILS_TRIGGEREVENT_OFFSET UNITYSDK_OFFSET(0xECBC0B0)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWRANDOMEVENT_OFFSET UNITYSDK_OFFSET(0xECBC660)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWOPTIONEVENT_OFFSET UNITYSDK_OFFSET(0xECBC560)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWASSET_OFFSET UNITYSDK_OFFSET(0xECBC760)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWSHOP_OFFSET UNITYSDK_OFFSET(0xECBC850)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWGAME_OFFSET UNITYSDK_OFFSET(0xECBC940)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWFRIENDSELECT_OFFSET UNITYSDK_OFFSET(0xECBCF00)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWRANDOMOPTIONEVENT_OFFSET UNITYSDK_OFFSET(0xECBCF70)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWOPTIONALGROUPEVENT_OFFSET UNITYSDK_OFFSET(0xECBD0C0)
#define RPG_CLIENT_MONOPOLYUTILS_FETCHCURRENCYDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xECBD1B0)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCURRENCYID_OFFSET UNITYSDK_OFFSET(0xECBD240)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCURRENCYITEMROW_OFFSET UNITYSDK_OFFSET(0xECBD310)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYDICEID_OFFSET UNITYSDK_OFFSET(0xECBD3C0)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYDICEITEMROW_OFFSET UNITYSDK_OFFSET(0xECBD490)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCHEATDICEITEMROW_OFFSET UNITYSDK_OFFSET(0xECBD540)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCHEATDICEID_OFFSET UNITYSDK_OFFSET(0xECBD5F0)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYREROLLITEMID_OFFSET UNITYSDK_OFFSET(0xECBD6C0)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYMAINPAGENAME_OFFSET UNITYSDK_OFFSET(0xECBD7C0)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYSOCIALEVENTSHOWTIME_OFFSET UNITYSDK_OFFSET(0xECBD820)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLETALKDURATION_OFFSET UNITYSDK_OFFSET(0xECBD920)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLETALKCD_OFFSET UNITYSDK_OFFSET(0xECBDA20)
#define RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLERANDOMMAXNUM_OFFSET UNITYSDK_OFFSET(0xECBDB20)
#define RPG_CLIENT_MONOPOLYUTILS_GETCONTRIBUTIONQUESTIDS_OFFSET UNITYSDK_OFFSET(0xECBDC20)
#define RPG_CLIENT_MONOPOLYUTILS_GETEMPTYBUFFID_OFFSET UNITYSDK_OFFSET(0xECBDE40)
#define RPG_CLIENT_MONOPOLYUTILS_GETCOUNTEDEVENTTYPE_OFFSET UNITYSDK_OFFSET(0xECBDF40)
#define RPG_CLIENT_MONOPOLYUTILS_GETVISUALEFFECTINTERVAL_OFFSET UNITYSDK_OFFSET(0xECBE040)
#define RPG_CLIENT_MONOPOLYUTILS_GETJACKPOTLEVELBYPROGRESS_OFFSET UNITYSDK_OFFSET(0xECBE080)
#define RPG_CLIENT_MONOPOLYUTILS_GETGACHAAMAXFILLNUM_OFFSET UNITYSDK_OFFSET(0xECBE170)
#define RPG_CLIENT_MONOPOLYUTILS_GETGACHAQUESTIONRESOURCEID_OFFSET UNITYSDK_OFFSET(0xECBE270)
#define RPG_CLIENT_MONOPOLYUTILS_GETMINIGAMEMAXRAISEVALUE_OFFSET UNITYSDK_OFFSET(0xECBE370)
#define RPG_CLIENT_MONOPOLYUTILS_GETGAMEBASERATIOVALUE_OFFSET UNITYSDK_OFFSET(0xECBE470)
#define RPG_CLIENT_MONOPOLYUTILS_GETMAXFRIENDLIKEREWARDVALUE_OFFSET UNITYSDK_OFFSET(0xECBE570)
#define RPG_CLIENT_MONOPOLYUTILS_GETDAILYSETTLEANIMDURATION_OFFSET UNITYSDK_OFFSET(0xECBE670)
#define RPG_CLIENT_MONOPOLYUTILS_ISMBTIREWARDAVAILABLE_OFFSET UNITYSDK_OFFSET(0xECBE770)
#define RPG_CLIENT_MONOPOLYUTILS_ISMBTIREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECBE850)
#define RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLEQUESTREWARD_OFFSET UNITYSDK_OFFSET(0xECBE8F0)
#define RPG_CLIENT_MONOPOLYUTILS_ISALLQUESTREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECBE9F0)
#define RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLETICKETREWARD_OFFSET UNITYSDK_OFFSET(0xECBEC30)
#define RPG_CLIENT_MONOPOLYUTILS_ISALLTICKETREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECBEE30)
#define RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLEPROGRESSREWARD_OFFSET UNITYSDK_OFFSET(0xECBF010)
#define RPG_CLIENT_MONOPOLYUTILS_ISALLPROGRESSREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECBF0B0)
#define RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLECONTRIBUTIONREWARD_OFFSET UNITYSDK_OFFSET(0xECBF360)
#define RPG_CLIENT_MONOPOLYUTILS_ISALLCONTRIBUTIONREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xECBF460)
#define RPG_CLIENT_MONOPOLYUTILS_GETAVAILQUESTAREAID_OFFSET UNITYSDK_OFFSET(0xECBE960)
#define RPG_CLIENT_MONOPOLYUTILS_GETAVAILCONTRIBUTIONQUESTID_OFFSET UNITYSDK_OFFSET(0xECBF3D0)
#define RPG_CLIENT_MONOPOLYUTILS_GETAVAILPHASEREWARDID_OFFSET UNITYSDK_OFFSET(0xECBF530)
#define RPG_CLIENT_MONOPOLYUTILS_HASLIKEFRIENDTIMES_OFFSET UNITYSDK_OFFSET(0xECBF5C0)
#define RPG_CLIENT_MONOPOLYUTILS_GETNUMBERLISTFROMLISTSTRING_OFFSET UNITYSDK_OFFSET(0xECBF690)
#define RPG_CLIENT_MONOPOLYUTILS_GETVALUELISTFROMDICTSTRING_OFFSET UNITYSDK_OFFSET(0xECBF800)
#define RPG_CLIENT_MONOPOLYUTILS_TRIGGERGUIDECUSTOMSTR_OFFSET UNITYSDK_OFFSET(0xECBF9E0)
#define RPG_CLIENT_MONOPOLYUTILS_SHOWPLAYERBUBBLE_OFFSET UNITYSDK_OFFSET(0xECBFB30)
#define RPG_CLIENT_MONOPOLYUTILS_HIDEPLAYERBUBBLE_OFFSET UNITYSDK_OFFSET(0xECBFB80)
#define RPG_CLIENT_MONOPOLYUTILS_GETREMAINSTEPCOUNT_OFFSET UNITYSDK_OFFSET(0xECBFBD0)
#define RPG_CLIENT_MONOPOLYUTILS_ISEFFECTNEEDSELECTFRIEND_OFFSET UNITYSDK_OFFSET(0xECBFCB0)
#define RPG_CLIENT_MONOPOLYUTILS_ISEFFECTGAINASSETTAX_OFFSET UNITYSDK_OFFSET(0xECBFD30)
#define RPG_CLIENT_MONOPOLYUTILS_ISCELLFINISHED_OFFSET UNITYSDK_OFFSET(0xECBB4A0)
#define RPG_CLIENT_MONOPOLYUTILS_TRIGGERIMMEDIATELYEFFECT_OFFSET UNITYSDK_OFFSET(0xECBFDB0)
#define RPG_CLIENT_MONOPOLYUTILS_ISTODAYSEENFRIENDRANK_OFFSET UNITYSDK_OFFSET(0xECC0010)
#define RPG_CLIENT_MONOPOLYUTILS_ISCANTAKEDAILYREWARD_OFFSET UNITYSDK_OFFSET(0xECC0150)

namespace RPG::Client {
namespace offsets {
struct MonopolyUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69406u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_MouseRayCastResult = 0xBA60u;
    static constexpr ::std::uint32_t kStatic_m_EmptyCastResult = 0xBA68u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xECC0380u;
    static constexpr ::std::uintptr_t kRva_CreateMap = 0xECB73D0u;
    static constexpr ::std::uintptr_t kRva_m_FetchCell = 0xECB77C0u;
    static constexpr ::std::uintptr_t kRva_m_GetMonopolyCellIcon = 0xECB7A70u;
    static constexpr ::std::uintptr_t kRva_MarkMapForDelete = 0xECB7D60u;
    static constexpr ::std::uintptr_t kRva_DestroyMap = 0xECB8260u;
    static constexpr ::std::uintptr_t kRva_GetCellEntity = 0xECB8700u;
    static constexpr ::std::uintptr_t kRva_DestroyBarrierEntity = 0xECB89A0u;
    static constexpr ::std::uintptr_t kRva_UpdateExtraContent = 0xECB7960u;
    static constexpr ::std::uintptr_t kRva_RemoveExtraContentEntity = 0xECB8D70u;
    static constexpr ::std::uintptr_t kRva_m_AddExtraEntity = 0xECB9610u;
    static constexpr ::std::uintptr_t kRva_CreateBarrier = 0xECB9B70u;
    static constexpr ::std::uintptr_t kRva_CreateClickItemEntity = 0xECB9D80u;
    static constexpr ::std::uintptr_t kRva_DestroyClickItemEntity = 0xECB9E10u;
    static constexpr ::std::uintptr_t kRva_PlayClickItemFinalAnim = 0xECBA0B0u;
    static constexpr ::std::uintptr_t kRva_GetMapCellEntity = 0xECBA420u;
    static constexpr ::std::uintptr_t kRva_DoTouch = 0xECBA630u;
    static constexpr ::std::uintptr_t kRva_DoTouchByVirtualCursor = 0xECBAD40u;
    static constexpr ::std::uintptr_t kRva_m_HandlerHitResult = 0xECBAA60u;
    static constexpr ::std::uintptr_t kRva_m_GetCastFromMouse = 0xECBA740u;
    static constexpr ::std::uintptr_t kRva_GetGroundDisplayRow = 0xECBAEE0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertCellTypeEnum = 0xECBB000u;
    static constexpr ::std::uintptr_t kRva_SetMonopolyPauseState = 0xECBB050u;
    static constexpr ::std::uintptr_t kRva_UpdateMapActiveState = 0xECBB0F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSingleCellActiveState = 0xECBB2F0u;
    static constexpr ::std::uintptr_t kRva_UpdateMapMaterial = 0xECBB770u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSingleCellMaterial = 0xECBB970u;
    static constexpr ::std::uintptr_t kRva_m_GetMapIconColor = 0xECBBB20u;
    static constexpr ::std::uintptr_t kRva_PlayCharacterSpine = 0xECBBD00u;
    static constexpr ::std::uintptr_t kRva_AddUI3DVisualEffect = 0xECBBDE0u;
    static constexpr ::std::uintptr_t kRva_AddVisualEffectToPath = 0xECBBED0u;
    static constexpr ::std::uintptr_t kRva_AddTriggerImmediately = 0xECBBFD0u;
    static constexpr ::std::uintptr_t kRva_TriggerEvent = 0xECBC0B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowRandomEvent = 0xECBC660u;
    static constexpr ::std::uintptr_t kRva_m_ShowOptionEvent = 0xECBC560u;
    static constexpr ::std::uintptr_t kRva_m_ShowAsset = 0xECBC760u;
    static constexpr ::std::uintptr_t kRva_m_ShowShop = 0xECBC850u;
    static constexpr ::std::uintptr_t kRva_m_ShowGame = 0xECBC940u;
    static constexpr ::std::uintptr_t kRva_m_ShowFriendSelect = 0xECBCF00u;
    static constexpr ::std::uintptr_t kRva_m_ShowRandomOptionEvent = 0xECBCF70u;
    static constexpr ::std::uintptr_t kRva_m_ShowOptionalGroupEvent = 0xECBD0C0u;
    static constexpr ::std::uintptr_t kRva_FetchCurrencyDisplayData = 0xECBD1B0u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyCurrencyID = 0xECBD240u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyCurrencyItemRow = 0xECBD310u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyDiceID = 0xECBD3C0u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyDiceItemRow = 0xECBD490u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyCheatDiceItemRow = 0xECBD540u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyCheatDiceID = 0xECBD5F0u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyReRollItemID = 0xECBD6C0u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyMainPageName = 0xECBD7C0u;
    static constexpr ::std::uintptr_t kRva_GetMonopolySocialEventShowTime = 0xECBD820u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyBingoBubbleTalkDuration = 0xECBD920u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyBingoBubbleTalkCD = 0xECBDA20u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyBingoBubbleRandomMaxNum = 0xECBDB20u;
    static constexpr ::std::uintptr_t kRva_GetContributionQuestIDs = 0xECBDC20u;
    static constexpr ::std::uintptr_t kRva_GetEmptyBuffID = 0xECBDE40u;
    static constexpr ::std::uintptr_t kRva_GetCountedEventType = 0xECBDF40u;
    static constexpr ::std::uintptr_t kRva_GetVisualEffectInterval = 0xECBE040u;
    static constexpr ::std::uintptr_t kRva_GetJackpotLevelByProgress = 0xECBE080u;
    static constexpr ::std::uintptr_t kRva_GetGachaAMaxFillNum = 0xECBE170u;
    static constexpr ::std::uintptr_t kRva_GetGachaQuestionResourceID = 0xECBE270u;
    static constexpr ::std::uintptr_t kRva_GetMiniGameMaxRaiseValue = 0xECBE370u;
    static constexpr ::std::uintptr_t kRva_GetGameBaseRatioValue = 0xECBE470u;
    static constexpr ::std::uintptr_t kRva_GetMaxFriendLikeRewardValue = 0xECBE570u;
    static constexpr ::std::uintptr_t kRva_GetDailySettleAnimDuration = 0xECBE670u;
    static constexpr ::std::uintptr_t kRva_IsMBTIRewardAvailable = 0xECBE770u;
    static constexpr ::std::uintptr_t kRva_IsMBTIRewardTaken = 0xECBE850u;
    static constexpr ::std::uintptr_t kRva_HasAvailableQuestReward = 0xECBE8F0u;
    static constexpr ::std::uintptr_t kRva_IsAllQuestRewardTaken = 0xECBE9F0u;
    static constexpr ::std::uintptr_t kRva_HasAvailableTicketReward = 0xECBEC30u;
    static constexpr ::std::uintptr_t kRva_IsAllTicketRewardTaken = 0xECBEE30u;
    static constexpr ::std::uintptr_t kRva_HasAvailableProgressReward = 0xECBF010u;
    static constexpr ::std::uintptr_t kRva_IsAllProgressRewardTaken = 0xECBF0B0u;
    static constexpr ::std::uintptr_t kRva_HasAvailableContributionReward = 0xECBF360u;
    static constexpr ::std::uintptr_t kRva_IsAllContributionRewardTaken = 0xECBF460u;
    static constexpr ::std::uintptr_t kRva_GetAvailQuestAreaID = 0xECBE960u;
    static constexpr ::std::uintptr_t kRva_GetAvailContributionQuestID = 0xECBF3D0u;
    static constexpr ::std::uintptr_t kRva_GetAvailPhaseRewardID = 0xECBF530u;
    static constexpr ::std::uintptr_t kRva_HasLikeFriendTimes = 0xECBF5C0u;
    static constexpr ::std::uintptr_t kRva_GetNumberListFromListString = 0xECBF690u;
    static constexpr ::std::uintptr_t kRva_GetValueListFromDictString = 0xECBF800u;
    static constexpr ::std::uintptr_t kRva_TriggerGuideCustomStr = 0xECBF9E0u;
    static constexpr ::std::uintptr_t kRva_ShowPlayerBubble = 0xECBFB30u;
    static constexpr ::std::uintptr_t kRva_HidePlayerBubble = 0xECBFB80u;
    static constexpr ::std::uintptr_t kRva_GetRemainStepCount = 0xECBFBD0u;
    static constexpr ::std::uintptr_t kRva_IsEffectNeedSelectFriend = 0xECBFCB0u;
    static constexpr ::std::uintptr_t kRva_IsEffectGainAssetTax = 0xECBFD30u;
    static constexpr ::std::uintptr_t kRva_IsCellFinished = 0xECBB4A0u;
    static constexpr ::std::uintptr_t kRva_TriggerImmediatelyEffect = 0xECBFDB0u;
    static constexpr ::std::uintptr_t kRva_IsTodaySeenFriendRank = 0xECC0010u;
    static constexpr ::std::uintptr_t kRva_IsCanTakeDailyReward = 0xECC0150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyUtils_TypeDefinitionIndex = 69406u;
#pragma pack(push, 1)
class MonopolyUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_m_MouseRayCastResult() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(MonopolyUtils_TypeDefinitionIndex, 0xBA60u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_m_EmptyCastResult() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>**>(::Il2CppClass::GetStaticFieldFromIndex(MonopolyUtils_TypeDefinitionIndex, 0xBA68u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xECC0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateMap = ::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapConfig*, ::AIIBIJAKKKH*, const ::MethodInfo*);
    struct Hook_CreateMap { static constexpr ::std::uintptr_t rva = 0xECB73D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMap"; using Fn = Fn_CreateMap; };
    static ::System::Void CreateMap(::FDPALAEIHPB* a1, ::RPG::GameCore::MonopolyMapConfig* a2, ::AIIBIJAKKKH* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_CREATEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapConfig*, ::AIIBIJAKKKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_CREATEMAP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FetchCell = ::KHPOKIKCOFO* (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapCell*, ::RPG::GameCore::MonopolyMapConfig*, const ::MethodInfo*);
    struct Hook_m_FetchCell { static constexpr ::std::uintptr_t rva = 0xECB77C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchCell"; using Fn = Fn_m_FetchCell; };
    static ::KHPOKIKCOFO* m_FetchCell(::FDPALAEIHPB* a1, ::RPG::GameCore::MonopolyMapCell* a2, ::RPG::GameCore::MonopolyMapConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_FETCHCELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapCell*, ::RPG::GameCore::MonopolyMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_FETCHCELL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetMonopolyCellIcon = ::System::String* (*)(::RPG::GameCore::MonopolyMapCell*, const ::MethodInfo*);
    struct Hook_m_GetMonopolyCellIcon { static constexpr ::std::uintptr_t rva = 0xECB7A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMonopolyCellIcon"; using Fn = Fn_m_GetMonopolyCellIcon; };
    static ::System::String* m_GetMonopolyCellIcon(::RPG::GameCore::MonopolyMapCell* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCELLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::MonopolyMapCell*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCELLICON_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MarkMapForDelete = ::System::Void (*)(::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_MarkMapForDelete { static constexpr ::std::uintptr_t rva = 0xECB7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkMapForDelete"; using Fn = Fn_MarkMapForDelete; };
    static ::System::Void MarkMapForDelete(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_MARKMAPFORDELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_MARKMAPFORDELETE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyMap = ::System::Void (*)(::FDPALAEIHPB*, ::AIIBIJAKKKH*, const ::MethodInfo*);
    struct Hook_DestroyMap { static constexpr ::std::uintptr_t rva = 0xECB8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyMap"; using Fn = Fn_DestroyMap; };
    static ::System::Void DestroyMap(::FDPALAEIHPB* a1, ::AIIBIJAKKKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_DESTROYMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, ::AIIBIJAKKKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_DESTROYMAP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCellEntity = ::KHPOKIKCOFO* (*)(::System::UInt32, ::System::UInt32, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_GetCellEntity { static constexpr ::std::uintptr_t rva = 0xECB8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCellEntity"; using Fn = Fn_GetCellEntity; };
    static ::KHPOKIKCOFO* GetCellEntity(::System::UInt32 a1, ::System::UInt32 a2, ::FDPALAEIHPB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETCELLENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(::System::UInt32, ::System::UInt32, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETCELLENTITY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyBarrierEntity = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::FDPALAEIHPB*, ::EOLDAGHJDPI*, const ::MethodInfo*);
    struct Hook_DestroyBarrierEntity { static constexpr ::std::uintptr_t rva = 0xECB89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyBarrierEntity"; using Fn = Fn_DestroyBarrierEntity; };
    static ::System::Void DestroyBarrierEntity(::System::UInt32 a1, ::System::UInt32 a2, ::FDPALAEIHPB* a3, ::EOLDAGHJDPI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_DESTROYBARRIERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::FDPALAEIHPB*, ::EOLDAGHJDPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_DESTROYBARRIERENTITY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateExtraContent = ::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapConfig*, ::EOLDAGHJDPI*, const ::MethodInfo*);
    struct Hook_UpdateExtraContent { static constexpr ::std::uintptr_t rva = 0xECB7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateExtraContent"; using Fn = Fn_UpdateExtraContent; };
    static ::System::Void UpdateExtraContent(::FDPALAEIHPB* a1, ::RPG::GameCore::MonopolyMapConfig* a2, ::EOLDAGHJDPI* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_UPDATEEXTRACONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapConfig*, ::EOLDAGHJDPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_UPDATEEXTRACONTENT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveExtraContentEntity = ::System::Void (*)(::FDPALAEIHPB*, ::AIIBIJAKKKH*, const ::MethodInfo*);
    struct Hook_RemoveExtraContentEntity { static constexpr ::std::uintptr_t rva = 0xECB8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveExtraContentEntity"; using Fn = Fn_RemoveExtraContentEntity; };
    static ::System::Void RemoveExtraContentEntity(::FDPALAEIHPB* a1, ::AIIBIJAKKKH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_REMOVEEXTRACONTENTENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, ::AIIBIJAKKKH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_REMOVEEXTRACONTENTENTITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AddExtraEntity = ::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapConfig*, const ::MethodInfo*);
    struct Hook_m_AddExtraEntity { static constexpr ::std::uintptr_t rva = 0xECB9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddExtraEntity"; using Fn = Fn_m_AddExtraEntity; };
    static ::System::Void m_AddExtraEntity(::FDPALAEIHPB* a1, ::RPG::GameCore::MonopolyMapConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ADDEXTRAENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ADDEXTRAENTITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateBarrier = ::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapCell*, ::RPG::GameCore::MonopolyMapConfig*, const ::MethodInfo*);
    struct Hook_CreateBarrier { static constexpr ::std::uintptr_t rva = 0xECB9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateBarrier"; using Fn = Fn_CreateBarrier; };
    static ::System::Void CreateBarrier(::FDPALAEIHPB* a1, ::RPG::GameCore::MonopolyMapCell* a2, ::RPG::GameCore::MonopolyMapConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_CREATEBARRIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapCell*, ::RPG::GameCore::MonopolyMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_CREATEBARRIER_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateClickItemEntity = ::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapCell*, ::RPG::GameCore::MonopolyMapConfig*, const ::MethodInfo*);
    struct Hook_CreateClickItemEntity { static constexpr ::std::uintptr_t rva = 0xECB9D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateClickItemEntity"; using Fn = Fn_CreateClickItemEntity; };
    static ::System::Void CreateClickItemEntity(::FDPALAEIHPB* a1, ::RPG::GameCore::MonopolyMapCell* a2, ::RPG::GameCore::MonopolyMapConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_CREATECLICKITEMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, ::RPG::GameCore::MonopolyMapCell*, ::RPG::GameCore::MonopolyMapConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_CREATECLICKITEMENTITY_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DestroyClickItemEntity = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::FDPALAEIHPB*, ::EOLDAGHJDPI*, const ::MethodInfo*);
    struct Hook_DestroyClickItemEntity { static constexpr ::std::uintptr_t rva = 0xECB9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyClickItemEntity"; using Fn = Fn_DestroyClickItemEntity; };
    static ::System::Void DestroyClickItemEntity(::System::UInt32 a1, ::System::UInt32 a2, ::FDPALAEIHPB* a3, ::EOLDAGHJDPI* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_DESTROYCLICKITEMENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::FDPALAEIHPB*, ::EOLDAGHJDPI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_DESTROYCLICKITEMENTITY_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayClickItemFinalAnim = ::System::Void (*)(::System::UInt32, ::System::UInt32, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_PlayClickItemFinalAnim { static constexpr ::std::uintptr_t rva = 0xECBA0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClickItemFinalAnim"; using Fn = Fn_PlayClickItemFinalAnim; };
    static ::System::Void PlayClickItemFinalAnim(::System::UInt32 a1, ::System::UInt32 a2, ::FDPALAEIHPB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_PLAYCLICKITEMFINALANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_PLAYCLICKITEMFINALANIM_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMapCellEntity = ::KHPOKIKCOFO* (*)(::System::UInt32, ::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_GetMapCellEntity { static constexpr ::std::uintptr_t rva = 0xECBA420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMapCellEntity"; using Fn = Fn_GetMapCellEntity; };
    static ::KHPOKIKCOFO* GetMapCellEntity(::System::UInt32 a1, ::FDPALAEIHPB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMAPCELLENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KHPOKIKCOFO* (*)(::System::UInt32, ::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMAPCELLENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DoTouch = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DoTouch { static constexpr ::std::uintptr_t rva = 0xECBA630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTouch"; using Fn = Fn_DoTouch; };
    static ::System::Void DoTouch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_DOTOUCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_DOTOUCH_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DoTouchByVirtualCursor = ::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DoTouchByVirtualCursor { static constexpr ::std::uintptr_t rva = 0xECBAD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoTouchByVirtualCursor"; using Fn = Fn_DoTouchByVirtualCursor; };
    static ::System::Void DoTouchByVirtualCursor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_DOTOUCHBYVIRTUALCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_DOTOUCHBYVIRTUALCURSOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_HandlerHitResult = ::System::Void (*)(::Il2CppArray<::UnityEngine::RaycastHit>*, const ::MethodInfo*);
    struct Hook_m_HandlerHitResult { static constexpr ::std::uintptr_t rva = 0xECBAA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandlerHitResult"; using Fn = Fn_m_HandlerHitResult; };
    static ::System::Void m_HandlerHitResult(::Il2CppArray<::UnityEngine::RaycastHit>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_HANDLERHITRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::RaycastHit>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_HANDLERHITRESULT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCastFromMouse = ::Il2CppArray<::UnityEngine::RaycastHit>* (*)(::UnityEngine::Camera*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_GetCastFromMouse { static constexpr ::std::uintptr_t rva = 0xECBA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCastFromMouse"; using Fn = Fn_m_GetCastFromMouse; };
    static ::Il2CppArray<::UnityEngine::RaycastHit>* m_GetCastFromMouse(::UnityEngine::Camera* a1, ::System::Single a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETCASTFROMMOUSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::RaycastHit>* (*)(::UnityEngine::Camera*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETCASTFROMMOUSE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGroundDisplayRow = ::RPG::GameCore::MonopolyDisplayCellRow* (*)(::System::UInt32, ::RPG::GameCore::MonopolyMapCellType, const ::MethodInfo*);
    struct Hook_GetGroundDisplayRow { static constexpr ::std::uintptr_t rva = 0xECBAEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroundDisplayRow"; using Fn = Fn_GetGroundDisplayRow; };
    static ::RPG::GameCore::MonopolyDisplayCellRow* GetGroundDisplayRow(::System::UInt32 a1, ::RPG::GameCore::MonopolyMapCellType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETGROUNDDISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyDisplayCellRow* (*)(::System::UInt32, ::RPG::GameCore::MonopolyMapCellType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETGROUNDDISPLAYROW_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ConvertCellTypeEnum = ::RPG::GameCore::MonopolyCellType (*)(::RPG::GameCore::MonopolyMapCellType, const ::MethodInfo*);
    struct Hook_m_ConvertCellTypeEnum { static constexpr ::std::uintptr_t rva = 0xECBB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertCellTypeEnum"; using Fn = Fn_m_ConvertCellTypeEnum; };
    static ::RPG::GameCore::MonopolyCellType m_ConvertCellTypeEnum(::RPG::GameCore::MonopolyMapCellType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_CONVERTCELLTYPEENUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyCellType (*)(::RPG::GameCore::MonopolyMapCellType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_CONVERTCELLTYPEENUM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetMonopolyPauseState = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMonopolyPauseState { static constexpr ::std::uintptr_t rva = 0xECBB050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMonopolyPauseState"; using Fn = Fn_SetMonopolyPauseState; };
    static ::System::Void SetMonopolyPauseState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SETMONOPOLYPAUSESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SETMONOPOLYPAUSESTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateMapActiveState = ::System::Void (*)(::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_UpdateMapActiveState { static constexpr ::std::uintptr_t rva = 0xECBB0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMapActiveState"; using Fn = Fn_UpdateMapActiveState; };
    static ::System::Void UpdateMapActiveState(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_UPDATEMAPACTIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_UPDATEMAPACTIVESTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_UpdateSingleCellActiveState = ::System::Void (*)(::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_m_UpdateSingleCellActiveState { static constexpr ::std::uintptr_t rva = 0xECBB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSingleCellActiveState"; using Fn = Fn_m_UpdateSingleCellActiveState; };
    static ::System::Void m_UpdateSingleCellActiveState(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_UPDATESINGLECELLACTIVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_UPDATESINGLECELLACTIVESTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateMapMaterial = ::System::Void (*)(::FDPALAEIHPB*, const ::MethodInfo*);
    struct Hook_UpdateMapMaterial { static constexpr ::std::uintptr_t rva = 0xECBB770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateMapMaterial"; using Fn = Fn_UpdateMapMaterial; };
    static ::System::Void UpdateMapMaterial(::FDPALAEIHPB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_UPDATEMAPMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FDPALAEIHPB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_UPDATEMAPMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_UpdateSingleCellMaterial = ::System::Void (*)(::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_m_UpdateSingleCellMaterial { static constexpr ::std::uintptr_t rva = 0xECBB970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSingleCellMaterial"; using Fn = Fn_m_UpdateSingleCellMaterial; };
    static ::System::Void m_UpdateSingleCellMaterial(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_UPDATESINGLECELLMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_UPDATESINGLECELLMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetMapIconColor = ::UnityEngine::Color (*)(::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_m_GetMapIconColor { static constexpr ::std::uintptr_t rva = 0xECBBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMapIconColor"; using Fn = Fn_m_GetMapIconColor; };
    static ::UnityEngine::Color m_GetMapIconColor(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMAPICONCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMAPICONCOLOR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PlayCharacterSpine = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_PlayCharacterSpine { static constexpr ::std::uintptr_t rva = 0xECBBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCharacterSpine"; using Fn = Fn_PlayCharacterSpine; };
    static ::System::Void PlayCharacterSpine(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_PLAYCHARACTERSPINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_PLAYCHARACTERSPINE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddUI3DVisualEffect = ::System::Void (*)(::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_AddUI3DVisualEffect { static constexpr ::std::uintptr_t rva = 0xECBBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddUI3DVisualEffect"; using Fn = Fn_AddUI3DVisualEffect; };
    static ::System::Void AddUI3DVisualEffect(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ADDUI3DVISUALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ADDUI3DVISUALEFFECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddVisualEffectToPath = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddVisualEffectToPath { static constexpr ::std::uintptr_t rva = 0xECBBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddVisualEffectToPath"; using Fn = Fn_AddVisualEffectToPath; };
    static ::System::Void AddVisualEffectToPath(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ADDVISUALEFFECTTOPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ADDVISUALEFFECTTOPATH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTriggerImmediately = ::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddTriggerImmediately { static constexpr ::std::uintptr_t rva = 0xECBBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTriggerImmediately"; using Fn = Fn_AddTriggerImmediately; };
    static ::System::Void AddTriggerImmediately(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ADDTRIGGERIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ADDTRIGGERIMMEDIATELY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TriggerEvent = ::RPG::Client::LuaUIController* (*)(::System::UInt32, ::RPG::Client::MonopolyContentType, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TriggerEvent { static constexpr ::std::uintptr_t rva = 0xECBC0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerEvent"; using Fn = Fn_TriggerEvent; };
    static ::RPG::Client::LuaUIController* TriggerEvent(::System::UInt32 a1, ::RPG::Client::MonopolyContentType a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_TRIGGEREVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::System::UInt32, ::RPG::Client::MonopolyContentType, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_TRIGGEREVENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ShowRandomEvent = ::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyEventDataItem*, const ::MethodInfo*);
    struct Hook_m_ShowRandomEvent { static constexpr ::std::uintptr_t rva = 0xECBC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowRandomEvent"; using Fn = Fn_m_ShowRandomEvent; };
    static ::RPG::Client::LuaUIController* m_ShowRandomEvent(::RPG::Client::MonopolyEventDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWRANDOMEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyEventDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWRANDOMEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowOptionEvent = ::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyEventDataItem*, const ::MethodInfo*);
    struct Hook_m_ShowOptionEvent { static constexpr ::std::uintptr_t rva = 0xECBC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowOptionEvent"; using Fn = Fn_m_ShowOptionEvent; };
    static ::RPG::Client::LuaUIController* m_ShowOptionEvent(::RPG::Client::MonopolyEventDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWOPTIONEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyEventDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWOPTIONEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowAsset = ::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyAssetDataItem*, const ::MethodInfo*);
    struct Hook_m_ShowAsset { static constexpr ::std::uintptr_t rva = 0xECBC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowAsset"; using Fn = Fn_m_ShowAsset; };
    static ::RPG::Client::LuaUIController* m_ShowAsset(::RPG::Client::MonopolyAssetDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyAssetDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowShop = ::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyShopDataItem*, const ::MethodInfo*);
    struct Hook_m_ShowShop { static constexpr ::std::uintptr_t rva = 0xECBC850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowShop"; using Fn = Fn_m_ShowShop; };
    static ::RPG::Client::LuaUIController* m_ShowShop(::RPG::Client::MonopolyShopDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWSHOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyShopDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWSHOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowGame = ::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyGameData*, const ::MethodInfo*);
    struct Hook_m_ShowGame { static constexpr ::std::uintptr_t rva = 0xECBC940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowGame"; using Fn = Fn_m_ShowGame; };
    static ::RPG::Client::LuaUIController* m_ShowGame(::RPG::Client::MonopolyGameData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWGAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyGameData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWGAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_ShowFriendSelect = ::RPG::Client::LuaUIController* (*)(const ::MethodInfo*);
    struct Hook_m_ShowFriendSelect { static constexpr ::std::uintptr_t rva = 0xECBCF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowFriendSelect"; using Fn = Fn_m_ShowFriendSelect; };
    static ::RPG::Client::LuaUIController* m_ShowFriendSelect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWFRIENDSELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWFRIENDSELECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_ShowRandomOptionEvent = ::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyEventDataItem*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowRandomOptionEvent { static constexpr ::std::uintptr_t rva = 0xECBCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowRandomOptionEvent"; using Fn = Fn_m_ShowRandomOptionEvent; };
    static ::RPG::Client::LuaUIController* m_ShowRandomOptionEvent(::RPG::Client::MonopolyEventDataItem* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWRANDOMOPTIONEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::RPG::Client::MonopolyEventDataItem*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWRANDOMOPTIONEVENT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ShowOptionalGroupEvent = ::RPG::Client::LuaUIController* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ShowOptionalGroupEvent { static constexpr ::std::uintptr_t rva = 0xECBD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowOptionalGroupEvent"; using Fn = Fn_m_ShowOptionalGroupEvent; };
    static ::RPG::Client::LuaUIController* m_ShowOptionalGroupEvent(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWOPTIONALGROUPEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LuaUIController* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWOPTIONALGROUPEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FetchCurrencyDisplayData = ::RPG::Client::ItemDisplayData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FetchCurrencyDisplayData { static constexpr ::std::uintptr_t rva = 0xECBD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FetchCurrencyDisplayData"; using Fn = Fn_FetchCurrencyDisplayData; };
    static ::RPG::Client::ItemDisplayData* FetchCurrencyDisplayData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_FETCHCURRENCYDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_FETCHCURRENCYDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMonopolyCurrencyID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyCurrencyID { static constexpr ::std::uintptr_t rva = 0xECBD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyCurrencyID"; using Fn = Fn_GetMonopolyCurrencyID; };
    static ::System::UInt32 GetMonopolyCurrencyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCURRENCYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCURRENCYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyCurrencyItemRow = ::RPG::Client::ItemData* (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyCurrencyItemRow { static constexpr ::std::uintptr_t rva = 0xECBD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyCurrencyItemRow"; using Fn = Fn_GetMonopolyCurrencyItemRow; };
    static ::RPG::Client::ItemData* GetMonopolyCurrencyItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCURRENCYITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCURRENCYITEMROW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyDiceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyDiceID { static constexpr ::std::uintptr_t rva = 0xECBD3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyDiceID"; using Fn = Fn_GetMonopolyDiceID; };
    static ::System::UInt32 GetMonopolyDiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYDICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYDICEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyDiceItemRow = ::RPG::Client::ItemData* (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyDiceItemRow { static constexpr ::std::uintptr_t rva = 0xECBD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyDiceItemRow"; using Fn = Fn_GetMonopolyDiceItemRow; };
    static ::RPG::Client::ItemData* GetMonopolyDiceItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYDICEITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYDICEITEMROW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyCheatDiceItemRow = ::RPG::Client::ItemData* (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyCheatDiceItemRow { static constexpr ::std::uintptr_t rva = 0xECBD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyCheatDiceItemRow"; using Fn = Fn_GetMonopolyCheatDiceItemRow; };
    static ::RPG::Client::ItemData* GetMonopolyCheatDiceItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCHEATDICEITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCHEATDICEITEMROW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyCheatDiceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyCheatDiceID { static constexpr ::std::uintptr_t rva = 0xECBD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyCheatDiceID"; using Fn = Fn_GetMonopolyCheatDiceID; };
    static ::System::UInt32 GetMonopolyCheatDiceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCHEATDICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYCHEATDICEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyReRollItemID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyReRollItemID { static constexpr ::std::uintptr_t rva = 0xECBD6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyReRollItemID"; using Fn = Fn_GetMonopolyReRollItemID; };
    static ::System::UInt32 GetMonopolyReRollItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYREROLLITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYREROLLITEMID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyMainPageName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyMainPageName { static constexpr ::std::uintptr_t rva = 0xECBD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyMainPageName"; using Fn = Fn_GetMonopolyMainPageName; };
    static ::System::String* GetMonopolyMainPageName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYMAINPAGENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYMAINPAGENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolySocialEventShowTime = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMonopolySocialEventShowTime { static constexpr ::std::uintptr_t rva = 0xECBD820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolySocialEventShowTime"; using Fn = Fn_GetMonopolySocialEventShowTime; };
    static ::System::UInt32 GetMonopolySocialEventShowTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYSOCIALEVENTSHOWTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYSOCIALEVENTSHOWTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyBingoBubbleTalkDuration = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyBingoBubbleTalkDuration { static constexpr ::std::uintptr_t rva = 0xECBD920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyBingoBubbleTalkDuration"; using Fn = Fn_GetMonopolyBingoBubbleTalkDuration; };
    static ::System::UInt32 GetMonopolyBingoBubbleTalkDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLETALKDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLETALKDURATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyBingoBubbleTalkCD = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyBingoBubbleTalkCD { static constexpr ::std::uintptr_t rva = 0xECBDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyBingoBubbleTalkCD"; using Fn = Fn_GetMonopolyBingoBubbleTalkCD; };
    static ::System::UInt32 GetMonopolyBingoBubbleTalkCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLETALKCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLETALKCD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMonopolyBingoBubbleRandomMaxNum = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMonopolyBingoBubbleRandomMaxNum { static constexpr ::std::uintptr_t rva = 0xECBDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyBingoBubbleRandomMaxNum"; using Fn = Fn_GetMonopolyBingoBubbleRandomMaxNum; };
    static ::System::UInt32 GetMonopolyBingoBubbleRandomMaxNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLERANDOMMAXNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMONOPOLYBINGOBUBBLERANDOMMAXNUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetContributionQuestIDs = ::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetContributionQuestIDs { static constexpr ::std::uintptr_t rva = 0xECBDC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContributionQuestIDs"; using Fn = Fn_GetContributionQuestIDs; };
    static ::Il2CppList<::System::UInt32>* GetContributionQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETCONTRIBUTIONQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETCONTRIBUTIONQUESTIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEmptyBuffID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetEmptyBuffID { static constexpr ::std::uintptr_t rva = 0xECBDE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmptyBuffID"; using Fn = Fn_GetEmptyBuffID; };
    static ::System::UInt32 GetEmptyBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETEMPTYBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETEMPTYBUFFID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCountedEventType = ::RPG::GameCore::MonopolyEventType (*)(const ::MethodInfo*);
    struct Hook_GetCountedEventType { static constexpr ::std::uintptr_t rva = 0xECBDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCountedEventType"; using Fn = Fn_GetCountedEventType; };
    static ::RPG::GameCore::MonopolyEventType GetCountedEventType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETCOUNTEDEVENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::MonopolyEventType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETCOUNTEDEVENTTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetVisualEffectInterval = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetVisualEffectInterval { static constexpr ::std::uintptr_t rva = 0xECBE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisualEffectInterval"; using Fn = Fn_GetVisualEffectInterval; };
    static ::System::Single GetVisualEffectInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETVISUALEFFECTINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETVISUALEFFECTINTERVAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetJackpotLevelByProgress = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetJackpotLevelByProgress { static constexpr ::std::uintptr_t rva = 0xECBE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetJackpotLevelByProgress"; using Fn = Fn_GetJackpotLevelByProgress; };
    static ::System::UInt32 GetJackpotLevelByProgress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETJACKPOTLEVELBYPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETJACKPOTLEVELBYPROGRESS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGachaAMaxFillNum = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGachaAMaxFillNum { static constexpr ::std::uintptr_t rva = 0xECBE170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGachaAMaxFillNum"; using Fn = Fn_GetGachaAMaxFillNum; };
    static ::System::UInt32 GetGachaAMaxFillNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETGACHAAMAXFILLNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETGACHAAMAXFILLNUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGachaQuestionResourceID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGachaQuestionResourceID { static constexpr ::std::uintptr_t rva = 0xECBE270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGachaQuestionResourceID"; using Fn = Fn_GetGachaQuestionResourceID; };
    static ::System::UInt32 GetGachaQuestionResourceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETGACHAQUESTIONRESOURCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETGACHAQUESTIONRESOURCEID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMiniGameMaxRaiseValue = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMiniGameMaxRaiseValue { static constexpr ::std::uintptr_t rva = 0xECBE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniGameMaxRaiseValue"; using Fn = Fn_GetMiniGameMaxRaiseValue; };
    static ::System::UInt32 GetMiniGameMaxRaiseValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMINIGAMEMAXRAISEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMINIGAMEMAXRAISEVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetGameBaseRatioValue = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetGameBaseRatioValue { static constexpr ::std::uintptr_t rva = 0xECBE470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGameBaseRatioValue"; using Fn = Fn_GetGameBaseRatioValue; };
    static ::System::UInt32 GetGameBaseRatioValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETGAMEBASERATIOVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETGAMEBASERATIOVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxFriendLikeRewardValue = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxFriendLikeRewardValue { static constexpr ::std::uintptr_t rva = 0xECBE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxFriendLikeRewardValue"; using Fn = Fn_GetMaxFriendLikeRewardValue; };
    static ::System::UInt32 GetMaxFriendLikeRewardValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETMAXFRIENDLIKEREWARDVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETMAXFRIENDLIKEREWARDVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDailySettleAnimDuration = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetDailySettleAnimDuration { static constexpr ::std::uintptr_t rva = 0xECBE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDailySettleAnimDuration"; using Fn = Fn_GetDailySettleAnimDuration; };
    static ::System::UInt32 GetDailySettleAnimDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETDAILYSETTLEANIMDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETDAILYSETTLEANIMDURATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsMBTIRewardAvailable = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsMBTIRewardAvailable { static constexpr ::std::uintptr_t rva = 0xECBE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMBTIRewardAvailable"; using Fn = Fn_IsMBTIRewardAvailable; };
    static ::System::Boolean IsMBTIRewardAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISMBTIREWARDAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISMBTIREWARDAVAILABLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsMBTIRewardTaken = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsMBTIRewardTaken { static constexpr ::std::uintptr_t rva = 0xECBE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMBTIRewardTaken"; using Fn = Fn_IsMBTIRewardTaken; };
    static ::System::Boolean IsMBTIRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISMBTIREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISMBTIREWARDTAKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasAvailableQuestReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasAvailableQuestReward { static constexpr ::std::uintptr_t rva = 0xECBE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableQuestReward"; using Fn = Fn_HasAvailableQuestReward; };
    static ::System::Boolean HasAvailableQuestReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLEQUESTREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLEQUESTREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAllQuestRewardTaken = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAllQuestRewardTaken { static constexpr ::std::uintptr_t rva = 0xECBE9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllQuestRewardTaken"; using Fn = Fn_IsAllQuestRewardTaken; };
    static ::System::Boolean IsAllQuestRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISALLQUESTREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISALLQUESTREWARDTAKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasAvailableTicketReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasAvailableTicketReward { static constexpr ::std::uintptr_t rva = 0xECBEC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableTicketReward"; using Fn = Fn_HasAvailableTicketReward; };
    static ::System::Boolean HasAvailableTicketReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLETICKETREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLETICKETREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAllTicketRewardTaken = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAllTicketRewardTaken { static constexpr ::std::uintptr_t rva = 0xECBEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllTicketRewardTaken"; using Fn = Fn_IsAllTicketRewardTaken; };
    static ::System::Boolean IsAllTicketRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISALLTICKETREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISALLTICKETREWARDTAKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasAvailableProgressReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasAvailableProgressReward { static constexpr ::std::uintptr_t rva = 0xECBF010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableProgressReward"; using Fn = Fn_HasAvailableProgressReward; };
    static ::System::Boolean HasAvailableProgressReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLEPROGRESSREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLEPROGRESSREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAllProgressRewardTaken = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAllProgressRewardTaken { static constexpr ::std::uintptr_t rva = 0xECBF0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllProgressRewardTaken"; using Fn = Fn_IsAllProgressRewardTaken; };
    static ::System::Boolean IsAllProgressRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISALLPROGRESSREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISALLPROGRESSREWARDTAKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasAvailableContributionReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasAvailableContributionReward { static constexpr ::std::uintptr_t rva = 0xECBF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableContributionReward"; using Fn = Fn_HasAvailableContributionReward; };
    static ::System::Boolean HasAvailableContributionReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLECONTRIBUTIONREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_HASAVAILABLECONTRIBUTIONREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsAllContributionRewardTaken = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsAllContributionRewardTaken { static constexpr ::std::uintptr_t rva = 0xECBF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllContributionRewardTaken"; using Fn = Fn_IsAllContributionRewardTaken; };
    static ::System::Boolean IsAllContributionRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISALLCONTRIBUTIONREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISALLCONTRIBUTIONREWARDTAKEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAvailQuestAreaID = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetAvailQuestAreaID { static constexpr ::std::uintptr_t rva = 0xECBE960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailQuestAreaID"; using Fn = Fn_GetAvailQuestAreaID; };
    static ::Il2CppArray<::System::UInt32>* GetAvailQuestAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETAVAILQUESTAREAID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETAVAILQUESTAREAID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAvailContributionQuestID = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetAvailContributionQuestID { static constexpr ::std::uintptr_t rva = 0xECBF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailContributionQuestID"; using Fn = Fn_GetAvailContributionQuestID; };
    static ::Il2CppArray<::System::UInt32>* GetAvailContributionQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETAVAILCONTRIBUTIONQUESTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETAVAILCONTRIBUTIONQUESTID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAvailPhaseRewardID = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_GetAvailPhaseRewardID { static constexpr ::std::uintptr_t rva = 0xECBF530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailPhaseRewardID"; using Fn = Fn_GetAvailPhaseRewardID; };
    static ::Il2CppArray<::System::UInt32>* GetAvailPhaseRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETAVAILPHASEREWARDID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETAVAILPHASEREWARDID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HasLikeFriendTimes = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_HasLikeFriendTimes { static constexpr ::std::uintptr_t rva = 0xECBF5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLikeFriendTimes"; using Fn = Fn_HasLikeFriendTimes; };
    static ::System::Boolean HasLikeFriendTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_HASLIKEFRIENDTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_HASLIKEFRIENDTIMES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetNumberListFromListString = ::Il2CppList<::System::UInt32>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetNumberListFromListString { static constexpr ::std::uintptr_t rva = 0xECBF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberListFromListString"; using Fn = Fn_GetNumberListFromListString; };
    static ::Il2CppList<::System::UInt32>* GetNumberListFromListString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETNUMBERLISTFROMLISTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETNUMBERLISTFROMLISTSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetValueListFromDictString = ::Il2CppList<::System::Int32>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetValueListFromDictString { static constexpr ::std::uintptr_t rva = 0xECBF800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValueListFromDictString"; using Fn = Fn_GetValueListFromDictString; };
    static ::Il2CppList<::System::Int32>* GetValueListFromDictString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETVALUELISTFROMDICTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETVALUELISTFROMDICTSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TriggerGuideCustomStr = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TriggerGuideCustomStr { static constexpr ::std::uintptr_t rva = 0xECBF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerGuideCustomStr"; using Fn = Fn_TriggerGuideCustomStr; };
    static ::System::Void TriggerGuideCustomStr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_TRIGGERGUIDECUSTOMSTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_TRIGGERGUIDECUSTOMSTR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowPlayerBubble = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ShowPlayerBubble { static constexpr ::std::uintptr_t rva = 0xECBFB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowPlayerBubble"; using Fn = Fn_ShowPlayerBubble; };
    static ::System::Void ShowPlayerBubble(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_SHOWPLAYERBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_SHOWPLAYERBUBBLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HidePlayerBubble = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HidePlayerBubble { static constexpr ::std::uintptr_t rva = 0xECBFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePlayerBubble"; using Fn = Fn_HidePlayerBubble; };
    static ::System::Void HidePlayerBubble(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_HIDEPLAYERBUBBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_HIDEPLAYERBUBBLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRemainStepCount = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetRemainStepCount { static constexpr ::std::uintptr_t rva = 0xECBFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainStepCount"; using Fn = Fn_GetRemainStepCount; };
    static ::System::UInt32 GetRemainStepCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_GETREMAINSTEPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_GETREMAINSTEPCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsEffectNeedSelectFriend = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEffectNeedSelectFriend { static constexpr ::std::uintptr_t rva = 0xECBFCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEffectNeedSelectFriend"; using Fn = Fn_IsEffectNeedSelectFriend; };
    static ::System::Boolean IsEffectNeedSelectFriend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISEFFECTNEEDSELECTFRIEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISEFFECTNEEDSELECTFRIEND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEffectGainAssetTax = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEffectGainAssetTax { static constexpr ::std::uintptr_t rva = 0xECBFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEffectGainAssetTax"; using Fn = Fn_IsEffectGainAssetTax; };
    static ::System::Boolean IsEffectGainAssetTax(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISEFFECTGAINASSETTAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISEFFECTGAINASSETTAX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCellFinished = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsCellFinished { static constexpr ::std::uintptr_t rva = 0xECBB4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCellFinished"; using Fn = Fn_IsCellFinished; };
    static ::System::Boolean IsCellFinished(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISCELLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISCELLFINISHED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_TriggerImmediatelyEffect = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_TriggerImmediatelyEffect { static constexpr ::std::uintptr_t rva = 0xECBFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerImmediatelyEffect"; using Fn = Fn_TriggerImmediatelyEffect; };
    static ::System::Boolean TriggerImmediatelyEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_TRIGGERIMMEDIATELYEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_TRIGGERIMMEDIATELYEFFECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsTodaySeenFriendRank = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsTodaySeenFriendRank { static constexpr ::std::uintptr_t rva = 0xECC0010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTodaySeenFriendRank"; using Fn = Fn_IsTodaySeenFriendRank; };
    static ::System::Boolean IsTodaySeenFriendRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISTODAYSEENFRIENDRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISTODAYSEENFRIENDRANK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsCanTakeDailyReward = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsCanTakeDailyReward { static constexpr ::std::uintptr_t rva = 0xECC0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanTakeDailyReward"; using Fn = Fn_IsCanTakeDailyReward; };
    static ::System::Boolean IsCanTakeDailyReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYUTILS_ISCANTAKEDAILYREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYUTILS_ISCANTAKEDAILYREWARD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyUtils) == 0x10, "MonopolyUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
