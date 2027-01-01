#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActivityPanelTemplate.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"

#define RPG_CLIENT_ACTIVITYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD73C950)
#define RPG_CLIENT_ACTIVITYMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xD741860)
#define RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD733CA0)
#define RPG_CLIENT_ACTIVITYMODULE_HASAVAILABLEACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD733D30)
#define RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD7343B0)
#define RPG_CLIENT_ACTIVITYMODULE_DISPOSEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD734590)
#define RPG_CLIENT_ACTIVITYMODULE_CREATEACTIVITYPHASEMODULE_OFFSET UNITYSDK_OFFSET(0xD734630)
#define RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYPHASEMODULE_OFFSET UNITYSDK_OFFSET(0xD734730)
#define RPG_CLIENT_ACTIVITYMODULE_ISHANDBOOKPHASEALLFINISHED_OFFSET UNITYSDK_OFFSET(0xD734C70)
#define RPG_CLIENT_ACTIVITYMODULE_GETPHASEDATABYID_OFFSET UNITYSDK_OFFSET(0xD734DC0)
#define RPG_CLIENT_ACTIVITYMODULE_ISQUESTREWARDNOTFETCHED_OFFSET UNITYSDK_OFFSET(0xD734E70)
#define RPG_CLIENT_ACTIVITYMODULE_GETCURRENTPHASEID_OFFSET UNITYSDK_OFFSET(0xD734F20)
#define RPG_CLIENT_ACTIVITYMODULE_GETCURRENTPHASERECEIVABLECOUNT_OFFSET UNITYSDK_OFFSET(0xD735230)
#define RPG_CLIENT_ACTIVITYMODULE_GETPHASELIST_OFFSET UNITYSDK_OFFSET(0xD7351A0)
#define RPG_CLIENT_ACTIVITYMODULE_GETALLGRIDFIGHTRESIDENTPANELDATA_OFFSET UNITYSDK_OFFSET(0xD735470)
#define RPG_CLIENT_ACTIVITYMODULE_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD735550)
#define RPG_CLIENT_ACTIVITYMODULE_INITGRIDFIGHTRESIDENTACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD735B10)
#define RPG_CLIENT_ACTIVITYMODULE_DISPOSEGRIDFIGHTRESIDENTACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD735E90)
#define RPG_CLIENT_ACTIVITYMODULE_INITLOGINDATA_OFFSET UNITYSDK_OFFSET(0xD735F30)
#define RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATA_OFFSET UNITYSDK_OFFSET(0xD736150)
#define RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATABYMODULEID_OFFSET UNITYSDK_OFFSET(0xD7361E0)
#define RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATABYACTIVITYID_OFFSET UNITYSDK_OFFSET(0xD736430)
#define RPG_CLIENT_ACTIVITYMODULE_GETPANELDATATODISPLAY_OFFSET UNITYSDK_OFFSET(0xD733D90)
#define RPG_CLIENT_ACTIVITYMODULE_GETTIMELIMITPANELDATATODISPLAY_OFFSET UNITYSDK_OFFSET(0xD736940)
#define RPG_CLIENT_ACTIVITYMODULE_GETALLPANELDATA_OFFSET UNITYSDK_OFFSET(0xD736CE0)
#define RPG_CLIENT_ACTIVITYMODULE_ISACTIVITYPLACEATBOTTOM_OFFSET UNITYSDK_OFFSET(0xD737020)
#define RPG_CLIENT_ACTIVITYMODULE_GETPANELDATA_OFFSET UNITYSDK_OFFSET(0xD737180)
#define RPG_CLIENT_ACTIVITYMODULE_INITPANELDATA_OFFSET UNITYSDK_OFFSET(0xD7374F0)
#define RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYRELATEDPANELDATA_OFFSET UNITYSDK_OFFSET(0xD737900)
#define RPG_CLIENT_ACTIVITYMODULE_CREATEPANELDATA_OFFSET UNITYSDK_OFFSET(0xD737AF0)
#define RPG_CLIENT_ACTIVITYMODULE_ADDPANELDATA_OFFSET UNITYSDK_OFFSET(0xD737CB0)
#define RPG_CLIENT_ACTIVITYMODULE_INITCUSTOMIZEDPANELDATA_OFFSET UNITYSDK_OFFSET(0xD737AA0)
#define RPG_CLIENT_ACTIVITYMODULE_TRYCREATEANDADDCUSTOMIZEDPANELDATA_OFFSET UNITYSDK_OFFSET(0xD738010)
#define RPG_CLIENT_ACTIVITYMODULE_DISPOSEPANELDATA_OFFSET UNITYSDK_OFFSET(0xD738150)
#define RPG_CLIENT_ACTIVITYMODULE_TRYRECORDOLDPANELIDSEEN_OFFSET UNITYSDK_OFFSET(0xD7388F0)
#define RPG_CLIENT_ACTIVITYMODULE_TRYMARKOLDFOROLDPANELID_OFFSET UNITYSDK_OFFSET(0xD738AF0)
#define RPG_CLIENT_ACTIVITYMODULE_GET_ACTIVITYPANELDATACONTAINER_OFFSET UNITYSDK_OFFSET(0xD738E30)
#define RPG_CLIENT_ACTIVITYMODULE_SET_ACTIVITYPANELDATACONTAINER_OFFSET UNITYSDK_OFFSET(0xD738E40)
#define RPG_CLIENT_ACTIVITYMODULE_GET_CUSTOMIZEDPANELDATACONTAINER_OFFSET UNITYSDK_OFFSET(0xD738E50)
#define RPG_CLIENT_ACTIVITYMODULE_SET_CUSTOMIZEDPANELDATACONTAINER_OFFSET UNITYSDK_OFFSET(0xD738E60)
#define RPG_CLIENT_ACTIVITYMODULE_GETPANELTEMPLATE_OFFSET UNITYSDK_OFFSET(0xD737ED0)
#define RPG_CLIENT_ACTIVITYMODULE_INITPANELTEMPLATELUT_OFFSET UNITYSDK_OFFSET(0xD737570)
#define RPG_CLIENT_ACTIVITYMODULE_DISPOSEPANELTEMPLATELUT_OFFSET UNITYSDK_OFFSET(0xD738E70)
#define RPG_CLIENT_ACTIVITYMODULE_GETALLROGUERESIDENTPANELDATA_OFFSET UNITYSDK_OFFSET(0xD738F50)
#define RPG_CLIENT_ACTIVITYMODULE_GETROGUERESIDENTPANELDATA_OFFSET UNITYSDK_OFFSET(0xD739030)
#define RPG_CLIENT_ACTIVITYMODULE_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xD7392B0)
#define RPG_CLIENT_ACTIVITYMODULE_INITROGUERESIDENTACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD739870)
#define RPG_CLIENT_ACTIVITYMODULE_PREPAREROGUERESIDENTACTIVITYPANELCONDITIONS_OFFSET UNITYSDK_OFFSET(0xD739C40)
#define RPG_CLIENT_ACTIVITYMODULE_DISPOSEROGUERESIDENTACTIVITYPANELDATA_OFFSET UNITYSDK_OFFSET(0xD739EC0)
#define RPG_CLIENT_ACTIVITYMODULE_GETGIFTSROLEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73A200)
#define RPG_CLIENT_ACTIVITYMODULE_GETFINDTROTTERACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73A2C0)
#define RPG_CLIENT_ACTIVITYMODULE_GETGUESSTHESILHOUETTEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73A380)
#define RPG_CLIENT_ACTIVITYMODULE_GETSPACEZOOACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73A440)
#define RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYQUESTTIMELIMITDATA_OFFSET UNITYSDK_OFFSET(0xD73A500)
#define RPG_CLIENT_ACTIVITYMODULE_GETMATERIALSUBMISSIONACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73A7C0)
#define RPG_CLIENT_ACTIVITYMODULE_GETMATERIALSUBMISSIONACTIVITYDATA_OFFSET_2 UNITYSDK_OFFSET(0xD73A880)
#define RPG_CLIENT_ACTIVITYMODULE_GETFIGHTACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73A9C0)
#define RPG_CLIENT_ACTIVITYMODULE_GETFANTASTICSTORYACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73AA80)
#define RPG_CLIENT_ACTIVITYMODULE_GETBOXINGCLUBRESONANCEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73AB40)
#define RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYSTRONGCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xD73AC00)
#define RPG_CLIENT_ACTIVITYMODULE_GETBOXINGCLUBACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73ACC0)
#define RPG_CLIENT_ACTIVITYMODULE_GETSILVERWOLFACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73AD80)
#define RPG_CLIENT_ACTIVITYMODULE_GETMUSEUMACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73AE40)
#define RPG_CLIENT_ACTIVITYMODULE_GETALLEYACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73AF00)
#define RPG_CLIENT_ACTIVITYMODULE_GETTREASUREDUNGEONACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73AFC0)
#define RPG_CLIENT_ACTIVITYMODULE_GETAETHERDIVIDEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B080)
#define RPG_CLIENT_ACTIVITYMODULE_GETHELIOBUSACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B140)
#define RPG_CLIENT_ACTIVITYMODULE_GETMONOPOLYACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B200)
#define RPG_CLIENT_ACTIVITYMODULE_GETDRINKMAKERACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B2C0)
#define RPG_CLIENT_ACTIVITYMODULE_GETEVOLVEBUILDACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B380)
#define RPG_CLIENT_ACTIVITYMODULE_GETCLOCKPARKACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B4C0)
#define RPG_CLIENT_ACTIVITYMODULE_GETMATCHTHREEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B580)
#define RPG_CLIENT_ACTIVITYMODULE_GETSWORDTRAININGACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B640)
#define RPG_CLIENT_ACTIVITYMODULE_GETSTARFIGHTACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B700)
#define RPG_CLIENT_ACTIVITYMODULE_GETTRACKPHOTOACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B7C0)
#define RPG_CLIENT_ACTIVITYMODULE_GETFIGHTFESTACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B880)
#define RPG_CLIENT_ACTIVITYMODULE_GETSUMMONACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73B940)
#define RPG_CLIENT_ACTIVITYMODULE_GETMUSICRHYTHMACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73BA00)
#define RPG_CLIENT_ACTIVITYMODULE_GETELFRESTAURANTACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73BAC0)
#define RPG_CLIENT_ACTIVITYMODULE_GETFATEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73BB80)
#define RPG_CLIENT_ACTIVITYMODULE_GETMULTIPLAYCOLLECTIONACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73BC40)
#define RPG_CLIENT_ACTIVITYMODULE_GETLOCALLEGENDACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73BD00)
#define RPG_CLIENT_ACTIVITYMODULE_GETCHESSROGUEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73BDC0)
#define RPG_CLIENT_ACTIVITYMODULE_GETROGUEENDLESSACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73BE80)
#define RPG_CLIENT_ACTIVITYMODULE_GETRAIDCOLLECTIONACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73BF40)
#define RPG_CLIENT_ACTIVITYMODULE_GETTELEVISIONACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C0E0)
#define RPG_CLIENT_ACTIVITYMODULE_GETCHALLENGECOLLECTIONACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C220)
#define RPG_CLIENT_ACTIVITYMODULE_GETCHALLENGEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C270)
#define RPG_CLIENT_ACTIVITYMODULE_GETELATIONACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C2B0)
#define RPG_CLIENT_ACTIVITYMODULE_GETIDLELIVEACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C370)
#define RPG_CLIENT_ACTIVITYMODULE_GETCHENLINGFESACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C430)
#define RPG_CLIENT_ACTIVITYMODULE_GETTEAMTOWERSACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C520)
#define RPG_CLIENT_ACTIVITYMODULE_GETFINALITYACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C5E0)
#define RPG_CLIENT_ACTIVITYMODULE_GETREALITYSHOWACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C710)
#define RPG_CLIENT_ACTIVITYMODULE_GETROLETRIALACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD73C810)
#define RPG_CLIENT_ACTIVITYMODULE_GETAVAILABLEROLETRIALACTIVITYDATALIST_OFFSET UNITYSDK_OFFSET(0xD73C890)
#define RPG_CLIENT_ACTIVITYMODULE_GETMULTIPLEDROPACTIVITYDATALIST_OFFSET UNITYSDK_OFFSET(0xD73C900)
#define RPG_CLIENT_ACTIVITYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD73CD50)
#define RPG_CLIENT_ACTIVITYMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xD73CE50)
#define RPG_CLIENT_ACTIVITYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD73D050)
#define RPG_CLIENT_ACTIVITYMODULE_HASTIMELIMITACTIVITYPANELDISPLAY_OFFSET UNITYSDK_OFFSET(0xD73D2A0)
#define RPG_CLIENT_ACTIVITYMODULE_HASRESIDENTACTIVITYPANELDISPLAY_OFFSET UNITYSDK_OFFSET(0xD73DA20)
#define RPG_CLIENT_ACTIVITYMODULE_TAKELOGINREWARD_OFFSET UNITYSDK_OFFSET(0xD73DFD0)
#define RPG_CLIENT_ACTIVITYMODULE_TAKELOGINREWARDBYACTIVITYLOGINID_OFFSET UNITYSDK_OFFSET(0xD73E1A0)
#define RPG_CLIENT_ACTIVITYMODULE_SENDGETACTIVITYDATAS_OFFSET UNITYSDK_OFFSET(0xD73E2C0)
#define RPG_CLIENT_ACTIVITYMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET UNITYSDK_OFFSET(0xD73ECC0)
#define RPG_CLIENT_ACTIVITYMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xD73EE80)
#define RPG_CLIENT_ACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xD73F100)
#define RPG_CLIENT_ACTIVITYMODULE_ONPLAYERDAILYREFRESHING_OFFSET UNITYSDK_OFFSET(0xD73F2E0)
#define RPG_CLIENT_ACTIVITYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET UNITYSDK_OFFSET(0xD73F380)
#define RPG_CLIENT_ACTIVITYMODULE_ONSERVERPREFREFRESH_OFFSET UNITYSDK_OFFSET(0xD73FB00)
#define RPG_CLIENT_ACTIVITYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD73FB60)
#define RPG_CLIENT_ACTIVITYMODULE_ONCMDGETLOGINACTIVITYSCRSP_OFFSET UNITYSDK_OFFSET(0xD73FFE0)
#define RPG_CLIENT_ACTIVITYMODULE_ONCMDTAKELOGINACTIVITYREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD740380)
#define RPG_CLIENT_ACTIVITYMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xD740980)
#define RPG_CLIENT_ACTIVITYMODULE_ONTAKECHALLENGERAIDREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD740A20)
#define RPG_CLIENT_ACTIVITYMODULE_ONCHALLENGERAIDNOTIFY_OFFSET UNITYSDK_OFFSET(0xD740B20)
#define RPG_CLIENT_ACTIVITYMODULE_ONGETACTIVITYREWARDCOUNTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD740BD0)
#define RPG_CLIENT_ACTIVITYMODULE_ONGETALLACTIVITYREWARDCOUNTDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD741320)
#define RPG_CLIENT_ACTIVITYMODULE_GETDAILYLOGINREWARDACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD740260)
#define RPG_CLIENT_ACTIVITYMODULE_NOTIFYACTIVITYREWARD_OFFSET UNITYSDK_OFFSET(0xD7407B0)
#define RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYMODULE_OFFSET UNITYSDK_OFFSET(0xD73CDF0)
#define RPG_CLIENT_ACTIVITYMODULE_PREPAREMISSIONDATA_OFFSET UNITYSDK_OFFSET(0xD73E410)
#define RPG_CLIENT_ACTIVITYMODULE_ISINORIGINMAP_OFFSET UNITYSDK_OFFSET(0xD73EF90)
#define RPG_CLIENT_ACTIVITYMODULE_GET_ISREWARDDIRECTIONUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD7417B0)
#define RPG_CLIENT_ACTIVITYMODULE_GET_REWARDCOUNTS_OFFSET UNITYSDK_OFFSET(0xD741810)
#define RPG_CLIENT_ACTIVITYMODULE_GETTIMELIMITPANELDATATODISPLAY_B_26_0_OFFSET UNITYSDK_OFFSET(0xD74AE70)

namespace RPG::Client {
namespace offsets {
struct ActivityModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64271u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardCountProxyFactory = 0x10u;
    static constexpr ::std::size_t kField__phaseMap = 0x18u;
    static constexpr ::std::size_t kField_m_CustomizedPanelDataContainer_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PanelDataProxyFactory = 0x28u;
    static constexpr ::std::size_t kField_m_RewardDirectionUnlockConditionChecker = 0x30u;
    static constexpr ::std::size_t kField__phaseList = 0x38u;
    static constexpr ::std::size_t kField_m_AvailablePanelDatas = 0x40u;
    static constexpr ::std::size_t kField_m_ActivityPanelDataContainer_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_ActivityLoginDataDict = 0x50u;
    static constexpr ::std::size_t kField_ActivityDataDict = 0x58u;
    static constexpr ::std::size_t kField_m_RewardDirectionUnlockConditionMetHandler = 0x60u;
    static constexpr ::std::size_t kField_m_GridFightResidentPanelDatas = 0x68u;
    static constexpr ::std::size_t kField_m_RogueResidentPanelDatas = 0x70u;
    static constexpr ::std::size_t kField_m_PanelID2TemplateIndexLUT = 0x78u;
    static constexpr ::std::size_t kField_m_OldPanelIDSeen = 0x80u;
    static constexpr ::std::size_t kField_m_RewardCounts = 0x88u;
    static constexpr ::std::size_t kField_m_PanelTemplates = 0x90u;
    static constexpr ::std::size_t kField_m_OriginPlaneID = 0x98u;
    static constexpr ::std::size_t kField_m_AutoShowPanelID = 0x9Cu;
    static constexpr ::std::size_t kField_m_OriginFloorID = 0xA0u;
    static constexpr ::std::uint32_t kStatic_m_PanelTemplateConfig = 0x3C190u;
    static constexpr ::std::uint32_t kStatic_OldPanelID2ActivityIDLUT = 0x3C198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD73C950u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD741860u;
    static constexpr ::std::uintptr_t kRva_GetActivityData = 0xD733CA0u;
    static constexpr ::std::uintptr_t kRva_HasAvailableActivityPanelData = 0xD733D30u;
    static constexpr ::std::uintptr_t kRva_m_InitActivityData = 0xD7343B0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeActivityData = 0xD734590u;
    static constexpr ::std::uintptr_t kRva_m_CreateActivityPhaseModule = 0xD734630u;
    static constexpr ::std::uintptr_t kRva_m_InitActivityPhaseModule = 0xD734730u;
    static constexpr ::std::uintptr_t kRva_IsHandbookPhaseAllFinished = 0xD734C70u;
    static constexpr ::std::uintptr_t kRva_GetPhaseDataByID = 0xD734DC0u;
    static constexpr ::std::uintptr_t kRva_IsQuestRewardNotFetched = 0xD734E70u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPhaseID = 0xD734F20u;
    static constexpr ::std::uintptr_t kRva_GetCurrentPhaseReceivableCount = 0xD735230u;
    static constexpr ::std::uintptr_t kRva_GetPhaseList = 0xD7351A0u;
    static constexpr ::std::uintptr_t kRva_GetAllGridFightResidentPanelData = 0xD735470u;
    static constexpr ::std::uintptr_t kRva_FindCurrentGridFightActivityIDForRewardCount = 0xD735550u;
    static constexpr ::std::uintptr_t kRva_m_InitGridFightResidentActivityPanelData = 0xD735B10u;
    static constexpr ::std::uintptr_t kRva_m_DisposeGridFightResidentActivityPanelData = 0xD735E90u;
    static constexpr ::std::uintptr_t kRva_m_InitLoginData = 0xD735F30u;
    static constexpr ::std::uintptr_t kRva_GetActivityLoginData = 0xD736150u;
    static constexpr ::std::uintptr_t kRva_GetActivityLoginDataByModuleID = 0xD7361E0u;
    static constexpr ::std::uintptr_t kRva_GetActivityLoginDataByActivityID = 0xD736430u;
    static constexpr ::std::uintptr_t kRva_GetPanelDataToDisplay = 0xD733D90u;
    static constexpr ::std::uintptr_t kRva_GetTimeLimitPanelDataToDisplay = 0xD736940u;
    static constexpr ::std::uintptr_t kRva_GetAllPanelData = 0xD736CE0u;
    static constexpr ::std::uintptr_t kRva_IsActivityPlaceAtBottom = 0xD737020u;
    static constexpr ::std::uintptr_t kRva_GetPanelData = 0xD737180u;
    static constexpr ::std::uintptr_t kRva_m_InitPanelData = 0xD7374F0u;
    static constexpr ::std::uintptr_t kRva_m_InitActivityRelatedPanelData = 0xD737900u;
    static constexpr ::std::uintptr_t kRva_m_CreatePanelData = 0xD737AF0u;
    static constexpr ::std::uintptr_t kRva_m_AddPanelData = 0xD737CB0u;
    static constexpr ::std::uintptr_t kRva_m_InitCustomizedPanelData = 0xD737AA0u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateAndAddCustomizedPanelData = 0xD738010u;
    static constexpr ::std::uintptr_t kRva_m_DisposePanelData = 0xD738150u;
    static constexpr ::std::uintptr_t kRva_m_TryRecordOldPanelIDSeen = 0xD7388F0u;
    static constexpr ::std::uintptr_t kRva_m_TryMarkOldForOldPanelID = 0xD738AF0u;
    static constexpr ::std::uintptr_t kRva_get_ActivityPanelDataContainer = 0xD738E30u;
    static constexpr ::std::uintptr_t kRva_set_ActivityPanelDataContainer = 0xD738E40u;
    static constexpr ::std::uintptr_t kRva_get_CustomizedPanelDataContainer = 0xD738E50u;
    static constexpr ::std::uintptr_t kRva_set_CustomizedPanelDataContainer = 0xD738E60u;
    static constexpr ::std::uintptr_t kRva_GetPanelTemplate = 0xD737ED0u;
    static constexpr ::std::uintptr_t kRva_m_InitPanelTemplateLUT = 0xD737570u;
    static constexpr ::std::uintptr_t kRva_m_DisposePanelTemplateLUT = 0xD738E70u;
    static constexpr ::std::uintptr_t kRva_GetAllRogueResidentPanelData = 0xD738F50u;
    static constexpr ::std::uintptr_t kRva_GetRogueResidentPanelData = 0xD739030u;
    static constexpr ::std::uintptr_t kRva_FindCurrentTournRogueActivityIDForRewardCount = 0xD7392B0u;
    static constexpr ::std::uintptr_t kRva_m_InitRogueResidentActivityPanelData = 0xD739870u;
    static constexpr ::std::uintptr_t kRva_m_PrepareRogueResidentActivityPanelConditions = 0xD739C40u;
    static constexpr ::std::uintptr_t kRva_m_DisposeRogueResidentActivityPanelData = 0xD739EC0u;
    static constexpr ::std::uintptr_t kRva_GetGiftsRoleActivityData = 0xD73A200u;
    static constexpr ::std::uintptr_t kRva_GetFindTrotterActivityData = 0xD73A2C0u;
    static constexpr ::std::uintptr_t kRva_GetGuessTheSilhouetteActivityData = 0xD73A380u;
    static constexpr ::std::uintptr_t kRva_GetSpaceZooActivityData = 0xD73A440u;
    static constexpr ::std::uintptr_t kRva_GetActivityQuestTimeLimitData = 0xD73A500u;
    static constexpr ::std::uintptr_t kRva_GetMaterialSubmissionActivityData = 0xD73A7C0u;
    static constexpr ::std::uintptr_t kRva_GetMaterialSubmissionActivityData_2 = 0xD73A880u;
    static constexpr ::std::uintptr_t kRva_GetFightActivityData = 0xD73A9C0u;
    static constexpr ::std::uintptr_t kRva_GetFantasticStoryActivityData = 0xD73AA80u;
    static constexpr ::std::uintptr_t kRva_GetBoxingClubResonanceActivityData = 0xD73AB40u;
    static constexpr ::std::uintptr_t kRva_GetActivityStrongChallengeData = 0xD73AC00u;
    static constexpr ::std::uintptr_t kRva_GetBoxingClubActivityData = 0xD73ACC0u;
    static constexpr ::std::uintptr_t kRva_GetSilverWolfActivityData = 0xD73AD80u;
    static constexpr ::std::uintptr_t kRva_GetMuseumActivityData = 0xD73AE40u;
    static constexpr ::std::uintptr_t kRva_GetAlleyActivityData = 0xD73AF00u;
    static constexpr ::std::uintptr_t kRva_GetTreasureDungeonActivityData = 0xD73AFC0u;
    static constexpr ::std::uintptr_t kRva_GetAetherDivideActivityData = 0xD73B080u;
    static constexpr ::std::uintptr_t kRva_GetHeliobusActivityData = 0xD73B140u;
    static constexpr ::std::uintptr_t kRva_GetMonopolyActivityData = 0xD73B200u;
    static constexpr ::std::uintptr_t kRva_GetDrinkMakerActivityData = 0xD73B2C0u;
    static constexpr ::std::uintptr_t kRva_GetEvolveBuildActivityData = 0xD73B380u;
    static constexpr ::std::uintptr_t kRva_GetClockParkActivityData = 0xD73B4C0u;
    static constexpr ::std::uintptr_t kRva_GetMatchThreeActivityData = 0xD73B580u;
    static constexpr ::std::uintptr_t kRva_GetSwordTrainingActivityData = 0xD73B640u;
    static constexpr ::std::uintptr_t kRva_GetStarFightActivityData = 0xD73B700u;
    static constexpr ::std::uintptr_t kRva_GetTrackPhotoActivityData = 0xD73B7C0u;
    static constexpr ::std::uintptr_t kRva_GetFightFestActivityData = 0xD73B880u;
    static constexpr ::std::uintptr_t kRva_GetSummonActivityData = 0xD73B940u;
    static constexpr ::std::uintptr_t kRva_GetMusicRhythmActivityData = 0xD73BA00u;
    static constexpr ::std::uintptr_t kRva_GetElfRestaurantActivityData = 0xD73BAC0u;
    static constexpr ::std::uintptr_t kRva_GetFateActivityData = 0xD73BB80u;
    static constexpr ::std::uintptr_t kRva_GetMultiplayCollectionActivityData = 0xD73BC40u;
    static constexpr ::std::uintptr_t kRva_GetLocalLegendActivityData = 0xD73BD00u;
    static constexpr ::std::uintptr_t kRva_GetChessRogueActivityData = 0xD73BDC0u;
    static constexpr ::std::uintptr_t kRva_GetRogueEndlessActivityData = 0xD73BE80u;
    static constexpr ::std::uintptr_t kRva_GetRaidCollectionActivityData = 0xD73BF40u;
    static constexpr ::std::uintptr_t kRva_GetTelevisionActivityData = 0xD73C0E0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeCollectionActivityData = 0xD73C220u;
    static constexpr ::std::uintptr_t kRva_GetChallengeActivityData = 0xD73C270u;
    static constexpr ::std::uintptr_t kRva_GetElationActivityData = 0xD73C2B0u;
    static constexpr ::std::uintptr_t kRva_GetIdleLiveActivityData = 0xD73C370u;
    static constexpr ::std::uintptr_t kRva_GetChenLingFesActivityData = 0xD73C430u;
    static constexpr ::std::uintptr_t kRva_GetTeamTowersActivityData = 0xD73C520u;
    static constexpr ::std::uintptr_t kRva_GetFinalityActivityData = 0xD73C5E0u;
    static constexpr ::std::uintptr_t kRva_GetRealityShowActivityData = 0xD73C710u;
    static constexpr ::std::uintptr_t kRva_GetRoleTrialActivityData = 0xD73C810u;
    static constexpr ::std::uintptr_t kRva_GetAvailableRoleTrialActivityDataList = 0xD73C890u;
    static constexpr ::std::uintptr_t kRva_GetMultipleDropActivityDataList = 0xD73C900u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD73CD50u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xD73CE50u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD73D050u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_HasTimeLimitActivityPanelDisplay = 0xD73D2A0u;
    static constexpr ::std::uintptr_t kRva_HasResidentActivityPanelDisplay = 0xD73DA20u;
    static constexpr ::std::uintptr_t kRva_TakeLoginReward = 0xD73DFD0u;
    static constexpr ::std::uintptr_t kRva_TakeLoginRewardByActivityLoginID = 0xD73E1A0u;
    static constexpr ::std::uintptr_t kRva_SendGetActivityDatas = 0xD73E2C0u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowOnExitBattle = 0xD73ECC0u;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xD73EE80u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xD73F100u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDailyRefreshing = 0xD73F2E0u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleConfigRefresh = 0xD73F380u;
    static constexpr ::std::uintptr_t kRva_m_OnServerPrefRefresh = 0xD73FB00u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD73FB60u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetLoginActivityScRsp = 0xD73FFE0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTakeLoginActivityRewardScRsp = 0xD740380u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetRaidInfoScRsp = 0xD740980u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeChallengeRaidRewardScRsp = 0xD740A20u;
    static constexpr ::std::uintptr_t kRva_m_OnChallengeRaidNotify = 0xD740B20u;
    static constexpr ::std::uintptr_t kRva_m_OnGetActivityRewardCountDataScRsp = 0xD740BD0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetAllActivityRewardCountDataScRsp = 0xD741320u;
    static constexpr ::std::uintptr_t kRva_m_GetDailyLoginRewardActivityData = 0xD740260u;
    static constexpr ::std::uintptr_t kRva_m_NotifyActivityReward = 0xD7407B0u;
    static constexpr ::std::uintptr_t kRva_m_InitActivityModule = 0xD73CDF0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareMissionData = 0xD73E410u;
    static constexpr ::std::uintptr_t kRva_m_IsInOriginMap = 0xD73EF90u;
    static constexpr ::std::uintptr_t kRva_get_IsRewardDirectionUnlocked = 0xD7417B0u;
    static constexpr ::std::uintptr_t kRva_get_RewardCounts = 0xD741810u;
    static constexpr ::std::uintptr_t kRva_m_GetTimeLimitPanelDataToDisplay_b_u_26_0 = 0xD74AE70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityModule_TypeDefinitionIndex = 64271u;
#pragma pack(push, 1)
class ActivityModule : public ::RPG::Client::BaseModule {
public:
    using ActivityType = ::RPG::Client::ActivityModule__ActivityType;
    using u_u_c = ::RPG::Client::ActivityModule__u_u_c;
    using u_u_c_u_DisplayClass22_0 = ::RPG::Client::ActivityModule__u_u_c_u_DisplayClass22_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::ActivityModule__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass58_0 = ::RPG::Client::ActivityModule__u_u_c_u_DisplayClass58_0;
    ::AKPCNJCFFCI* m_RewardCountProxyFactory; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPhaseData*>* _phaseMap; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CustomizedActivityPanelData*>* m_CustomizedPanelDataContainer_k_u_BackingField; // 0x20
    ::LKFAPBHAHCK* m_PanelDataProxyFactory; // 0x28
    ::RPG::Client::ExprConditionChecker* m_RewardDirectionUnlockConditionChecker; // 0x30
    ::Il2CppList<::System::UInt32>* _phaseList; // 0x38
    ::Il2CppList<::RPG::Client::ActivityPanelData*>* m_AvailablePanelDatas; // 0x40
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPanelData*>*>* m_ActivityPanelDataContainer_k_u_BackingField; // 0x48
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityLoginData*>* ActivityLoginDataDict; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityData*>* ActivityDataDict; // 0x58
    ::RPG::Client::ConditionCheckerHandle* m_RewardDirectionUnlockConditionMetHandler; // 0x60
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::GridFightResidentActivityPanelData*>* m_GridFightResidentPanelDatas; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueResidentActivityPanelData*>* m_RogueResidentPanelDatas; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::System::Int32>* m_PanelID2TemplateIndexLUT; // 0x78
    ::Il2CppList<::System::UInt32>* m_OldPanelIDSeen; // 0x80
    ::RPG::Client::ActivityRewardCountCollection* m_RewardCounts; // 0x88
    ::Il2CppList<::RPG::Client::ActivityPanelTemplate>* m_PanelTemplates; // 0x90
    ::System::UInt32 m_OriginPlaneID; // 0x98
    ::System::Int32 m_AutoShowPanelID; // 0x9C
    ::System::UInt32 m_OriginFloorID; // 0xA0
    ::std::uint8_t _tail_pad_0xA4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::ActivityPanelTemplate, ::Il2CppList<::System::UInt32>*>** StaticGet_m_PanelTemplateConfig() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::ActivityPanelTemplate, ::Il2CppList<::System::UInt32>*>**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule_TypeDefinitionIndex, 0x3C190u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::System::UInt32>** StaticGet_OldPanelID2ActivityIDLUT() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityModule_TypeDefinitionIndex, 0x3C198u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD73C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD741860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetActivityData = ::RPG::Client::ActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityData { static constexpr ::std::uintptr_t rva = 0xD733CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityData"; using Fn = Fn_GetActivityData; };
    ::RPG::Client::ActivityData* GetActivityData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAvailableActivityPanelData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAvailableActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD733D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvailableActivityPanelData"; using Fn = Fn_HasAvailableActivityPanelData; };
    ::System::Boolean HasAvailableActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_HASAVAILABLEACTIVITYPANELDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_HASAVAILABLEACTIVITYPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitActivityData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActivityData { static constexpr ::std::uintptr_t rva = 0xD7343B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActivityData"; using Fn = Fn_m_InitActivityData; };
    ::System::Void m_InitActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeActivityData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeActivityData { static constexpr ::std::uintptr_t rva = 0xD734590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeActivityData"; using Fn = Fn_m_DisposeActivityData; };
    ::System::Void m_DisposeActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_DISPOSEACTIVITYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_DISPOSEACTIVITYDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateActivityPhaseModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateActivityPhaseModule { static constexpr ::std::uintptr_t rva = 0xD734630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateActivityPhaseModule"; using Fn = Fn_m_CreateActivityPhaseModule; };
    ::System::Void m_CreateActivityPhaseModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_CREATEACTIVITYPHASEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_CREATEACTIVITYPHASEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitActivityPhaseModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActivityPhaseModule { static constexpr ::std::uintptr_t rva = 0xD734730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActivityPhaseModule"; using Fn = Fn_m_InitActivityPhaseModule; };
    ::System::Void m_InitActivityPhaseModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYPHASEMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYPHASEMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHandbookPhaseAllFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsHandbookPhaseAllFinished { static constexpr ::std::uintptr_t rva = 0xD734C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHandbookPhaseAllFinished"; using Fn = Fn_IsHandbookPhaseAllFinished; };
    ::System::Boolean IsHandbookPhaseAllFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ISHANDBOOKPHASEALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ISHANDBOOKPHASEALLFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPhaseDataByID = ::RPG::Client::ActivityPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPhaseDataByID { static constexpr ::std::uintptr_t rva = 0xD734DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhaseDataByID"; using Fn = Fn_GetPhaseDataByID; };
    ::RPG::Client::ActivityPhaseData* GetPhaseDataByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETPHASEDATABYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPhaseData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETPHASEDATABYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsQuestRewardNotFetched = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsQuestRewardNotFetched { static constexpr ::std::uintptr_t rva = 0xD734E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuestRewardNotFetched"; using Fn = Fn_IsQuestRewardNotFetched; };
    ::System::Boolean IsQuestRewardNotFetched(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ISQUESTREWARDNOTFETCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ISQUESTREWARDNOTFETCHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentPhaseID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPhaseID { static constexpr ::std::uintptr_t rva = 0xD734F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPhaseID"; using Fn = Fn_GetCurrentPhaseID; };
    ::System::UInt32 GetCurrentPhaseID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETCURRENTPHASEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETCURRENTPHASEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentPhaseReceivableCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentPhaseReceivableCount { static constexpr ::std::uintptr_t rva = 0xD735230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentPhaseReceivableCount"; using Fn = Fn_GetCurrentPhaseReceivableCount; };
    ::System::UInt32 GetCurrentPhaseReceivableCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETCURRENTPHASERECEIVABLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETCURRENTPHASERECEIVABLECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPhaseList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPhaseList { static constexpr ::std::uintptr_t rva = 0xD7351A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPhaseList"; using Fn = Fn_GetPhaseList; };
    ::Il2CppList<::System::UInt32>* GetPhaseList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETPHASELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETPHASELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllGridFightResidentPanelData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllGridFightResidentPanelData { static constexpr ::std::uintptr_t rva = 0xD735470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllGridFightResidentPanelData"; using Fn = Fn_GetAllGridFightResidentPanelData; };
    ::Il2CppObject* GetAllGridFightResidentPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETALLGRIDFIGHTRESIDENTPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETALLGRIDFIGHTRESIDENTPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindCurrentGridFightActivityIDForRewardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FindCurrentGridFightActivityIDForRewardCount { static constexpr ::std::uintptr_t rva = 0xD735550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCurrentGridFightActivityIDForRewardCount"; using Fn = Fn_FindCurrentGridFightActivityIDForRewardCount; };
    ::System::UInt32 FindCurrentGridFightActivityIDForRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_FINDCURRENTGRIDFIGHTACTIVITYIDFORREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGridFightResidentActivityPanelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGridFightResidentActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD735B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGridFightResidentActivityPanelData"; using Fn = Fn_m_InitGridFightResidentActivityPanelData; };
    ::System::Void m_InitGridFightResidentActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITGRIDFIGHTRESIDENTACTIVITYPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITGRIDFIGHTRESIDENTACTIVITYPANELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeGridFightResidentActivityPanelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeGridFightResidentActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD735E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeGridFightResidentActivityPanelData"; using Fn = Fn_m_DisposeGridFightResidentActivityPanelData; };
    ::System::Void m_DisposeGridFightResidentActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_DISPOSEGRIDFIGHTRESIDENTACTIVITYPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_DISPOSEGRIDFIGHTRESIDENTACTIVITYPANELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLoginData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLoginData { static constexpr ::std::uintptr_t rva = 0xD735F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLoginData"; using Fn = Fn_m_InitLoginData; };
    ::System::Void m_InitLoginData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITLOGINDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITLOGINDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityLoginData = ::RPG::Client::ActivityLoginData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityLoginData { static constexpr ::std::uintptr_t rva = 0xD736150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityLoginData"; using Fn = Fn_GetActivityLoginData; };
    ::RPG::Client::ActivityLoginData* GetActivityLoginData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLoginData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivityLoginDataByModuleID = ::RPG::Client::ActivityLoginData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityLoginDataByModuleID { static constexpr ::std::uintptr_t rva = 0xD7361E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityLoginDataByModuleID"; using Fn = Fn_GetActivityLoginDataByModuleID; };
    ::RPG::Client::ActivityLoginData* GetActivityLoginDataByModuleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATABYMODULEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLoginData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATABYMODULEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActivityLoginDataByActivityID = ::RPG::Client::ActivityLoginData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetActivityLoginDataByActivityID { static constexpr ::std::uintptr_t rva = 0xD736430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityLoginDataByActivityID"; using Fn = Fn_GetActivityLoginDataByActivityID; };
    ::RPG::Client::ActivityLoginData* GetActivityLoginDataByActivityID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATABYACTIVITYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLoginData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYLOGINDATABYACTIVITYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPanelDataToDisplay = ::Il2CppList<::RPG::Client::ActivityPanelData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPanelDataToDisplay { static constexpr ::std::uintptr_t rva = 0xD733D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanelDataToDisplay"; using Fn = Fn_GetPanelDataToDisplay; };
    ::Il2CppList<::RPG::Client::ActivityPanelData*>* GetPanelDataToDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETPANELDATATODISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityPanelData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETPANELDATATODISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTimeLimitPanelDataToDisplay = ::Il2CppList<::RPG::Client::ActivityPanelData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTimeLimitPanelDataToDisplay { static constexpr ::std::uintptr_t rva = 0xD736940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeLimitPanelDataToDisplay"; using Fn = Fn_GetTimeLimitPanelDataToDisplay; };
    ::Il2CppList<::RPG::Client::ActivityPanelData*>* GetTimeLimitPanelDataToDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETTIMELIMITPANELDATATODISPLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityPanelData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETTIMELIMITPANELDATATODISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllPanelData = ::Il2CppList<::RPG::Client::ActivityPanelData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllPanelData { static constexpr ::std::uintptr_t rva = 0xD736CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllPanelData"; using Fn = Fn_GetAllPanelData; };
    ::Il2CppList<::RPG::Client::ActivityPanelData*>* GetAllPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETALLPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityPanelData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETALLPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActivityPlaceAtBottom = ::System::Boolean (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_IsActivityPlaceAtBottom { static constexpr ::std::uintptr_t rva = 0xD737020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsActivityPlaceAtBottom"; using Fn = Fn_IsActivityPlaceAtBottom; };
    ::System::Boolean IsActivityPlaceAtBottom(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ISACTIVITYPLACEATBOTTOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ISACTIVITYPLACEATBOTTOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPanelData = ::RPG::Client::ActivityPanelData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPanelData { static constexpr ::std::uintptr_t rva = 0xD737180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanelData"; using Fn = Fn_GetPanelData; };
    ::RPG::Client::ActivityPanelData* GetPanelData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETPANELDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitPanelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPanelData { static constexpr ::std::uintptr_t rva = 0xD7374F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPanelData"; using Fn = Fn_m_InitPanelData; };
    ::System::Void m_InitPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITPANELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitActivityRelatedPanelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActivityRelatedPanelData { static constexpr ::std::uintptr_t rva = 0xD737900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActivityRelatedPanelData"; using Fn = Fn_m_InitActivityRelatedPanelData; };
    ::System::Void m_InitActivityRelatedPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYRELATEDPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYRELATEDPANELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreatePanelData = ::RPG::Client::ActivityPanelData* (*)(void*, ::RPG::Client::ActivityData*, const ::MethodInfo*);
    struct Hook_m_CreatePanelData { static constexpr ::std::uintptr_t rva = 0xD737AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreatePanelData"; using Fn = Fn_m_CreatePanelData; };
    ::RPG::Client::ActivityPanelData* m_CreatePanelData(::RPG::Client::ActivityData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_CREATEPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, ::RPG::Client::ActivityData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_CREATEPANELDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPanelData = ::System::Void (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_m_AddPanelData { static constexpr ::std::uintptr_t rva = 0xD737CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddPanelData"; using Fn = Fn_m_AddPanelData; };
    ::System::Void m_AddPanelData(::RPG::Client::ActivityPanelData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ADDPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ADDPANELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitCustomizedPanelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCustomizedPanelData { static constexpr ::std::uintptr_t rva = 0xD737AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCustomizedPanelData"; using Fn = Fn_m_InitCustomizedPanelData; };
    ::System::Void m_InitCustomizedPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITCUSTOMIZEDPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITCUSTOMIZEDPANELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateAndAddCustomizedPanelData = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryCreateAndAddCustomizedPanelData { static constexpr ::std::uintptr_t rva = 0xD738010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateAndAddCustomizedPanelData"; using Fn = Fn_m_TryCreateAndAddCustomizedPanelData; };
    ::System::Void m_TryCreateAndAddCustomizedPanelData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_TRYCREATEANDADDCUSTOMIZEDPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_TRYCREATEANDADDCUSTOMIZEDPANELDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposePanelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposePanelData { static constexpr ::std::uintptr_t rva = 0xD738150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposePanelData"; using Fn = Fn_m_DisposePanelData; };
    ::System::Void m_DisposePanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_DISPOSEPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_DISPOSEPANELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRecordOldPanelIDSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryRecordOldPanelIDSeen { static constexpr ::std::uintptr_t rva = 0xD7388F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRecordOldPanelIDSeen"; using Fn = Fn_m_TryRecordOldPanelIDSeen; };
    ::System::Void m_TryRecordOldPanelIDSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_TRYRECORDOLDPANELIDSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_TRYRECORDOLDPANELIDSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryMarkOldForOldPanelID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryMarkOldForOldPanelID { static constexpr ::std::uintptr_t rva = 0xD738AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMarkOldForOldPanelID"; using Fn = Fn_m_TryMarkOldForOldPanelID; };
    ::System::Void m_TryMarkOldForOldPanelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_TRYMARKOLDFOROLDPANELID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_TRYMARKOLDFOROLDPANELID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityPanelDataContainer = ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPanelData*>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityPanelDataContainer { static constexpr ::std::uintptr_t rva = 0xD738E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityPanelDataContainer"; using Fn = Fn_get_ActivityPanelDataContainer; };
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPanelData*>*>* get_ActivityPanelDataContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GET_ACTIVITYPANELDATACONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPanelData*>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GET_ACTIVITYPANELDATACONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityPanelDataContainer = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPanelData*>*>*, const ::MethodInfo*);
    struct Hook_set_ActivityPanelDataContainer { static constexpr ::std::uintptr_t rva = 0xD738E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityPanelDataContainer"; using Fn = Fn_set_ActivityPanelDataContainer; };
    ::System::Void set_ActivityPanelDataContainer(::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPanelData*>*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_SET_ACTIVITYPANELDATACONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityPanelData*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_SET_ACTIVITYPANELDATACONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomizedPanelDataContainer = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CustomizedActivityPanelData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomizedPanelDataContainer { static constexpr ::std::uintptr_t rva = 0xD738E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomizedPanelDataContainer"; using Fn = Fn_get_CustomizedPanelDataContainer; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CustomizedActivityPanelData*>* get_CustomizedPanelDataContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GET_CUSTOMIZEDPANELDATACONTAINER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::CustomizedActivityPanelData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GET_CUSTOMIZEDPANELDATACONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomizedPanelDataContainer = ::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CustomizedActivityPanelData*>*, const ::MethodInfo*);
    struct Hook_set_CustomizedPanelDataContainer { static constexpr ::std::uintptr_t rva = 0xD738E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomizedPanelDataContainer"; using Fn = Fn_set_CustomizedPanelDataContainer; };
    ::System::Void set_CustomizedPanelDataContainer(::Il2CppDictionary<::System::UInt32, ::RPG::Client::CustomizedActivityPanelData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_SET_CUSTOMIZEDPANELDATACONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::CustomizedActivityPanelData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_SET_CUSTOMIZEDPANELDATACONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPanelTemplate = ::RPG::Client::ActivityPanelTemplate (*)(void*, ::RPG::Client::ActivityData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetPanelTemplate { static constexpr ::std::uintptr_t rva = 0xD737ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPanelTemplate"; using Fn = Fn_GetPanelTemplate; };
    ::RPG::Client::ActivityPanelTemplate GetPanelTemplate(::RPG::Client::ActivityData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETPANELTEMPLATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelTemplate (*)(void*, ::RPG::Client::ActivityData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETPANELTEMPLATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InitPanelTemplateLUT = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitPanelTemplateLUT { static constexpr ::std::uintptr_t rva = 0xD737570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitPanelTemplateLUT"; using Fn = Fn_m_InitPanelTemplateLUT; };
    ::System::Void m_InitPanelTemplateLUT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITPANELTEMPLATELUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITPANELTEMPLATELUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposePanelTemplateLUT = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposePanelTemplateLUT { static constexpr ::std::uintptr_t rva = 0xD738E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposePanelTemplateLUT"; using Fn = Fn_m_DisposePanelTemplateLUT; };
    ::System::Void m_DisposePanelTemplateLUT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_DISPOSEPANELTEMPLATELUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_DISPOSEPANELTEMPLATELUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllRogueResidentPanelData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllRogueResidentPanelData { static constexpr ::std::uintptr_t rva = 0xD738F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllRogueResidentPanelData"; using Fn = Fn_GetAllRogueResidentPanelData; };
    ::Il2CppObject* GetAllRogueResidentPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETALLROGUERESIDENTPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETALLROGUERESIDENTPANELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueResidentPanelData = ::RPG::Client::RogueResidentActivityPanelData* (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*);
    struct Hook_GetRogueResidentPanelData { static constexpr ::std::uintptr_t rva = 0xD739030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueResidentPanelData"; using Fn = Fn_GetRogueResidentPanelData; };
    ::RPG::Client::RogueResidentActivityPanelData* GetRogueResidentPanelData(::RPG::GameCore::RogueSubMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETROGUERESIDENTPANELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueResidentActivityPanelData* (*)(void*, ::RPG::GameCore::RogueSubMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETROGUERESIDENTPANELDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindCurrentTournRogueActivityIDForRewardCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FindCurrentTournRogueActivityIDForRewardCount { static constexpr ::std::uintptr_t rva = 0xD7392B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindCurrentTournRogueActivityIDForRewardCount"; using Fn = Fn_FindCurrentTournRogueActivityIDForRewardCount; };
    ::System::UInt32 FindCurrentTournRogueActivityIDForRewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_FINDCURRENTTOURNROGUEACTIVITYIDFORREWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRogueResidentActivityPanelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRogueResidentActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD739870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRogueResidentActivityPanelData"; using Fn = Fn_m_InitRogueResidentActivityPanelData; };
    ::System::Void m_InitRogueResidentActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITROGUERESIDENTACTIVITYPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITROGUERESIDENTACTIVITYPANELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareRogueResidentActivityPanelConditions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareRogueResidentActivityPanelConditions { static constexpr ::std::uintptr_t rva = 0xD739C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareRogueResidentActivityPanelConditions"; using Fn = Fn_m_PrepareRogueResidentActivityPanelConditions; };
    ::System::Void m_PrepareRogueResidentActivityPanelConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_PREPAREROGUERESIDENTACTIVITYPANELCONDITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_PREPAREROGUERESIDENTACTIVITYPANELCONDITIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeRogueResidentActivityPanelData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeRogueResidentActivityPanelData { static constexpr ::std::uintptr_t rva = 0xD739EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeRogueResidentActivityPanelData"; using Fn = Fn_m_DisposeRogueResidentActivityPanelData; };
    ::System::Void m_DisposeRogueResidentActivityPanelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_DISPOSEROGUERESIDENTACTIVITYPANELDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_DISPOSEROGUERESIDENTACTIVITYPANELDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGiftsRoleActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGiftsRoleActivityData { static constexpr ::std::uintptr_t rva = 0xD73A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGiftsRoleActivityData"; using Fn = Fn_GetGiftsRoleActivityData; };
    ::RPG::Client::ActivityData* GetGiftsRoleActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETGIFTSROLEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETGIFTSROLEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFindTrotterActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFindTrotterActivityData { static constexpr ::std::uintptr_t rva = 0xD73A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFindTrotterActivityData"; using Fn = Fn_GetFindTrotterActivityData; };
    ::RPG::Client::ActivityData* GetFindTrotterActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETFINDTROTTERACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETFINDTROTTERACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGuessTheSilhouetteActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGuessTheSilhouetteActivityData { static constexpr ::std::uintptr_t rva = 0xD73A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuessTheSilhouetteActivityData"; using Fn = Fn_GetGuessTheSilhouetteActivityData; };
    ::RPG::Client::ActivityData* GetGuessTheSilhouetteActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETGUESSTHESILHOUETTEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETGUESSTHESILHOUETTEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpaceZooActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpaceZooActivityData { static constexpr ::std::uintptr_t rva = 0xD73A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpaceZooActivityData"; using Fn = Fn_GetSpaceZooActivityData; };
    ::RPG::Client::ActivityData* GetSpaceZooActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETSPACEZOOACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETSPACEZOOACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityQuestTimeLimitData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityQuestTimeLimitData { static constexpr ::std::uintptr_t rva = 0xD73A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityQuestTimeLimitData"; using Fn = Fn_GetActivityQuestTimeLimitData; };
    ::RPG::Client::ActivityData* GetActivityQuestTimeLimitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYQUESTTIMELIMITDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYQUESTTIMELIMITDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterialSubmissionActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaterialSubmissionActivityData { static constexpr ::std::uintptr_t rva = 0xD73A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialSubmissionActivityData"; using Fn = Fn_GetMaterialSubmissionActivityData; };
    ::RPG::Client::ActivityData* GetMaterialSubmissionActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETMATERIALSUBMISSIONACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETMATERIALSUBMISSIONACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaterialSubmissionActivityData_2 = ::RPG::Client::ActivityData* (*)(void*, ::RPG::GameCore::MaterialSubmissionType, const ::MethodInfo*);
    struct Hook_GetMaterialSubmissionActivityData_2 { static constexpr ::std::uintptr_t rva = 0xD73A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaterialSubmissionActivityData"; using Fn = Fn_GetMaterialSubmissionActivityData_2; };
    ::RPG::Client::ActivityData* GetMaterialSubmissionActivityData_2(::RPG::GameCore::MaterialSubmissionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETMATERIALSUBMISSIONACTIVITYDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, ::RPG::GameCore::MaterialSubmissionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETMATERIALSUBMISSIONACTIVITYDATA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFightActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightActivityData { static constexpr ::std::uintptr_t rva = 0xD73A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFightActivityData"; using Fn = Fn_GetFightActivityData; };
    ::RPG::Client::ActivityData* GetFightActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETFIGHTACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETFIGHTACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFantasticStoryActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFantasticStoryActivityData { static constexpr ::std::uintptr_t rva = 0xD73AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFantasticStoryActivityData"; using Fn = Fn_GetFantasticStoryActivityData; };
    ::RPG::Client::ActivityData* GetFantasticStoryActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETFANTASTICSTORYACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETFANTASTICSTORYACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoxingClubResonanceActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoxingClubResonanceActivityData { static constexpr ::std::uintptr_t rva = 0xD73AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoxingClubResonanceActivityData"; using Fn = Fn_GetBoxingClubResonanceActivityData; };
    ::RPG::Client::ActivityData* GetBoxingClubResonanceActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETBOXINGCLUBRESONANCEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETBOXINGCLUBRESONANCEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityStrongChallengeData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityStrongChallengeData { static constexpr ::std::uintptr_t rva = 0xD73AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityStrongChallengeData"; using Fn = Fn_GetActivityStrongChallengeData; };
    ::RPG::Client::ActivityData* GetActivityStrongChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYSTRONGCHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETACTIVITYSTRONGCHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoxingClubActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoxingClubActivityData { static constexpr ::std::uintptr_t rva = 0xD73ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoxingClubActivityData"; using Fn = Fn_GetBoxingClubActivityData; };
    ::RPG::Client::ActivityData* GetBoxingClubActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETBOXINGCLUBACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETBOXINGCLUBACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSilverWolfActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSilverWolfActivityData { static constexpr ::std::uintptr_t rva = 0xD73AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSilverWolfActivityData"; using Fn = Fn_GetSilverWolfActivityData; };
    ::RPG::Client::ActivityData* GetSilverWolfActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETSILVERWOLFACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETSILVERWOLFACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMuseumActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMuseumActivityData { static constexpr ::std::uintptr_t rva = 0xD73AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMuseumActivityData"; using Fn = Fn_GetMuseumActivityData; };
    ::RPG::Client::ActivityData* GetMuseumActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETMUSEUMACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETMUSEUMACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAlleyActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAlleyActivityData { static constexpr ::std::uintptr_t rva = 0xD73AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAlleyActivityData"; using Fn = Fn_GetAlleyActivityData; };
    ::RPG::Client::ActivityData* GetAlleyActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETALLEYACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETALLEYACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTreasureDungeonActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTreasureDungeonActivityData { static constexpr ::std::uintptr_t rva = 0xD73AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTreasureDungeonActivityData"; using Fn = Fn_GetTreasureDungeonActivityData; };
    ::RPG::Client::ActivityData* GetTreasureDungeonActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETTREASUREDUNGEONACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETTREASUREDUNGEONACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAetherDivideActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAetherDivideActivityData { static constexpr ::std::uintptr_t rva = 0xD73B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherDivideActivityData"; using Fn = Fn_GetAetherDivideActivityData; };
    ::RPG::Client::ActivityData* GetAetherDivideActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETAETHERDIVIDEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETAETHERDIVIDEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHeliobusActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeliobusActivityData { static constexpr ::std::uintptr_t rva = 0xD73B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeliobusActivityData"; using Fn = Fn_GetHeliobusActivityData; };
    ::RPG::Client::ActivityData* GetHeliobusActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETHELIOBUSACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETHELIOBUSACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMonopolyActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMonopolyActivityData { static constexpr ::std::uintptr_t rva = 0xD73B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMonopolyActivityData"; using Fn = Fn_GetMonopolyActivityData; };
    ::RPG::Client::ActivityData* GetMonopolyActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETMONOPOLYACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETMONOPOLYACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetDrinkMakerActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDrinkMakerActivityData { static constexpr ::std::uintptr_t rva = 0xD73B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDrinkMakerActivityData"; using Fn = Fn_GetDrinkMakerActivityData; };
    ::RPG::Client::ActivityData* GetDrinkMakerActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETDRINKMAKERACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETDRINKMAKERACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEvolveBuildActivityData = ::RPG::Client::ActivityData* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*);
    struct Hook_GetEvolveBuildActivityData { static constexpr ::std::uintptr_t rva = 0xD73B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEvolveBuildActivityData"; using Fn = Fn_GetEvolveBuildActivityData; };
    ::RPG::Client::ActivityData* GetEvolveBuildActivityData(::RPG::GameCore::EvolveBuildSeason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETEVOLVEBUILDACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, ::RPG::GameCore::EvolveBuildSeason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETEVOLVEBUILDACTIVITYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetClockParkActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetClockParkActivityData { static constexpr ::std::uintptr_t rva = 0xD73B4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClockParkActivityData"; using Fn = Fn_GetClockParkActivityData; };
    ::RPG::Client::ActivityData* GetClockParkActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETCLOCKPARKACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETCLOCKPARKACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMatchThreeActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMatchThreeActivityData { static constexpr ::std::uintptr_t rva = 0xD73B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatchThreeActivityData"; using Fn = Fn_GetMatchThreeActivityData; };
    ::RPG::Client::ActivityData* GetMatchThreeActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETMATCHTHREEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETMATCHTHREEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSwordTrainingActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSwordTrainingActivityData { static constexpr ::std::uintptr_t rva = 0xD73B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSwordTrainingActivityData"; using Fn = Fn_GetSwordTrainingActivityData; };
    ::RPG::Client::ActivityData* GetSwordTrainingActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETSWORDTRAININGACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETSWORDTRAININGACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStarFightActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarFightActivityData { static constexpr ::std::uintptr_t rva = 0xD73B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarFightActivityData"; using Fn = Fn_GetStarFightActivityData; };
    ::RPG::Client::ActivityData* GetStarFightActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETSTARFIGHTACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETSTARFIGHTACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTrackPhotoActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTrackPhotoActivityData { static constexpr ::std::uintptr_t rva = 0xD73B7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrackPhotoActivityData"; using Fn = Fn_GetTrackPhotoActivityData; };
    ::RPG::Client::ActivityData* GetTrackPhotoActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETTRACKPHOTOACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETTRACKPHOTOACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFightFestActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFightFestActivityData { static constexpr ::std::uintptr_t rva = 0xD73B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFightFestActivityData"; using Fn = Fn_GetFightFestActivityData; };
    ::RPG::Client::ActivityData* GetFightFestActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETFIGHTFESTACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETFIGHTFESTACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSummonActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSummonActivityData { static constexpr ::std::uintptr_t rva = 0xD73B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSummonActivityData"; using Fn = Fn_GetSummonActivityData; };
    ::RPG::Client::ActivityData* GetSummonActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETSUMMONACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETSUMMONACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMusicRhythmActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMusicRhythmActivityData { static constexpr ::std::uintptr_t rva = 0xD73BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMusicRhythmActivityData"; using Fn = Fn_GetMusicRhythmActivityData; };
    ::RPG::Client::ActivityData* GetMusicRhythmActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETMUSICRHYTHMACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETMUSICRHYTHMACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElfRestaurantActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetElfRestaurantActivityData { static constexpr ::std::uintptr_t rva = 0xD73BAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElfRestaurantActivityData"; using Fn = Fn_GetElfRestaurantActivityData; };
    ::RPG::Client::ActivityData* GetElfRestaurantActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETELFRESTAURANTACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETELFRESTAURANTACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFateActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFateActivityData { static constexpr ::std::uintptr_t rva = 0xD73BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFateActivityData"; using Fn = Fn_GetFateActivityData; };
    ::RPG::Client::ActivityData* GetFateActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETFATEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETFATEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMultiplayCollectionActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMultiplayCollectionActivityData { static constexpr ::std::uintptr_t rva = 0xD73BC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultiplayCollectionActivityData"; using Fn = Fn_GetMultiplayCollectionActivityData; };
    ::RPG::Client::ActivityData* GetMultiplayCollectionActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETMULTIPLAYCOLLECTIONACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETMULTIPLAYCOLLECTIONACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalLegendActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLocalLegendActivityData { static constexpr ::std::uintptr_t rva = 0xD73BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalLegendActivityData"; using Fn = Fn_GetLocalLegendActivityData; };
    ::RPG::Client::ActivityData* GetLocalLegendActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETLOCALLEGENDACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETLOCALLEGENDACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChessRogueActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChessRogueActivityData { static constexpr ::std::uintptr_t rva = 0xD73BDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChessRogueActivityData"; using Fn = Fn_GetChessRogueActivityData; };
    ::RPG::Client::ActivityData* GetChessRogueActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETCHESSROGUEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETCHESSROGUEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueEndlessActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueEndlessActivityData { static constexpr ::std::uintptr_t rva = 0xD73BE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueEndlessActivityData"; using Fn = Fn_GetRogueEndlessActivityData; };
    ::RPG::Client::ActivityData* GetRogueEndlessActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETROGUEENDLESSACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETROGUEENDLESSACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRaidCollectionActivityData = ::RPG::Client::ActivityData* (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*);
    struct Hook_GetRaidCollectionActivityData { static constexpr ::std::uintptr_t rva = 0xD73BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRaidCollectionActivityData"; using Fn = Fn_GetRaidCollectionActivityData; };
    ::RPG::Client::ActivityData* GetRaidCollectionActivityData(::RPG::GameCore::RaidCollectionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETRAIDCOLLECTIONACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, ::RPG::GameCore::RaidCollectionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETRAIDCOLLECTIONACTIVITYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTelevisionActivityData = ::RPG::Client::ActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTelevisionActivityData { static constexpr ::std::uintptr_t rva = 0xD73C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTelevisionActivityData"; using Fn = Fn_GetTelevisionActivityData; };
    ::RPG::Client::ActivityData* GetTelevisionActivityData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETTELEVISIONACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETTELEVISIONACTIVITYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetChallengeCollectionActivityData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeCollectionActivityData { static constexpr ::std::uintptr_t rva = 0xD73C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeCollectionActivityData"; using Fn = Fn_GetChallengeCollectionActivityData; };
    ::RPG::Client::ActivityPanelData* GetChallengeCollectionActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETCHALLENGECOLLECTIONACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETCHALLENGECOLLECTIONACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChallengeActivityData = ::RPG::Client::QuestChallengeActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChallengeActivityData { static constexpr ::std::uintptr_t rva = 0xD73C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeActivityData"; using Fn = Fn_GetChallengeActivityData; };
    ::RPG::Client::QuestChallengeActivityData* GetChallengeActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETCHALLENGEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestChallengeActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETCHALLENGEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetElationActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetElationActivityData { static constexpr ::std::uintptr_t rva = 0xD73C2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElationActivityData"; using Fn = Fn_GetElationActivityData; };
    ::RPG::Client::ActivityData* GetElationActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETELATIONACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETELATIONACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetIdleLiveActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetIdleLiveActivityData { static constexpr ::std::uintptr_t rva = 0xD73C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIdleLiveActivityData"; using Fn = Fn_GetIdleLiveActivityData; };
    ::RPG::Client::ActivityData* GetIdleLiveActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETIDLELIVEACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETIDLELIVEACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChenLingFesActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChenLingFesActivityData { static constexpr ::std::uintptr_t rva = 0xD73C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChenLingFesActivityData"; using Fn = Fn_GetChenLingFesActivityData; };
    ::RPG::Client::ActivityData* GetChenLingFesActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETCHENLINGFESACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETCHENLINGFESACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeamTowersActivityData = ::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamTowersActivityData { static constexpr ::std::uintptr_t rva = 0xD73C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamTowersActivityData"; using Fn = Fn_GetTeamTowersActivityData; };
    ::RPG::Client::ActivityPanelData* GetTeamTowersActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETTEAMTOWERSACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityPanelData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETTEAMTOWERSACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinalityActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinalityActivityData { static constexpr ::std::uintptr_t rva = 0xD73C5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalityActivityData"; using Fn = Fn_GetFinalityActivityData; };
    ::RPG::Client::ActivityData* GetFinalityActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETFINALITYACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETFINALITYACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRealityShowActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRealityShowActivityData { static constexpr ::std::uintptr_t rva = 0xD73C710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRealityShowActivityData"; using Fn = Fn_GetRealityShowActivityData; };
    ::RPG::Client::ActivityData* GetRealityShowActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETREALITYSHOWACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETREALITYSHOWACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRoleTrialActivityData = ::RPG::Client::RoleTrialActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleTrialActivityData { static constexpr ::std::uintptr_t rva = 0xD73C810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleTrialActivityData"; using Fn = Fn_GetRoleTrialActivityData; };
    ::RPG::Client::RoleTrialActivityData* GetRoleTrialActivityData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETROLETRIALACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RoleTrialActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETROLETRIALACTIVITYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvailableRoleTrialActivityDataList = ::Il2CppList<::RPG::Client::RoleTrialActivityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableRoleTrialActivityDataList { static constexpr ::std::uintptr_t rva = 0xD73C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableRoleTrialActivityDataList"; using Fn = Fn_GetAvailableRoleTrialActivityDataList; };
    ::Il2CppList<::RPG::Client::RoleTrialActivityData*>* GetAvailableRoleTrialActivityDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETAVAILABLEROLETRIALACTIVITYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::RoleTrialActivityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETAVAILABLEROLETRIALACTIVITYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMultipleDropActivityDataList = ::Il2CppList<::RPG::Client::MultipleDropActivityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMultipleDropActivityDataList { static constexpr ::std::uintptr_t rva = 0xD73C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMultipleDropActivityDataList"; using Fn = Fn_GetMultipleDropActivityDataList; };
    ::Il2CppList<::RPG::Client::MultipleDropActivityData*>* GetMultipleDropActivityDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETMULTIPLEDROPACTIVITYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::MultipleDropActivityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETMULTIPLEDROPACTIVITYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD73CD50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xD73CE50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD73D050u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HasTimeLimitActivityPanelDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTimeLimitActivityPanelDisplay { static constexpr ::std::uintptr_t rva = 0xD73D2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTimeLimitActivityPanelDisplay"; using Fn = Fn_HasTimeLimitActivityPanelDisplay; };
    ::System::Boolean HasTimeLimitActivityPanelDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_HASTIMELIMITACTIVITYPANELDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_HASTIMELIMITACTIVITYPANELDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasResidentActivityPanelDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasResidentActivityPanelDisplay { static constexpr ::std::uintptr_t rva = 0xD73DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasResidentActivityPanelDisplay"; using Fn = Fn_HasResidentActivityPanelDisplay; };
    ::System::Boolean HasResidentActivityPanelDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_HASRESIDENTACTIVITYPANELDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_HASRESIDENTACTIVITYPANELDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TakeLoginReward = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeLoginReward { static constexpr ::std::uintptr_t rva = 0xD73DFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeLoginReward"; using Fn = Fn_TakeLoginReward; };
    ::System::Void TakeLoginReward(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_TAKELOGINREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_TAKELOGINREWARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TakeLoginRewardByActivityLoginID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TakeLoginRewardByActivityLoginID { static constexpr ::std::uintptr_t rva = 0xD73E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TakeLoginRewardByActivityLoginID"; using Fn = Fn_TakeLoginRewardByActivityLoginID; };
    ::System::Void TakeLoginRewardByActivityLoginID(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_TAKELOGINREWARDBYACTIVITYLOGINID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_TAKELOGINREWARDBYACTIVITYLOGINID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetActivityDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetActivityDatas { static constexpr ::std::uintptr_t rva = 0xD73E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetActivityDatas"; using Fn = Fn_SendGetActivityDatas; };
    ::System::Void SendGetActivityDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_SENDGETACTIVITYDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_SENDGETACTIVITYDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowOnExitBattle = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAutoShowOnExitBattle { static constexpr ::std::uintptr_t rva = 0xD73ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowOnExitBattle"; using Fn = Fn_SetAutoShowOnExitBattle; };
    ::System::Void SetAutoShowOnExitBattle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_SETAUTOSHOWONEXITBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xD73EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xD73F100u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnPlayerDailyRefreshing = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDailyRefreshing { static constexpr ::std::uintptr_t rva = 0xD73F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDailyRefreshing"; using Fn = Fn_m_OnPlayerDailyRefreshing; };
    ::System::Void m_OnPlayerDailyRefreshing(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONPLAYERDAILYREFRESHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONPLAYERDAILYREFRESHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnScheduleConfigRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnScheduleConfigRefresh { static constexpr ::std::uintptr_t rva = 0xD73F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleConfigRefresh"; using Fn = Fn_m_OnScheduleConfigRefresh; };
    ::System::Void m_OnScheduleConfigRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONSCHEDULECONFIGREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnServerPrefRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnServerPrefRefresh { static constexpr ::std::uintptr_t rva = 0xD73FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnServerPrefRefresh"; using Fn = Fn_m_OnServerPrefRefresh; };
    ::System::Void m_OnServerPrefRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONSERVERPREFREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONSERVERPREFREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD73FB60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdGetLoginActivityScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetLoginActivityScRsp { static constexpr ::std::uintptr_t rva = 0xD73FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetLoginActivityScRsp"; using Fn = Fn_m_OnCmdGetLoginActivityScRsp; };
    ::System::Void m_OnCmdGetLoginActivityScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONCMDGETLOGINACTIVITYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONCMDGETLOGINACTIVITYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdTakeLoginActivityRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTakeLoginActivityRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD740380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTakeLoginActivityRewardScRsp"; using Fn = Fn_m_OnCmdTakeLoginActivityRewardScRsp; };
    ::System::Void m_OnCmdTakeLoginActivityRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONCMDTAKELOGINACTIVITYREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONCMDTAKELOGINACTIVITYREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetRaidInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetRaidInfoScRsp { static constexpr ::std::uintptr_t rva = 0xD740980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetRaidInfoScRsp"; using Fn = Fn_m_OnCmdGetRaidInfoScRsp; };
    ::System::Void m_OnCmdGetRaidInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONCMDGETRAIDINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeChallengeRaidRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeChallengeRaidRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD740A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeChallengeRaidRewardScRsp"; using Fn = Fn_m_OnTakeChallengeRaidRewardScRsp; };
    ::System::Void m_OnTakeChallengeRaidRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONTAKECHALLENGERAIDREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONTAKECHALLENGERAIDREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnChallengeRaidNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChallengeRaidNotify { static constexpr ::std::uintptr_t rva = 0xD740B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChallengeRaidNotify"; using Fn = Fn_m_OnChallengeRaidNotify; };
    ::System::Void m_OnChallengeRaidNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONCHALLENGERAIDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONCHALLENGERAIDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetActivityRewardCountDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetActivityRewardCountDataScRsp { static constexpr ::std::uintptr_t rva = 0xD740BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetActivityRewardCountDataScRsp"; using Fn = Fn_m_OnGetActivityRewardCountDataScRsp; };
    ::System::Void m_OnGetActivityRewardCountDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONGETACTIVITYREWARDCOUNTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONGETACTIVITYREWARDCOUNTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetAllActivityRewardCountDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetAllActivityRewardCountDataScRsp { static constexpr ::std::uintptr_t rva = 0xD741320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetAllActivityRewardCountDataScRsp"; using Fn = Fn_m_OnGetAllActivityRewardCountDataScRsp; };
    ::System::Void m_OnGetAllActivityRewardCountDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ONGETALLACTIVITYREWARDCOUNTDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ONGETALLACTIVITYREWARDCOUNTDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetDailyLoginRewardActivityData = ::RPG::Client::DailyLoginRewardActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetDailyLoginRewardActivityData { static constexpr ::std::uintptr_t rva = 0xD740260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDailyLoginRewardActivityData"; using Fn = Fn_m_GetDailyLoginRewardActivityData; };
    ::RPG::Client::DailyLoginRewardActivityData* m_GetDailyLoginRewardActivityData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETDAILYLOGINREWARDACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DailyLoginRewardActivityData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETDAILYLOGINREWARDACTIVITYDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyActivityReward = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_m_NotifyActivityReward { static constexpr ::std::uintptr_t rva = 0xD7407B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyActivityReward"; using Fn = Fn_m_NotifyActivityReward; };
    ::System::Void m_NotifyActivityReward(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_NOTIFYACTIVITYREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_NOTIFYACTIVITYREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitActivityModule = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActivityModule { static constexpr ::std::uintptr_t rva = 0xD73CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitActivityModule"; using Fn = Fn_m_InitActivityModule; };
    ::System::Void m_InitActivityModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_INITACTIVITYMODULE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareMissionData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PrepareMissionData { static constexpr ::std::uintptr_t rva = 0xD73E410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareMissionData"; using Fn = Fn_m_PrepareMissionData; };
    ::System::Void m_PrepareMissionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_PREPAREMISSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_PREPAREMISSIONDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsInOriginMap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsInOriginMap { static constexpr ::std::uintptr_t rva = 0xD73EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsInOriginMap"; using Fn = Fn_m_IsInOriginMap; };
    ::System::Boolean m_IsInOriginMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_ISINORIGINMAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_ISINORIGINMAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRewardDirectionUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRewardDirectionUnlocked { static constexpr ::std::uintptr_t rva = 0xD7417B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRewardDirectionUnlocked"; using Fn = Fn_get_IsRewardDirectionUnlocked; };
    ::System::Boolean get_IsRewardDirectionUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GET_ISREWARDDIRECTIONUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GET_ISREWARDDIRECTIONUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardCounts = ::RPG::Client::ActivityRewardCountCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardCounts { static constexpr ::std::uintptr_t rva = 0xD741810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardCounts"; using Fn = Fn_get_RewardCounts; };
    ::RPG::Client::ActivityRewardCountCollection* get_RewardCounts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GET_REWARDCOUNTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRewardCountCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GET_REWARDCOUNTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTimeLimitPanelDataToDisplay_b_u_26_0 = ::System::Int32 (*)(void*, ::RPG::Client::ActivityPanelData*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*);
    struct Hook_m_GetTimeLimitPanelDataToDisplay_b_u_26_0 { static constexpr ::std::uintptr_t rva = 0xD74AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTimeLimitPanelDataToDisplay>b__26_0"; using Fn = Fn_m_GetTimeLimitPanelDataToDisplay_b_u_26_0; };
    ::System::Int32 m_GetTimeLimitPanelDataToDisplay_b_u_26_0(::RPG::Client::ActivityPanelData* a1, ::RPG::Client::ActivityPanelData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMODULE_GETTIMELIMITPANELDATATODISPLAY_B_26_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::ActivityPanelData*, ::RPG::Client::ActivityPanelData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMODULE_GETTIMELIMITPANELDATATODISPLAY_B_26_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityModule) == 0xA8, "ActivityModule size mismatch");
static_assert(offsetof(ActivityModule, m_RewardCountProxyFactory) == 0x10, "ActivityModule.m_RewardCountProxyFactory offset mismatch");
static_assert(offsetof(ActivityModule, _phaseMap) == 0x18, "ActivityModule._phaseMap offset mismatch");
static_assert(offsetof(ActivityModule, m_CustomizedPanelDataContainer_k_u_BackingField) == 0x20, "ActivityModule.m_CustomizedPanelDataContainer_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityModule, m_PanelDataProxyFactory) == 0x28, "ActivityModule.m_PanelDataProxyFactory offset mismatch");
static_assert(offsetof(ActivityModule, m_RewardDirectionUnlockConditionChecker) == 0x30, "ActivityModule.m_RewardDirectionUnlockConditionChecker offset mismatch");
static_assert(offsetof(ActivityModule, _phaseList) == 0x38, "ActivityModule._phaseList offset mismatch");
static_assert(offsetof(ActivityModule, m_AvailablePanelDatas) == 0x40, "ActivityModule.m_AvailablePanelDatas offset mismatch");
static_assert(offsetof(ActivityModule, m_ActivityPanelDataContainer_k_u_BackingField) == 0x48, "ActivityModule.m_ActivityPanelDataContainer_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityModule, ActivityLoginDataDict) == 0x50, "ActivityModule.ActivityLoginDataDict offset mismatch");
static_assert(offsetof(ActivityModule, ActivityDataDict) == 0x58, "ActivityModule.ActivityDataDict offset mismatch");
static_assert(offsetof(ActivityModule, m_RewardDirectionUnlockConditionMetHandler) == 0x60, "ActivityModule.m_RewardDirectionUnlockConditionMetHandler offset mismatch");
static_assert(offsetof(ActivityModule, m_GridFightResidentPanelDatas) == 0x68, "ActivityModule.m_GridFightResidentPanelDatas offset mismatch");
static_assert(offsetof(ActivityModule, m_RogueResidentPanelDatas) == 0x70, "ActivityModule.m_RogueResidentPanelDatas offset mismatch");
static_assert(offsetof(ActivityModule, m_PanelID2TemplateIndexLUT) == 0x78, "ActivityModule.m_PanelID2TemplateIndexLUT offset mismatch");
static_assert(offsetof(ActivityModule, m_OldPanelIDSeen) == 0x80, "ActivityModule.m_OldPanelIDSeen offset mismatch");
static_assert(offsetof(ActivityModule, m_RewardCounts) == 0x88, "ActivityModule.m_RewardCounts offset mismatch");
static_assert(offsetof(ActivityModule, m_PanelTemplates) == 0x90, "ActivityModule.m_PanelTemplates offset mismatch");
static_assert(offsetof(ActivityModule, m_OriginPlaneID) == 0x98, "ActivityModule.m_OriginPlaneID offset mismatch");
static_assert(offsetof(ActivityModule, m_AutoShowPanelID) == 0x9C, "ActivityModule.m_AutoShowPanelID offset mismatch");
static_assert(offsetof(ActivityModule, m_OriginFloorID) == 0xA0, "ActivityModule.m_OriginFloorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
