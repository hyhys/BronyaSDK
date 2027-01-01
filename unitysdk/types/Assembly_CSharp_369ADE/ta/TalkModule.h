#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TalkModule__OptionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TALKMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF64CF60)
#define RPG_CLIENT_TALKMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF64D810)
#define RPG_CLIENT_TALKMODULE_HISTORYUNINIT_OFFSET UNITYSDK_OFFSET(0xF640780)
#define RPG_CLIENT_TALKMODULE_BEGINRECORD_OFFSET UNITYSDK_OFFSET(0xF640850)
#define RPG_CLIENT_TALKMODULE_ENDRECORD_OFFSET UNITYSDK_OFFSET(0xF6408C0)
#define RPG_CLIENT_TALKMODULE_ISHISTORYITEMCONTINUING_OFFSET UNITYSDK_OFFSET(0xF640940)
#define RPG_CLIENT_TALKMODULE_ISHISTORYITEMICONSPECIAL_OFFSET UNITYSDK_OFFSET(0xF640A10)
#define RPG_CLIENT_TALKMODULE_ISHISTORYITEMLATEST_OFFSET UNITYSDK_OFFSET(0xF640AF0)
#define RPG_CLIENT_TALKMODULE_RECORDITEMHISTORY_OFFSET UNITYSDK_OFFSET(0xF640B60)
#define RPG_CLIENT_TALKMODULE_RECORDITEMHISTORY_OFFSET_2 UNITYSDK_OFFSET(0xF640E00)
#define RPG_CLIENT_TALKMODULE_RECORDREADHISTORY_OFFSET UNITYSDK_OFFSET(0xF640E60)
#define RPG_CLIENT_TALKMODULE_TRYRECORDASIDEHISTORY_OFFSET UNITYSDK_OFFSET(0xF640ED0)
#define RPG_CLIENT_TALKMODULE_ONENTERPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF6410F0)
#define RPG_CLIENT_TALKMODULE_ONEXITPERFORMANCE_OFFSET UNITYSDK_OFFSET(0xF641160)
#define RPG_CLIENT_TALKMODULE_RECORDSIMPLEHISTORY_OFFSET UNITYSDK_OFFSET(0xF6411E0)
#define RPG_CLIENT_TALKMODULE_RECORDOPTIONHISTORY_OFFSET UNITYSDK_OFFSET(0xF6412C0)
#define RPG_CLIENT_TALKMODULE_RECORDASIDEHISTORY_OFFSET UNITYSDK_OFFSET(0xF640F80)
#define RPG_CLIENT_TALKMODULE_ADDHISTORYDATA_OFFSET UNITYSDK_OFFSET(0xF640C30)
#define RPG_CLIENT_TALKMODULE_UPDATEASIDECACHE_OFFSET UNITYSDK_OFFSET(0xF641420)
#define RPG_CLIENT_TALKMODULE_HISTORYADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF641680)
#define RPG_CLIENT_TALKMODULE_ONSTORYMODECHANGE_OFFSET UNITYSDK_OFFSET(0xF6418E0)
#define RPG_CLIENT_TALKMODULE_ONSIMPLETALKSHOWN_OFFSET UNITYSDK_OFFSET(0xF641A70)
#define RPG_CLIENT_TALKMODULE_ONPLAYSCREENTRANSFER_OFFSET UNITYSDK_OFFSET(0xF641B00)
#define RPG_CLIENT_TALKMODULE_ONSELECTITEMCONFIRM_OFFSET UNITYSDK_OFFSET(0xF641B90)
#define RPG_CLIENT_TALKMODULE_GET_HISTORYDATAS_OFFSET UNITYSDK_OFFSET(0xF641C60)
#define RPG_CLIENT_TALKMODULE_SET_HISTORYDATAS_OFFSET UNITYSDK_OFFSET(0xF641C70)
#define RPG_CLIENT_TALKMODULE_GET_LASTHISTORYDATA_OFFSET UNITYSDK_OFFSET(0xF641600)
#define RPG_CLIENT_TALKMODULE_MISSIONTALKUNINIT_OFFSET UNITYSDK_OFFSET(0xF641C80)
#define RPG_CLIENT_TALKMODULE_CACHEMISSIONTALK_OFFSET UNITYSDK_OFFSET(0xF641DA0)
#define RPG_CLIENT_TALKMODULE_GETMISSIONTALKSTARTINDEXANDCLEARCACHE_OFFSET UNITYSDK_OFFSET(0xF6422C0)
#define RPG_CLIENT_TALKMODULE_TRYRESUMCACHEMISSIONTALK_OFFSET UNITYSDK_OFFSET(0xF642510)
#define RPG_CLIENT_TALKMODULE_CHECKISSAMEFLOOR_OFFSET UNITYSDK_OFFSET(0xF6428C0)
#define RPG_CLIENT_TALKMODULE_CHECKSAMEWITHCACHE_OFFSET UNITYSDK_OFFSET(0xF6423D0)
#define RPG_CLIENT_TALKMODULE_MISSIONTALKADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF6429F0)
#define RPG_CLIENT_TALKMODULE_MISSIONTALK_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF642B50)
#define RPG_CLIENT_TALKMODULE_MISSIONTALK_ONMAINPAGESHOW_OFFSET UNITYSDK_OFFSET(0xF642C70)
#define RPG_CLIENT_TALKMODULE_ADVPLAYMISSIONTALK_OFFSET UNITYSDK_OFFSET(0xF642D20)
#define RPG_CLIENT_TALKMODULE_ISTOPUICONTROLLERHASMISSIONTALK_OFFSET UNITYSDK_OFFSET(0xF642D80)
#define RPG_CLIENT_TALKMODULE_ADDMISSIONTALKUICONTROLLER_OFFSET UNITYSDK_OFFSET(0xF642E80)
#define RPG_CLIENT_TALKMODULE_REMOVEMISSIONTALKUICONTROLLER_OFFSET UNITYSDK_OFFSET(0xF642F20)
#define RPG_CLIENT_TALKMODULE_REFRESHTOPUICONTROLLERHASMISSIONTALK_OFFSET UNITYSDK_OFFSET(0xF642DF0)
#define RPG_CLIENT_TALKMODULE_CACHEMISSIONTALKISPLAYED_OFFSET UNITYSDK_OFFSET(0xF642FA0)
#define RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEINFO_OFFSET UNITYSDK_OFFSET(0xF643000)
#define RPG_CLIENT_TALKMODULE_GETROGUECOMMONDIALOGUEINFOLISTBYOWNERTYPE_OFFSET UNITYSDK_OFFSET(0xF643090)
#define RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTION_OFFSET UNITYSDK_OFFSET(0xF643340)
#define RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTIONBYDIALOGUEMODE_OFFSET UNITYSDK_OFFSET(0xF6437F0)
#define RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTIONBYDIALOGUEENTITY_OFFSET UNITYSDK_OFFSET(0xF6438E0)
#define RPG_CLIENT_TALKMODULE_ONGETROGUECOMMONDIALOGUEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF643A10)
#define RPG_CLIENT_TALKMODULE_ONSYNCROGUECOMMONDIALOGUEDATASCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF643ED0)
#define RPG_CLIENT_TALKMODULE_ONSELECTROGUECOMMONDIALOGUEOPTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xF644380)
#define RPG_CLIENT_TALKMODULE_ONSYNCROGUECOMMONDIALOGUEOPTIONFINISHSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF644C90)
#define RPG_CLIENT_TALKMODULE_GETROGUEUNIQUEDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xF643940)
#define RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONDATAEXT_OFFSET UNITYSDK_OFFSET(0xF6452D0)
#define RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONDISPLAYINFO_OFFSET UNITYSDK_OFFSET(0xF6453B0)
#define RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONEFFECTINFO_OFFSET UNITYSDK_OFFSET(0xF645910)
#define RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONEFFECTNOUSVALUECHANGE_OFFSET UNITYSDK_OFFSET(0xF645D80)
#define RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAM_OFFSET UNITYSDK_OFFSET(0xF645DF0)
#define RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMBYDIALOGUEMODE_OFFSET UNITYSDK_OFFSET(0xF645F40)
#define RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMBYDIALOGUEENTITY_OFFSET UNITYSDK_OFFSET(0xF646000)
#define RPG_CLIENT_TALKMODULE_HASSHARDDIALOGUEEVENTBEENTRIGGERED_OFFSET UNITYSDK_OFFSET(0xF646220)
#define RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMLEGACY_OFFSET UNITYSDK_OFFSET(0xF6460C0)
#define RPG_CLIENT_TALKMODULE_GETCHESSROGUESTORYAEONTALKINFO_OFFSET UNITYSDK_OFFSET(0xF646370)
#define RPG_CLIENT_TALKMODULE_SETCURAEONTALKROGUENPCID_OFFSET UNITYSDK_OFFSET(0xF646470)
#define RPG_CLIENT_TALKMODULE_SETAEONTALK_OFFSET UNITYSDK_OFFSET(0xF6464C0)
#define RPG_CLIENT_TALKMODULE_GETAEONTALK_OFFSET UNITYSDK_OFFSET(0xF646690)
#define RPG_CLIENT_TALKMODULE_ONSELECTCHESSROGUESUBSTORYSCRSP_OFFSET UNITYSDK_OFFSET(0xF646850)
#define RPG_CLIENT_TALKMODULE_ONGETCHESSROGUESTORYAEONTALKINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF6468D0)
#define RPG_CLIENT_TALKMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF646D60)
#define RPG_CLIENT_TALKMODULE_UNINIT_OFFSET UNITYSDK_OFFSET(0xF646DB0)
#define RPG_CLIENT_TALKMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF647280)
#define RPG_CLIENT_TALKMODULE_SETTALKTRIGGERED_OFFSET UNITYSDK_OFFSET(0xF6472F0)
#define RPG_CLIENT_TALKMODULE_SETTALKTRIGGEREDSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF647620)
#define RPG_CLIENT_TALKMODULE_REMOVETALKTRIGGEREDSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF647670)
#define RPG_CLIENT_TALKMODULE_SETTALKICONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF6476C0)
#define RPG_CLIENT_TALKMODULE_REMOVETALKICONSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF647710)
#define RPG_CLIENT_TALKMODULE_SETTALKOPTIONFILTERSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF647760)
#define RPG_CLIENT_TALKMODULE_REMOVETALKOPTIONFILTERSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF6477B0)
#define RPG_CLIENT_TALKMODULE_PLAYMULTIVOICETALK_OFFSET UNITYSDK_OFFSET(0xF647800)
#define RPG_CLIENT_TALKMODULE_PLAYOPTIONTALK_OFFSET UNITYSDK_OFFSET(0xF647A00)
#define RPG_CLIENT_TALKMODULE_PLAYFULLSCREENOPTIONTALK_OFFSET UNITYSDK_OFFSET(0xF647EA0)
#define RPG_CLIENT_TALKMODULE_IFSERIESTRIGGERED_OFFSET UNITYSDK_OFFSET(0xF648170)
#define RPG_CLIENT_TALKMODULE_GETNPCTALKCOUNTPROMISE_OFFSET UNITYSDK_OFFSET(0xF648310)
#define RPG_CLIENT_TALKMODULE_FINISHTALK_OFFSET UNITYSDK_OFFSET(0xF6485A0)
#define RPG_CLIENT_TALKMODULE_VALIDATEDIALOGGROUPINDEFAULTDIALOGUEMODE_OFFSET UNITYSDK_OFFSET(0xF648780)
#define RPG_CLIENT_TALKMODULE_REFRESHCURMAPSERIESID_OFFSET UNITYSDK_OFFSET(0xF648A90)
#define RPG_CLIENT_TALKMODULE_GETCURRENTOPTIONDATALIST_OFFSET UNITYSDK_OFFSET(0xF649290)
#define RPG_CLIENT_TALKMODULE_GETCURRENTSKIPDEFAULTOPTIONINDEX_OFFSET UNITYSDK_OFFSET(0xF649300)
#define RPG_CLIENT_TALKMODULE_REPORTFULLSCREENOPTIONCHOSEN_OFFSET UNITYSDK_OFFSET(0xF649590)
#define RPG_CLIENT_TALKMODULE_OPTIONMISSIONSPREPARED_OFFSET UNITYSDK_OFFSET(0xF647C20)
#define RPG_CLIENT_TALKMODULE_PREPARETALKEVENTS_OFFSET UNITYSDK_OFFSET(0xF6473A0)
#define RPG_CLIENT_TALKMODULE_TRYSHOWTALKOPTION_OFFSET UNITYSDK_OFFSET(0xF649660)
#define RPG_CLIENT_TALKMODULE_DOSHOWTALKOPTION_OFFSET UNITYSDK_OFFSET(0xF649770)
#define RPG_CLIENT_TALKMODULE_BUILDFULLSCREENDISPLAYLIST_OFFSET UNITYSDK_OFFSET(0xF64AB40)
#define RPG_CLIENT_TALKMODULE_PROCESSOPTIONAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF64A6F0)
#define RPG_CLIENT_TALKMODULE_SETTRIGGEREDBYSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF64AE80)
#define RPG_CLIENT_TALKMODULE_SETICONBYSTRATEGY_OFFSET UNITYSDK_OFFSET(0xF64AF60)
#define RPG_CLIENT_TALKMODULE_ISMISSIONMUTEXENABLED_OFFSET UNITYSDK_OFFSET(0xF649D40)
#define RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLE_OFFSET UNITYSDK_OFFSET(0xF649F80)
#define RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLEBYPREDICATE_OFFSET UNITYSDK_OFFSET(0xF64A260)
#define RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLEBYROGUEEVENT_OFFSET UNITYSDK_OFFSET(0xF64A160)
#define RPG_CLIENT_TALKMODULE_GENERATEOPTIONDATA_OFFSET UNITYSDK_OFFSET(0xF64A420)
#define RPG_CLIENT_TALKMODULE_GETOPTIONCONTENT_OFFSET UNITYSDK_OFFSET(0xF641350)
#define RPG_CLIENT_TALKMODULE_ISITEMSSATISFIED_OFFSET UNITYSDK_OFFSET(0xF64B0D0)
#define RPG_CLIENT_TALKMODULE_TRYSHOWDIALOGUEEVENTREWARD_OFFSET UNITYSDK_OFFSET(0xF64B240)
#define RPG_CLIENT_TALKMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF64B2C0)
#define RPG_CLIENT_TALKMODULE_ONCMDGETNPCTAKENREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF64B980)
#define RPG_CLIENT_TALKMODULE_ONCMDTAKETALKREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF64BB00)
#define RPG_CLIENT_TALKMODULE_ONCMDGETFIRSTTALKNPCSCRSP_OFFSET UNITYSDK_OFFSET(0xF64BBB0)
#define RPG_CLIENT_TALKMODULE_ONCMDFINISHFIRSTTALKNPCSCRSP_OFFSET UNITYSDK_OFFSET(0xF64C190)
#define RPG_CLIENT_TALKMODULE_ONSELECTINCLINATIONTEXTSCRSP_OFFSET UNITYSDK_OFFSET(0xF64C280)
#define RPG_CLIENT_TALKMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF64C2D0)
#define RPG_CLIENT_TALKMODULE_ONCHOOSETALKOPTION_OFFSET UNITYSDK_OFFSET(0xF64C4F0)
#define RPG_CLIENT_TALKMODULE_PROCESSROGUEDIALOGUEEVENT_OFFSET UNITYSDK_OFFSET(0xF64C960)
#define RPG_CLIENT_TALKMODULE_RECORDTRIGGEREDOPTION_OFFSET UNITYSDK_OFFSET(0xF64C900)
#define RPG_CLIENT_TALKMODULE_TRYSENDINCLINATION_OFFSET UNITYSDK_OFFSET(0xF64CCF0)
#define RPG_CLIENT_TALKMODULE_ONADVENTUREPHASEENTERED_OFFSET UNITYSDK_OFFSET(0xF64CE70)
#define RPG_CLIENT_TALKMODULE_GET_ISWAITINGCHOICE_OFFSET UNITYSDK_OFFSET(0xF64CEC0)
#define RPG_CLIENT_TALKMODULE_GET_LASTSELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0xF64CF10)
#define RPG_CLIENT_TALKMODULE_GET_ISWAITINGTALKEVENT_OFFSET UNITYSDK_OFFSET(0xF649710)
#define RPG_CLIENT_TALKMODULE_PLAYOPTIONTALK_B_101_0_OFFSET UNITYSDK_OFFSET(0xF64D830)
#define RPG_CLIENT_TALKMODULE_PLAYFULLSCREENOPTIONTALK_B_102_0_OFFSET UNITYSDK_OFFSET(0xF64D840)
#define RPG_CLIENT_TALKMODULE_BUILDFULLSCREENDISPLAYLIST_B_115_0_OFFSET UNITYSDK_OFFSET(0xF64D850)
#define RPG_CLIENT_TALKMODULE_ADDNOTIFYHANDLERS_B_133_0_OFFSET UNITYSDK_OFFSET(0xF64D870)

namespace RPG::Client {
namespace offsets {
struct TalkModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71180u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RogueDialogueInfo = 0x10u;
    static constexpr ::std::size_t kField_m_HistoryDatas_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OptionInfos = 0x20u;
    static constexpr ::std::size_t kField_m_OptionContext = 0x28u;
    static constexpr ::std::size_t kField_m_AeonTalkInfos = 0x30u;
    static constexpr ::std::size_t kField_m_ReceivedTalkEventIDs = 0x38u;
    static constexpr ::std::size_t kField_m_MissionTalkUIControllers = 0x40u;
    static constexpr ::std::size_t kField_m_SetOptionTalkTriggeredStrategy = 0x48u;
    static constexpr ::std::size_t kField_m_TopUIControllerHasMissionTalk = 0x50u;
    static constexpr ::std::size_t kField_DialogueEventInfo = 0x58u;
    static constexpr ::std::size_t kField_m_PreparedNPCIDs = 0x60u;
    static constexpr ::std::size_t kField_m_MissionTalkCache = 0x68u;
    static constexpr ::std::size_t kField_m_CurDisplayList = 0x70u;
    static constexpr ::std::size_t kField_m_DialogueStoryEventsBeenTriggered1D3 = 0x78u;
    static constexpr ::std::size_t kField_m_DialogueEventsBeenTriggered = 0x80u;
    static constexpr ::std::size_t kField_m_CustomOptionFilter = 0x88u;
    static constexpr ::std::size_t kField_m_NPCListWhenEnterAdventurePhase = 0x90u;
    static constexpr ::std::size_t kField_m_WaitAeonTalkScRspCallback = 0x98u;
    static constexpr ::std::size_t kField_m_WaitingNPCIDs = 0xA0u;
    static constexpr ::std::size_t kField_m_DialogueEventParamsLegacy = 0xA8u;
    static constexpr ::std::size_t kField_m_DialogueEventParams = 0xB0u;
    static constexpr ::std::size_t kField_m_FullScreenOptionTalkUIData = 0xB8u;
    static constexpr ::std::size_t kField_m_SetIconStrategy = 0xC0u;
    static constexpr ::std::size_t kField_TalkProgress = 0xC8u;
    static constexpr ::std::size_t kField_m_DialogueEventsBeenTriggered1D3Legacy = 0xD0u;
    static constexpr ::std::size_t kField_m_CurOptionInfos = 0xD8u;
    static constexpr ::std::size_t kField_m_DialogueEventsBeenTriggeredLegacy = 0xE0u;
    static constexpr ::std::size_t kField_m_SeriesTalkCountPromises = 0xE8u;
    static constexpr ::std::size_t kField_m_SeriesIDClientTriggered = 0xF0u;
    static constexpr ::std::size_t kField_m_SeriesTalkCount = 0xF8u;
    static constexpr ::std::size_t kField_m_DialogueEventParams1D3Legacy = 0x100u;
    static constexpr ::std::size_t kField_m_CachedOptionType = 0x108u;
    static constexpr ::std::size_t kField_m_LastSelectedIndex = 0x10Cu;
    static constexpr ::std::size_t kField_m_CachedAsideID = 0x110u;
    static constexpr ::std::size_t kField_m_LastSelectedDisplaySlot = 0x120u;
    static constexpr ::std::size_t kField_m_TriggeredPosition = 0x124u;
    static constexpr ::std::size_t kField_m_MarkTriggeredOption = 0x130u;
    static constexpr ::std::size_t kField_m_IsRecording = 0x131u;
    static constexpr ::std::size_t kField_m_IsWaitingMissionData = 0x132u;
    static constexpr ::std::size_t kField_WaitAeonTalkScRsp = 0x133u;
    static constexpr ::std::size_t kField_m_CurAeonTalkRogueNPCID = 0x134u;
    static constexpr ::std::size_t kField_m_IsWaitingChoice = 0x138u;
    static constexpr ::std::uint32_t kStatic_AutoResumCacheMissionTalk = 0x7AC0u;
    static constexpr ::std::uint32_t kStatic_m_MAX_HISTORY_COUNT = 0x7AC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF64CF60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF64D810u;
    static constexpr ::std::uintptr_t kRva_m_HistoryUnInit = 0xF640780u;
    static constexpr ::std::uintptr_t kRva_BeginRecord = 0xF640850u;
    static constexpr ::std::uintptr_t kRva_EndRecord = 0xF6408C0u;
    static constexpr ::std::uintptr_t kRva_IsHistoryItemContinuing = 0xF640940u;
    static constexpr ::std::uintptr_t kRva_IsHistoryItemIconSpecial = 0xF640A10u;
    static constexpr ::std::uintptr_t kRva_IsHistoryItemLatest = 0xF640AF0u;
    static constexpr ::std::uintptr_t kRva_RecordItemHistory = 0xF640B60u;
    static constexpr ::std::uintptr_t kRva_RecordItemHistory_2 = 0xF640E00u;
    static constexpr ::std::uintptr_t kRva_RecordReadHistory = 0xF640E60u;
    static constexpr ::std::uintptr_t kRva_TryRecordAsideHistory = 0xF640ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterPerformance = 0xF6410F0u;
    static constexpr ::std::uintptr_t kRva_m_OnExitPerformance = 0xF641160u;
    static constexpr ::std::uintptr_t kRva_m_RecordSimpleHistory = 0xF6411E0u;
    static constexpr ::std::uintptr_t kRva_m_RecordOptionHistory = 0xF6412C0u;
    static constexpr ::std::uintptr_t kRva_m_RecordAsideHistory = 0xF640F80u;
    static constexpr ::std::uintptr_t kRva_m_AddHistoryData = 0xF640C30u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAsideCache = 0xF641420u;
    static constexpr ::std::uintptr_t kRva_m_HistoryAddNotifyHandlers = 0xF641680u;
    static constexpr ::std::uintptr_t kRva_m_OnStoryModeChange = 0xF6418E0u;
    static constexpr ::std::uintptr_t kRva_m_OnSimpleTalkShown = 0xF641A70u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayScreenTransfer = 0xF641B00u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectItemConfirm = 0xF641B90u;
    static constexpr ::std::uintptr_t kRva_get_HistoryDatas = 0xF641C60u;
    static constexpr ::std::uintptr_t kRva_set_HistoryDatas = 0xF641C70u;
    static constexpr ::std::uintptr_t kRva_get_LastHistoryData = 0xF641600u;
    static constexpr ::std::uintptr_t kRva_m_MissionTalkUnInit = 0xF641C80u;
    static constexpr ::std::uintptr_t kRva_CacheMissionTalk = 0xF641DA0u;
    static constexpr ::std::uintptr_t kRva_GetMissionTalkStartIndexAndClearCache = 0xF6422C0u;
    static constexpr ::std::uintptr_t kRva_m_TryResumCacheMissionTalk = 0xF642510u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsSameFloor = 0xF6428C0u;
    static constexpr ::std::uintptr_t kRva_m_CheckSameWithCache = 0xF6423D0u;
    static constexpr ::std::uintptr_t kRva_m_MissionTalkAddNotifyHandlers = 0xF6429F0u;
    static constexpr ::std::uintptr_t kRva_m_MissionTalk_OnAdventurePhaseEntered = 0xF642B50u;
    static constexpr ::std::uintptr_t kRva_m_MissionTalk_OnMainPageShow = 0xF642C70u;
    static constexpr ::std::uintptr_t kRva_AdvPlayMissionTalk = 0xF642D20u;
    static constexpr ::std::uintptr_t kRva_IsTopUIControllerHasMissionTalk = 0xF642D80u;
    static constexpr ::std::uintptr_t kRva_AddMissionTalkUIController = 0xF642E80u;
    static constexpr ::std::uintptr_t kRva_RemoveMissionTalkUIController = 0xF642F20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTopUIControllerHasMissionTalk = 0xF642DF0u;
    static constexpr ::std::uintptr_t kRva_CacheMissionTalkIsPlayed = 0xF642FA0u;
    static constexpr ::std::uintptr_t kRva_TryGetRogueCommonDialogueInfo = 0xF643000u;
    static constexpr ::std::uintptr_t kRva_GetRogueCommonDialogueInfoListByOwnerType = 0xF643090u;
    static constexpr ::std::uintptr_t kRva_TryGetRogueCommonDialogueOption = 0xF643340u;
    static constexpr ::std::uintptr_t kRva_TryGetRogueCommonDialogueOptionByDialogueMode = 0xF6437F0u;
    static constexpr ::std::uintptr_t kRva_TryGetRogueCommonDialogueOptionByDialogueEntity = 0xF6438E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRogueCommonDialogueDataScRsp = 0xF643A10u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncRogueCommonDialogueDataScNotify = 0xF643ED0u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectRogueCommonDialogueOptionScRsp = 0xF644380u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncRogueCommonDialogueOptionFinishScNotify = 0xF644C90u;
    static constexpr ::std::uintptr_t kRva_m_GetRogueUniqueDialogueID = 0xF643940u;
    static constexpr ::std::uintptr_t kRva_m_GenerateRogueOptionDataExt = 0xF6452D0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateRogueOptionDisplayInfo = 0xF6453B0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateRogueOptionEffectInfo = 0xF645910u;
    static constexpr ::std::uintptr_t kRva_m_GenerateRogueOptionEffectNousValueChange = 0xF645D80u;
    static constexpr ::std::uintptr_t kRva_TryGetDialogueEventParam = 0xF645DF0u;
    static constexpr ::std::uintptr_t kRva_TryGetDialogueEventParamByDialogueMode = 0xF645F40u;
    static constexpr ::std::uintptr_t kRva_TryGetDialogueEventParamByDialogueEntity = 0xF646000u;
    static constexpr ::std::uintptr_t kRva_HasShardDialogueEventBeenTriggered = 0xF646220u;
    static constexpr ::std::uintptr_t kRva_TryGetDialogueEventParamLegacy = 0xF6460C0u;
    static constexpr ::std::uintptr_t kRva_GetChessRogueStoryAeonTalkInfo = 0xF646370u;
    static constexpr ::std::uintptr_t kRva_SetCurAeonTalkRogueNPCID = 0xF646470u;
    static constexpr ::std::uintptr_t kRva_SetAeonTalk = 0xF6464C0u;
    static constexpr ::std::uintptr_t kRva_GetAeonTalk = 0xF646690u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectChessRogueSubStoryScRsp = 0xF646850u;
    static constexpr ::std::uintptr_t kRva_m_OnGetChessRogueStoryAeonTalkInfoScRsp = 0xF6468D0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF646D60u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xF646DB0u;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF647280u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_SetTalkTriggered = 0xF6472F0u;
    static constexpr ::std::uintptr_t kRva_SetTalkTriggeredStrategy = 0xF647620u;
    static constexpr ::std::uintptr_t kRva_RemoveTalkTriggeredStrategy = 0xF647670u;
    static constexpr ::std::uintptr_t kRva_SetTalkIconStrategy = 0xF6476C0u;
    static constexpr ::std::uintptr_t kRva_RemoveTalkIconStrategy = 0xF647710u;
    static constexpr ::std::uintptr_t kRva_SetTalkOptionFilterStrategy = 0xF647760u;
    static constexpr ::std::uintptr_t kRva_RemoveTalkOptionFilterStrategy = 0xF6477B0u;
    static constexpr ::std::uintptr_t kRva_PlayMultiVoiceTalk = 0xF647800u;
    static constexpr ::std::uintptr_t kRva_PlayOptionTalk = 0xF647A00u;
    static constexpr ::std::uintptr_t kRva_PlayFullScreenOptionTalk = 0xF647EA0u;
    static constexpr ::std::uintptr_t kRva_IfSeriesTriggered = 0xF648170u;
    static constexpr ::std::uintptr_t kRva_GetNPCTalkCountPromise = 0xF648310u;
    static constexpr ::std::uintptr_t kRva_FinishTalk = 0xF6485A0u;
    static constexpr ::std::uintptr_t kRva_ValidateDialogGroupInDefaultDialogueMode = 0xF648780u;
    static constexpr ::std::uintptr_t kRva_RefreshCurMapSeriesID = 0xF648A90u;
    static constexpr ::std::uintptr_t kRva_GetCurrentOptionDataList = 0xF649290u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSkipDefaultOptionIndex = 0xF649300u;
    static constexpr ::std::uintptr_t kRva_ReportFullScreenOptionChosen = 0xF649590u;
    static constexpr ::std::uintptr_t kRva_m_OptionMissionsPrepared = 0xF647C20u;
    static constexpr ::std::uintptr_t kRva_m_PrepareTalkEvents = 0xF6473A0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowTalkOption = 0xF649660u;
    static constexpr ::std::uintptr_t kRva_m_DoShowTalkOption = 0xF649770u;
    static constexpr ::std::uintptr_t kRva_m_BuildFullScreenDisplayList = 0xF64AB40u;
    static constexpr ::std::uintptr_t kRva_m_ProcessOptionAvailable = 0xF64A6F0u;
    static constexpr ::std::uintptr_t kRva_m_SetTriggeredByStrategy = 0xF64AE80u;
    static constexpr ::std::uintptr_t kRva_m_SetIconByStrategy = 0xF64AF60u;
    static constexpr ::std::uintptr_t kRva_m_IsMissionMutexEnabled = 0xF649D40u;
    static constexpr ::std::uintptr_t kRva_m_IsOptionVisible = 0xF649F80u;
    static constexpr ::std::uintptr_t kRva_m_IsOptionVisibleByPredicate = 0xF64A260u;
    static constexpr ::std::uintptr_t kRva_m_IsOptionVisibleByRogueEvent = 0xF64A160u;
    static constexpr ::std::uintptr_t kRva_m_GenerateOptionData = 0xF64A420u;
    static constexpr ::std::uintptr_t kRva_m_GetOptionContent = 0xF641350u;
    static constexpr ::std::uintptr_t kRva_m_IsItemsSatisfied = 0xF64B0D0u;
    static constexpr ::std::uintptr_t kRva_m_TryShowDialogueEventReward = 0xF64B240u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF64B2C0u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetNpcTakenRewardScRsp = 0xF64B980u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdTakeTalkRewardScRsp = 0xF64BB00u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetFirstTalkNpcScRsp = 0xF64BBB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdFinishFirstTalkNpcScRsp = 0xF64C190u;
    static constexpr ::std::uintptr_t kRva_m_OnSelectInclinationTextScRsp = 0xF64C280u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF64C2D0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnChooseTalkOption = 0xF64C4F0u;
    static constexpr ::std::uintptr_t kRva_m_ProcessRogueDialogueEvent = 0xF64C960u;
    static constexpr ::std::uintptr_t kRva_m_RecordTriggeredOption = 0xF64C900u;
    static constexpr ::std::uintptr_t kRva_m_TrySendInclination = 0xF64CCF0u;
    static constexpr ::std::uintptr_t kRva_m_OnAdventurePhaseEntered = 0xF64CE70u;
    static constexpr ::std::uintptr_t kRva_get_IsWaitingChoice = 0xF64CEC0u;
    static constexpr ::std::uintptr_t kRva_get_LastSelectedIndex = 0xF64CF10u;
    static constexpr ::std::uintptr_t kRva_get_u_IsWaitingTalkEvent = 0xF649710u;
    static constexpr ::std::uintptr_t kRva_m_PlayOptionTalk_b_u_101_0 = 0xF64D830u;
    static constexpr ::std::uintptr_t kRva_m_PlayFullScreenOptionTalk_b_u_102_0 = 0xF64D840u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildFullScreenDisplayList_b_u_115_0 = 0xF64D850u;
    static constexpr ::std::uintptr_t kRva_u_u_AddNotifyHandlers_b_u_133_0 = 0xF64D870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TalkModule_TypeDefinitionIndex = 71180u;
#pragma pack(push, 1)
class TalkModule : public ::RPG::Client::BaseModule {
public:
    using MissionTalkCache = ::RPG::Client::TalkModule__MissionTalkCache;
    using DialogueEventKey = ::RPG::Client::TalkModule__DialogueEventKey;
    using OptionType = ::RPG::Client::TalkModule__OptionType;
    using u_u_c_u_DisplayClass109_0 = ::RPG::Client::TalkModule__u_u_c_u_DisplayClass109_0;
    using u_u_c_u_DisplayClass134_0 = ::RPG::Client::TalkModule__u_u_c_u_DisplayClass134_0;
    ::Il2CppDictionary<::System::UInt32, ::HFEOGNAMHCG*>* m_RogueDialogueInfo; // 0x10
    ::Il2CppList<::RPG::Client::TalkHistoryData*>* m_HistoryDatas_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* m_OptionInfos; // 0x20
    ::RPG::GameCore::TaskContext* m_OptionContext; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::System::UInt32>*>* m_AeonTalkInfos; // 0x30
    ::Il2CppObject* m_ReceivedTalkEventIDs; // 0x38
    ::Il2CppObject* m_MissionTalkUIControllers; // 0x40
    ::NAMGONFIPBB* m_SetOptionTalkTriggeredStrategy; // 0x48
    ::RPG::Client::UIController* m_TopUIControllerHasMissionTalk; // 0x50
    ::BDKPAAFBMHI* DialogueEventInfo; // 0x58
    ::Il2CppObject* m_PreparedNPCIDs; // 0x60
    ::RPG::Client::TalkModule__MissionTalkCache* m_MissionTalkCache; // 0x68
    ::Il2CppList<::RPG::Client::TalkOptionData*>* m_CurDisplayList; // 0x70
    ::Il2CppDictionary<::RPG::Client::TalkModule__DialogueEventKey, ::Il2CppList<::System::UInt32>*>* m_DialogueStoryEventsBeenTriggered1D3; // 0x78
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_DialogueEventsBeenTriggered; // 0x80
    ::KIPHOIDCIMN* m_CustomOptionFilter; // 0x88
    ::Il2CppList<::System::UInt32>* m_NPCListWhenEnterAdventurePhase; // 0x90
    ::System::Action* m_WaitAeonTalkScRspCallback; // 0x98
    ::Il2CppObject* m_WaitingNPCIDs; // 0xA0
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::LOHLENBEIEB*>*>* m_DialogueEventParamsLegacy; // 0xA8
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::LOHLENBEIEB*>*>* m_DialogueEventParams; // 0xB0
    ::RPG::Client::FullScreenOptionTalkUIData* m_FullScreenOptionTalkUIData; // 0xB8
    ::OPDPFNKLHKA* m_SetIconStrategy; // 0xC0
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* TalkProgress; // 0xC8
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_DialogueEventsBeenTriggered1D3Legacy; // 0xD0
    ::Il2CppList<::RPG::Client::TalkOptionData*>* m_CurOptionInfos; // 0xD8
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_DialogueEventsBeenTriggeredLegacy; // 0xE0
    ::Il2CppDictionary<::System::UInt32, ::Il2CppObject*>* m_SeriesTalkCountPromises; // 0xE8
    ::Il2CppList<::System::UInt32>* m_SeriesIDClientTriggered; // 0xF0
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_SeriesTalkCount; // 0xF8
    ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::LOHLENBEIEB*>*>* m_DialogueEventParams1D3Legacy; // 0x100
    ::RPG::Client::TalkModule__OptionType m_CachedOptionType; // 0x108
    ::System::Int32 m_LastSelectedIndex; // 0x10C
    ::RPG::Client::TextID m_CachedAsideID; // 0x110
    ::System::Int32 m_LastSelectedDisplaySlot; // 0x120
    ::RPG::MVector3 m_TriggeredPosition; // 0x124
    ::System::Boolean m_MarkTriggeredOption; // 0x130
    ::System::Boolean m_IsRecording; // 0x131
    ::System::Boolean m_IsWaitingMissionData; // 0x132
    ::System::Boolean WaitAeonTalkScRsp; // 0x133
    ::System::UInt32 m_CurAeonTalkRogueNPCID; // 0x134
    ::System::Boolean m_IsWaitingChoice; // 0x138
    ::std::uint8_t _tail_pad_0x139[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_AutoResumCacheMissionTalk() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TalkModule_TypeDefinitionIndex, 0x7AC0u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_m_MAX_HISTORY_COUNT() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(TalkModule_TypeDefinitionIndex, 0x7AC4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF64CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF64D810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_HistoryUnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HistoryUnInit { static constexpr ::std::uintptr_t rva = 0xF640780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HistoryUnInit"; using Fn = Fn_m_HistoryUnInit; };
    ::System::Void m_HistoryUnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_HISTORYUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_HISTORYUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginRecord { static constexpr ::std::uintptr_t rva = 0xF640850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginRecord"; using Fn = Fn_BeginRecord; };
    ::System::Void BeginRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_BEGINRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_BEGINRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndRecord { static constexpr ::std::uintptr_t rva = 0xF6408C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndRecord"; using Fn = Fn_EndRecord; };
    ::System::Void EndRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ENDRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ENDRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsHistoryItemContinuing = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsHistoryItemContinuing { static constexpr ::std::uintptr_t rva = 0xF640940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHistoryItemContinuing"; using Fn = Fn_IsHistoryItemContinuing; };
    ::System::Boolean IsHistoryItemContinuing(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISHISTORYITEMCONTINUING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISHISTORYITEMCONTINUING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHistoryItemIconSpecial = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsHistoryItemIconSpecial { static constexpr ::std::uintptr_t rva = 0xF640A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHistoryItemIconSpecial"; using Fn = Fn_IsHistoryItemIconSpecial; };
    ::System::Boolean IsHistoryItemIconSpecial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISHISTORYITEMICONSPECIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISHISTORYITEMICONSPECIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsHistoryItemLatest = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsHistoryItemLatest { static constexpr ::std::uintptr_t rva = 0xF640AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHistoryItemLatest"; using Fn = Fn_IsHistoryItemLatest; };
    ::System::Boolean IsHistoryItemLatest(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISHISTORYITEMLATEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISHISTORYITEMLATEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordItemHistory = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>*, const ::MethodInfo*);
    struct Hook_RecordItemHistory { static constexpr ::std::uintptr_t rva = 0xF640B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordItemHistory"; using Fn = Fn_RecordItemHistory; };
    ::System::Void RecordItemHistory(::Il2CppArray<::RPG::GameCore::MissionItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_RECORDITEMHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::MissionItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_RECORDITEMHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordItemHistory_2 = ::System::Void (*)(void*, ::RPG::GameCore::MissionItemConfigList*, const ::MethodInfo*);
    struct Hook_RecordItemHistory_2 { static constexpr ::std::uintptr_t rva = 0xF640E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordItemHistory"; using Fn = Fn_RecordItemHistory_2; };
    ::System::Void RecordItemHistory_2(::RPG::GameCore::MissionItemConfigList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_RECORDITEMHISTORY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MissionItemConfigList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_RECORDITEMHISTORY_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordReadHistory = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_RecordReadHistory { static constexpr ::std::uintptr_t rva = 0xF640E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordReadHistory"; using Fn = Fn_RecordReadHistory; };
    ::System::Void RecordReadHistory(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_RECORDREADHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_RECORDREADHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryRecordAsideHistory = ::System::Void (*)(void*, ::RPG::GameCore::PlayScreenTransfer*, const ::MethodInfo*);
    struct Hook_TryRecordAsideHistory { static constexpr ::std::uintptr_t rva = 0xF640ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRecordAsideHistory"; using Fn = Fn_TryRecordAsideHistory; };
    ::System::Void TryRecordAsideHistory(::RPG::GameCore::PlayScreenTransfer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYRECORDASIDEHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayScreenTransfer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYRECORDASIDEHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnEnterPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterPerformance { static constexpr ::std::uintptr_t rva = 0xF6410F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterPerformance"; using Fn = Fn_m_OnEnterPerformance; };
    ::System::Void m_OnEnterPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONENTERPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONENTERPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitPerformance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitPerformance { static constexpr ::std::uintptr_t rva = 0xF641160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitPerformance"; using Fn = Fn_m_OnExitPerformance; };
    ::System::Void m_OnExitPerformance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONEXITPERFORMANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONEXITPERFORMANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RecordSimpleHistory = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordSimpleHistory { static constexpr ::std::uintptr_t rva = 0xF6411E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordSimpleHistory"; using Fn = Fn_m_RecordSimpleHistory; };
    ::System::Void m_RecordSimpleHistory(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_RECORDSIMPLEHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_RECORDSIMPLEHISTORY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RecordOptionHistory = ::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_RecordOptionHistory { static constexpr ::std::uintptr_t rva = 0xF6412C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordOptionHistory"; using Fn = Fn_m_RecordOptionHistory; };
    ::System::Void m_RecordOptionHistory(::RPG::GameCore::OptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_RECORDOPTIONHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_RECORDOPTIONHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordAsideHistory = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RecordAsideHistory { static constexpr ::std::uintptr_t rva = 0xF640F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordAsideHistory"; using Fn = Fn_m_RecordAsideHistory; };
    ::System::Void m_RecordAsideHistory(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_RECORDASIDEHISTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_RECORDASIDEHISTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddHistoryData = ::System::Void (*)(void*, ::RPG::Client::TalkHistoryData*, const ::MethodInfo*);
    struct Hook_m_AddHistoryData { static constexpr ::std::uintptr_t rva = 0xF640C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddHistoryData"; using Fn = Fn_m_AddHistoryData; };
    ::System::Void m_AddHistoryData(::RPG::Client::TalkHistoryData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ADDHISTORYDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TalkHistoryData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ADDHISTORYDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAsideCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateAsideCache { static constexpr ::std::uintptr_t rva = 0xF641420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAsideCache"; using Fn = Fn_m_UpdateAsideCache; };
    ::System::Void m_UpdateAsideCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_UPDATEASIDECACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_UPDATEASIDECACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HistoryAddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HistoryAddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF641680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HistoryAddNotifyHandlers"; using Fn = Fn_m_HistoryAddNotifyHandlers; };
    ::System::Void m_HistoryAddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_HISTORYADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_HISTORYADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStoryModeChange = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStoryModeChange { static constexpr ::std::uintptr_t rva = 0xF6418E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStoryModeChange"; using Fn = Fn_m_OnStoryModeChange; };
    ::System::Void m_OnStoryModeChange(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONSTORYMODECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONSTORYMODECHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSimpleTalkShown = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSimpleTalkShown { static constexpr ::std::uintptr_t rva = 0xF641A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSimpleTalkShown"; using Fn = Fn_m_OnSimpleTalkShown; };
    ::System::Void m_OnSimpleTalkShown(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONSIMPLETALKSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONSIMPLETALKSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayScreenTransfer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayScreenTransfer { static constexpr ::std::uintptr_t rva = 0xF641B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayScreenTransfer"; using Fn = Fn_m_OnPlayScreenTransfer; };
    ::System::Void m_OnPlayScreenTransfer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONPLAYSCREENTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONPLAYSCREENTRANSFER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSelectItemConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelectItemConfirm { static constexpr ::std::uintptr_t rva = 0xF641B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectItemConfirm"; using Fn = Fn_m_OnSelectItemConfirm; };
    ::System::Void m_OnSelectItemConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONSELECTITEMCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONSELECTITEMCONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HistoryDatas = ::Il2CppList<::RPG::Client::TalkHistoryData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HistoryDatas { static constexpr ::std::uintptr_t rva = 0xF641C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HistoryDatas"; using Fn = Fn_get_HistoryDatas; };
    ::Il2CppList<::RPG::Client::TalkHistoryData*>* get_HistoryDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GET_HISTORYDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TalkHistoryData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GET_HISTORYDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HistoryDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TalkHistoryData*>*, const ::MethodInfo*);
    struct Hook_set_HistoryDatas { static constexpr ::std::uintptr_t rva = 0xF641C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HistoryDatas"; using Fn = Fn_set_HistoryDatas; };
    ::System::Void set_HistoryDatas(::Il2CppList<::RPG::Client::TalkHistoryData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SET_HISTORYDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TalkHistoryData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SET_HISTORYDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastHistoryData = ::RPG::Client::TalkHistoryData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastHistoryData { static constexpr ::std::uintptr_t rva = 0xF641600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastHistoryData"; using Fn = Fn_get_LastHistoryData; };
    ::RPG::Client::TalkHistoryData* get_LastHistoryData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GET_LASTHISTORYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkHistoryData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GET_LASTHISTORYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MissionTalkUnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MissionTalkUnInit { static constexpr ::std::uintptr_t rva = 0xF641C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MissionTalkUnInit"; using Fn = Fn_m_MissionTalkUnInit; };
    ::System::Void m_MissionTalkUnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_MISSIONTALKUNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_MISSIONTALKUNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheMissionTalk = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CacheMissionTalk { static constexpr ::std::uintptr_t rva = 0xF641DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheMissionTalk"; using Fn = Fn_CacheMissionTalk; };
    ::System::Void CacheMissionTalk(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_CACHEMISSIONTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_CACHEMISSIONTALK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetMissionTalkStartIndexAndClearCache = ::System::UInt32 (*)(void*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*);
    struct Hook_GetMissionTalkStartIndexAndClearCache { static constexpr ::std::uintptr_t rva = 0xF6422C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMissionTalkStartIndexAndClearCache"; using Fn = Fn_GetMissionTalkStartIndexAndClearCache; };
    ::System::UInt32 GetMissionTalkStartIndexAndClearCache(::RPG::GameCore::PlayMissionTalk* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETMISSIONTALKSTARTINDEXANDCLEARCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETMISSIONTALKSTARTINDEXANDCLEARCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryResumCacheMissionTalk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResumCacheMissionTalk { static constexpr ::std::uintptr_t rva = 0xF642510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResumCacheMissionTalk"; using Fn = Fn_m_TryResumCacheMissionTalk; };
    ::System::Void m_TryResumCacheMissionTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYRESUMCACHEMISSIONTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYRESUMCACHEMISSIONTALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsSameFloor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsSameFloor { static constexpr ::std::uintptr_t rva = 0xF6428C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsSameFloor"; using Fn = Fn_m_CheckIsSameFloor; };
    ::System::Boolean m_CheckIsSameFloor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_CHECKISSAMEFLOOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_CHECKISSAMEFLOOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckSameWithCache = ::System::Boolean (*)(void*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*);
    struct Hook_m_CheckSameWithCache { static constexpr ::std::uintptr_t rva = 0xF6423D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSameWithCache"; using Fn = Fn_m_CheckSameWithCache; };
    ::System::Boolean m_CheckSameWithCache(::RPG::GameCore::PlayMissionTalk* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_CHECKSAMEWITHCACHE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_CHECKSAMEWITHCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MissionTalkAddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MissionTalkAddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF6429F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MissionTalkAddNotifyHandlers"; using Fn = Fn_m_MissionTalkAddNotifyHandlers; };
    ::System::Void m_MissionTalkAddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_MISSIONTALKADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_MISSIONTALKADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MissionTalk_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_MissionTalk_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF642B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MissionTalk_OnAdventurePhaseEntered"; using Fn = Fn_m_MissionTalk_OnAdventurePhaseEntered; };
    ::System::Void m_MissionTalk_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_MISSIONTALK_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_MISSIONTALK_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MissionTalk_OnMainPageShow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_MissionTalk_OnMainPageShow { static constexpr ::std::uintptr_t rva = 0xF642C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MissionTalk_OnMainPageShow"; using Fn = Fn_m_MissionTalk_OnMainPageShow; };
    ::System::Void m_MissionTalk_OnMainPageShow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_MISSIONTALK_ONMAINPAGESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_MISSIONTALK_ONMAINPAGESHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdvPlayMissionTalk = ::System::Void (*)(void*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*);
    struct Hook_AdvPlayMissionTalk { static constexpr ::std::uintptr_t rva = 0xF642D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdvPlayMissionTalk"; using Fn = Fn_AdvPlayMissionTalk; };
    ::System::Void AdvPlayMissionTalk(::RPG::GameCore::PlayMissionTalk* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ADVPLAYMISSIONTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PlayMissionTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ADVPLAYMISSIONTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTopUIControllerHasMissionTalk = ::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_IsTopUIControllerHasMissionTalk { static constexpr ::std::uintptr_t rva = 0xF642D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTopUIControllerHasMissionTalk"; using Fn = Fn_IsTopUIControllerHasMissionTalk; };
    ::System::Boolean IsTopUIControllerHasMissionTalk(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISTOPUICONTROLLERHASMISSIONTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISTOPUICONTROLLERHASMISSIONTALK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMissionTalkUIController = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_AddMissionTalkUIController { static constexpr ::std::uintptr_t rva = 0xF642E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMissionTalkUIController"; using Fn = Fn_AddMissionTalkUIController; };
    ::System::Void AddMissionTalkUIController(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ADDMISSIONTALKUICONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ADDMISSIONTALKUICONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveMissionTalkUIController = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_RemoveMissionTalkUIController { static constexpr ::std::uintptr_t rva = 0xF642F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveMissionTalkUIController"; using Fn = Fn_RemoveMissionTalkUIController; };
    ::System::Void RemoveMissionTalkUIController(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_REMOVEMISSIONTALKUICONTROLLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_REMOVEMISSIONTALKUICONTROLLER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTopUIControllerHasMissionTalk = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTopUIControllerHasMissionTalk { static constexpr ::std::uintptr_t rva = 0xF642DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTopUIControllerHasMissionTalk"; using Fn = Fn_m_RefreshTopUIControllerHasMissionTalk; };
    ::System::Void m_RefreshTopUIControllerHasMissionTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_REFRESHTOPUICONTROLLERHASMISSIONTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_REFRESHTOPUICONTROLLERHASMISSIONTALK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CacheMissionTalkIsPlayed = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CacheMissionTalkIsPlayed { static constexpr ::std::uintptr_t rva = 0xF642FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CacheMissionTalkIsPlayed"; using Fn = Fn_CacheMissionTalkIsPlayed; };
    ::System::Void CacheMissionTalkIsPlayed(::System::String* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_CACHEMISSIONTALKISPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_CACHEMISSIONTALKISPLAYED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryGetRogueCommonDialogueInfo = ::HFEOGNAMHCG* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetRogueCommonDialogueInfo { static constexpr ::std::uintptr_t rva = 0xF643000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRogueCommonDialogueInfo"; using Fn = Fn_TryGetRogueCommonDialogueInfo; };
    ::HFEOGNAMHCG* TryGetRogueCommonDialogueInfo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HFEOGNAMHCG* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueCommonDialogueInfoListByOwnerType = ::Il2CppList<::HFEOGNAMHCG*>* (*)(void*, ::LEHBIBDGEHG__EPGNNKEGEHI, const ::MethodInfo*);
    struct Hook_GetRogueCommonDialogueInfoListByOwnerType { static constexpr ::std::uintptr_t rva = 0xF643090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueCommonDialogueInfoListByOwnerType"; using Fn = Fn_GetRogueCommonDialogueInfoListByOwnerType; };
    ::Il2CppList<::HFEOGNAMHCG*>* GetRogueCommonDialogueInfoListByOwnerType(::LEHBIBDGEHG__EPGNNKEGEHI a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETROGUECOMMONDIALOGUEINFOLISTBYOWNERTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HFEOGNAMHCG*>* (*)(void*, ::LEHBIBDGEHG__EPGNNKEGEHI, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETROGUECOMMONDIALOGUEINFOLISTBYOWNERTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetRogueCommonDialogueOption = ::KDODFHMDAJI* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetRogueCommonDialogueOption { static constexpr ::std::uintptr_t rva = 0xF643340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRogueCommonDialogueOption"; using Fn = Fn_TryGetRogueCommonDialogueOption; };
    ::KDODFHMDAJI* TryGetRogueCommonDialogueOption(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDODFHMDAJI* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetRogueCommonDialogueOptionByDialogueMode = ::KDODFHMDAJI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetRogueCommonDialogueOptionByDialogueMode { static constexpr ::std::uintptr_t rva = 0xF6437F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRogueCommonDialogueOptionByDialogueMode"; using Fn = Fn_TryGetRogueCommonDialogueOptionByDialogueMode; };
    ::KDODFHMDAJI* TryGetRogueCommonDialogueOptionByDialogueMode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTIONBYDIALOGUEMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDODFHMDAJI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTIONBYDIALOGUEMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetRogueCommonDialogueOptionByDialogueEntity = ::KDODFHMDAJI* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetRogueCommonDialogueOptionByDialogueEntity { static constexpr ::std::uintptr_t rva = 0xF6438E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetRogueCommonDialogueOptionByDialogueEntity"; using Fn = Fn_TryGetRogueCommonDialogueOptionByDialogueEntity; };
    ::KDODFHMDAJI* TryGetRogueCommonDialogueOptionByDialogueEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTIONBYDIALOGUEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KDODFHMDAJI* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYGETROGUECOMMONDIALOGUEOPTIONBYDIALOGUEENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetRogueCommonDialogueDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetRogueCommonDialogueDataScRsp { static constexpr ::std::uintptr_t rva = 0xF643A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRogueCommonDialogueDataScRsp"; using Fn = Fn_m_OnGetRogueCommonDialogueDataScRsp; };
    ::System::Void m_OnGetRogueCommonDialogueDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONGETROGUECOMMONDIALOGUEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONGETROGUECOMMONDIALOGUEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncRogueCommonDialogueDataScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncRogueCommonDialogueDataScNotify { static constexpr ::std::uintptr_t rva = 0xF643ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncRogueCommonDialogueDataScNotify"; using Fn = Fn_m_OnSyncRogueCommonDialogueDataScNotify; };
    ::System::Void m_OnSyncRogueCommonDialogueDataScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONSYNCROGUECOMMONDIALOGUEDATASCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONSYNCROGUECOMMONDIALOGUEDATASCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSelectRogueCommonDialogueOptionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelectRogueCommonDialogueOptionScRsp { static constexpr ::std::uintptr_t rva = 0xF644380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectRogueCommonDialogueOptionScRsp"; using Fn = Fn_m_OnSelectRogueCommonDialogueOptionScRsp; };
    ::System::Void m_OnSelectRogueCommonDialogueOptionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONSELECTROGUECOMMONDIALOGUEOPTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONSELECTROGUECOMMONDIALOGUEOPTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncRogueCommonDialogueOptionFinishScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncRogueCommonDialogueOptionFinishScNotify { static constexpr ::std::uintptr_t rva = 0xF644C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncRogueCommonDialogueOptionFinishScNotify"; using Fn = Fn_m_OnSyncRogueCommonDialogueOptionFinishScNotify; };
    ::System::Void m_OnSyncRogueCommonDialogueOptionFinishScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONSYNCROGUECOMMONDIALOGUEOPTIONFINISHSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONSYNCROGUECOMMONDIALOGUEOPTIONFINISHSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetRogueUniqueDialogueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRogueUniqueDialogueID { static constexpr ::std::uintptr_t rva = 0xF643940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRogueUniqueDialogueID"; using Fn = Fn_m_GetRogueUniqueDialogueID; };
    ::System::UInt32 m_GetRogueUniqueDialogueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETROGUEUNIQUEDIALOGUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETROGUEUNIQUEDIALOGUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GenerateRogueOptionDataExt = ::RPG::Client::RogueTalkOptionDataExt* (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_GenerateRogueOptionDataExt { static constexpr ::std::uintptr_t rva = 0xF6452D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateRogueOptionDataExt"; using Fn = Fn_m_GenerateRogueOptionDataExt; };
    ::RPG::Client::RogueTalkOptionDataExt* m_GenerateRogueOptionDataExt(::RPG::GameCore::OptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONDATAEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTalkOptionDataExt* (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONDATAEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateRogueOptionDisplayInfo = ::System::Void (*)(void*, ::RPG::GameCore::RogueOptionTalkInfo*, ::RPG::Client::RogueTalkOptionDataExt*, const ::MethodInfo*);
    struct Hook_m_GenerateRogueOptionDisplayInfo { static constexpr ::std::uintptr_t rva = 0xF6453B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateRogueOptionDisplayInfo"; using Fn = Fn_m_GenerateRogueOptionDisplayInfo; };
    ::System::Void m_GenerateRogueOptionDisplayInfo(::RPG::GameCore::RogueOptionTalkInfo* a1, ::RPG::Client::RogueTalkOptionDataExt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONDISPLAYINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueOptionTalkInfo*, ::RPG::Client::RogueTalkOptionDataExt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONDISPLAYINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateRogueOptionEffectInfo = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RogueTalkOptionDataExt*, const ::MethodInfo*);
    struct Hook_m_GenerateRogueOptionEffectInfo { static constexpr ::std::uintptr_t rva = 0xF645910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateRogueOptionEffectInfo"; using Fn = Fn_m_GenerateRogueOptionEffectInfo; };
    ::System::Void m_GenerateRogueOptionEffectInfo(::Il2CppObject* a1, ::RPG::Client::RogueTalkOptionDataExt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONEFFECTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RogueTalkOptionDataExt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONEFFECTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GenerateRogueOptionEffectNousValueChange = ::System::Void (*)(void*, ::BPOKOPCGMAJ*, ::RPG::Client::RogueTalkOptionDataExt*, const ::MethodInfo*);
    struct Hook_m_GenerateRogueOptionEffectNousValueChange { static constexpr ::std::uintptr_t rva = 0xF645D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateRogueOptionEffectNousValueChange"; using Fn = Fn_m_GenerateRogueOptionEffectNousValueChange; };
    ::System::Void m_GenerateRogueOptionEffectNousValueChange(::BPOKOPCGMAJ* a1, ::RPG::Client::RogueTalkOptionDataExt* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONEFFECTNOUSVALUECHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPOKOPCGMAJ*, ::RPG::Client::RogueTalkOptionDataExt*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GENERATEROGUEOPTIONEFFECTNOUSVALUECHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetDialogueEventParam = ::LOHLENBEIEB* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetDialogueEventParam { static constexpr ::std::uintptr_t rva = 0xF645DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDialogueEventParam"; using Fn = Fn_TryGetDialogueEventParam; };
    ::LOHLENBEIEB* TryGetDialogueEventParam(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOHLENBEIEB* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetDialogueEventParamByDialogueMode = ::LOHLENBEIEB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetDialogueEventParamByDialogueMode { static constexpr ::std::uintptr_t rva = 0xF645F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDialogueEventParamByDialogueMode"; using Fn = Fn_TryGetDialogueEventParamByDialogueMode; };
    ::LOHLENBEIEB* TryGetDialogueEventParamByDialogueMode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMBYDIALOGUEMODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOHLENBEIEB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMBYDIALOGUEMODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetDialogueEventParamByDialogueEntity = ::LOHLENBEIEB* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetDialogueEventParamByDialogueEntity { static constexpr ::std::uintptr_t rva = 0xF646000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDialogueEventParamByDialogueEntity"; using Fn = Fn_TryGetDialogueEventParamByDialogueEntity; };
    ::LOHLENBEIEB* TryGetDialogueEventParamByDialogueEntity(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMBYDIALOGUEENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOHLENBEIEB* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMBYDIALOGUEENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasShardDialogueEventBeenTriggered = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasShardDialogueEventBeenTriggered { static constexpr ::std::uintptr_t rva = 0xF646220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasShardDialogueEventBeenTriggered"; using Fn = Fn_HasShardDialogueEventBeenTriggered; };
    ::System::Boolean HasShardDialogueEventBeenTriggered(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_HASSHARDDIALOGUEEVENTBEENTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_HASSHARDDIALOGUEEVENTBEENTRIGGERED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetDialogueEventParamLegacy = ::LOHLENBEIEB* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetDialogueEventParamLegacy { static constexpr ::std::uintptr_t rva = 0xF6460C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetDialogueEventParamLegacy"; using Fn = Fn_TryGetDialogueEventParamLegacy; };
    ::LOHLENBEIEB* TryGetDialogueEventParamLegacy(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMLEGACY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LOHLENBEIEB* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYGETDIALOGUEEVENTPARAMLEGACY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChessRogueStoryAeonTalkInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_GetChessRogueStoryAeonTalkInfo { static constexpr ::std::uintptr_t rva = 0xF646370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChessRogueStoryAeonTalkInfo"; using Fn = Fn_GetChessRogueStoryAeonTalkInfo; };
    ::System::Void GetChessRogueStoryAeonTalkInfo(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETCHESSROGUESTORYAEONTALKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETCHESSROGUESTORYAEONTALKINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetCurAeonTalkRogueNPCID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCurAeonTalkRogueNPCID { static constexpr ::std::uintptr_t rva = 0xF646470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurAeonTalkRogueNPCID"; using Fn = Fn_SetCurAeonTalkRogueNPCID; };
    ::System::Void SetCurAeonTalkRogueNPCID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SETCURAEONTALKROGUENPCID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SETCURAEONTALKROGUENPCID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAeonTalk = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAeonTalk { static constexpr ::std::uintptr_t rva = 0xF6464C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAeonTalk"; using Fn = Fn_SetAeonTalk; };
    ::System::Void SetAeonTalk(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SETAEONTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SETAEONTALK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAeonTalk = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAeonTalk { static constexpr ::std::uintptr_t rva = 0xF646690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAeonTalk"; using Fn = Fn_GetAeonTalk; };
    ::System::UInt32 GetAeonTalk(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETAEONTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETAEONTALK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSelectChessRogueSubStoryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelectChessRogueSubStoryScRsp { static constexpr ::std::uintptr_t rva = 0xF646850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectChessRogueSubStoryScRsp"; using Fn = Fn_m_OnSelectChessRogueSubStoryScRsp; };
    ::System::Void m_OnSelectChessRogueSubStoryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONSELECTCHESSROGUESUBSTORYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONSELECTCHESSROGUESUBSTORYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetChessRogueStoryAeonTalkInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetChessRogueStoryAeonTalkInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF6468D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetChessRogueStoryAeonTalkInfoScRsp"; using Fn = Fn_m_OnGetChessRogueStoryAeonTalkInfoScRsp; };
    ::System::Void m_OnGetChessRogueStoryAeonTalkInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONGETCHESSROGUESTORYAEONTALKINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONGETCHESSROGUESTORYAEONTALKINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF646D60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xF646DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF647280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetTalkTriggered = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetTalkTriggered { static constexpr ::std::uintptr_t rva = 0xF6472F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalkTriggered"; using Fn = Fn_SetTalkTriggered; };
    ::System::Void SetTalkTriggered(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SETTALKTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SETTALKTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTalkTriggeredStrategy = ::System::Void (*)(void*, ::NAMGONFIPBB*, const ::MethodInfo*);
    struct Hook_SetTalkTriggeredStrategy { static constexpr ::std::uintptr_t rva = 0xF647620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalkTriggeredStrategy"; using Fn = Fn_SetTalkTriggeredStrategy; };
    ::System::Void SetTalkTriggeredStrategy(::NAMGONFIPBB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SETTALKTRIGGEREDSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NAMGONFIPBB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SETTALKTRIGGEREDSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTalkTriggeredStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveTalkTriggeredStrategy { static constexpr ::std::uintptr_t rva = 0xF647670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTalkTriggeredStrategy"; using Fn = Fn_RemoveTalkTriggeredStrategy; };
    ::System::Void RemoveTalkTriggeredStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_REMOVETALKTRIGGEREDSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_REMOVETALKTRIGGEREDSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTalkIconStrategy = ::System::Void (*)(void*, ::OPDPFNKLHKA*, const ::MethodInfo*);
    struct Hook_SetTalkIconStrategy { static constexpr ::std::uintptr_t rva = 0xF6476C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalkIconStrategy"; using Fn = Fn_SetTalkIconStrategy; };
    ::System::Void SetTalkIconStrategy(::OPDPFNKLHKA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SETTALKICONSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OPDPFNKLHKA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SETTALKICONSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTalkIconStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveTalkIconStrategy { static constexpr ::std::uintptr_t rva = 0xF647710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTalkIconStrategy"; using Fn = Fn_RemoveTalkIconStrategy; };
    ::System::Void RemoveTalkIconStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_REMOVETALKICONSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_REMOVETALKICONSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTalkOptionFilterStrategy = ::System::Void (*)(void*, ::KIPHOIDCIMN*, const ::MethodInfo*);
    struct Hook_SetTalkOptionFilterStrategy { static constexpr ::std::uintptr_t rva = 0xF647760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTalkOptionFilterStrategy"; using Fn = Fn_SetTalkOptionFilterStrategy; };
    ::System::Void SetTalkOptionFilterStrategy(::KIPHOIDCIMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SETTALKOPTIONFILTERSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIPHOIDCIMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SETTALKOPTIONFILTERSTRATEGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTalkOptionFilterStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveTalkOptionFilterStrategy { static constexpr ::std::uintptr_t rva = 0xF6477B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTalkOptionFilterStrategy"; using Fn = Fn_RemoveTalkOptionFilterStrategy; };
    ::System::Void RemoveTalkOptionFilterStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_REMOVETALKOPTIONFILTERSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_REMOVETALKOPTIONFILTERSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayMultiVoiceTalk = ::System::Boolean (*)(void*, ::RPG::GameCore::PlayMultiVoiceTalk*, const ::MethodInfo*);
    struct Hook_PlayMultiVoiceTalk { static constexpr ::std::uintptr_t rva = 0xF647800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMultiVoiceTalk"; using Fn = Fn_PlayMultiVoiceTalk; };
    ::System::Boolean PlayMultiVoiceTalk(::RPG::GameCore::PlayMultiVoiceTalk* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_PLAYMULTIVOICETALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PlayMultiVoiceTalk*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_PLAYMULTIVOICETALK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayOptionTalk = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::Client::TalkModule__OptionType, const ::MethodInfo*);
    struct Hook_PlayOptionTalk { static constexpr ::std::uintptr_t rva = 0xF647A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayOptionTalk"; using Fn = Fn_PlayOptionTalk; };
    ::System::Void PlayOptionTalk(::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, ::RPG::Client::TalkModule__OptionType a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_PLAYOPTIONTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>*, ::RPG::GameCore::GameEntity*, ::System::Boolean, ::RPG::Client::TalkModule__OptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_PLAYOPTIONTALK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayFullScreenOptionTalk = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>*, ::RPG::GameCore::GameEntity*, ::INCBJBHPCFL*, const ::MethodInfo*);
    struct Hook_PlayFullScreenOptionTalk { static constexpr ::std::uintptr_t rva = 0xF647EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFullScreenOptionTalk"; using Fn = Fn_PlayFullScreenOptionTalk; };
    ::System::Void PlayFullScreenOptionTalk(::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* a1, ::RPG::GameCore::GameEntity* a2, ::INCBJBHPCFL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_PLAYFULLSCREENOPTIONTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>*, ::RPG::GameCore::GameEntity*, ::INCBJBHPCFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_PLAYFULLSCREENOPTIONTALK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IfSeriesTriggered = ::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_IfSeriesTriggered { static constexpr ::std::uintptr_t rva = 0xF648170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IfSeriesTriggered"; using Fn = Fn_IfSeriesTriggered; };
    ::System::Boolean IfSeriesTriggered(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_IFSERIESTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_IFSERIESTRIGGERED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNPCTalkCountPromise = ::Il2CppObject* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*);
    struct Hook_GetNPCTalkCountPromise { static constexpr ::std::uintptr_t rva = 0xF648310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNPCTalkCountPromise"; using Fn = Fn_GetNPCTalkCountPromise; };
    ::Il2CppObject* GetNPCTalkCountPromise(::RPG::Client::MapNpcDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETNPCTALKCOUNTPROMISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::MapNpcDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETNPCTALKCOUNTPROMISE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishTalk = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishTalk { static constexpr ::std::uintptr_t rva = 0xF6485A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishTalk"; using Fn = Fn_FinishTalk; };
    ::System::Void FinishTalk(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_FINISHTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_FINISHTALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateDialogGroupInDefaultDialogueMode = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TalkOptionData*>*, const ::MethodInfo*);
    struct Hook_ValidateDialogGroupInDefaultDialogueMode { static constexpr ::std::uintptr_t rva = 0xF648780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateDialogGroupInDefaultDialogueMode"; using Fn = Fn_ValidateDialogGroupInDefaultDialogueMode; };
    ::System::Void ValidateDialogGroupInDefaultDialogueMode(::Il2CppList<::RPG::Client::TalkOptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_VALIDATEDIALOGGROUPINDEFAULTDIALOGUEMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TalkOptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_VALIDATEDIALOGGROUPINDEFAULTDIALOGUEMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshCurMapSeriesID = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCurMapSeriesID { static constexpr ::std::uintptr_t rva = 0xF648A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurMapSeriesID"; using Fn = Fn_RefreshCurMapSeriesID; };
    ::System::Void RefreshCurMapSeriesID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_REFRESHCURMAPSERIESID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_REFRESHCURMAPSERIESID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentOptionDataList = ::Il2CppList<::RPG::Client::TalkOptionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentOptionDataList { static constexpr ::std::uintptr_t rva = 0xF649290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentOptionDataList"; using Fn = Fn_GetCurrentOptionDataList; };
    ::Il2CppList<::RPG::Client::TalkOptionData*>* GetCurrentOptionDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETCURRENTOPTIONDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TalkOptionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETCURRENTOPTIONDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSkipDefaultOptionIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSkipDefaultOptionIndex { static constexpr ::std::uintptr_t rva = 0xF649300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSkipDefaultOptionIndex"; using Fn = Fn_GetCurrentSkipDefaultOptionIndex; };
    ::System::Int32 GetCurrentSkipDefaultOptionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETCURRENTSKIPDEFAULTOPTIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETCURRENTSKIPDEFAULTOPTIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportFullScreenOptionChosen = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReportFullScreenOptionChosen { static constexpr ::std::uintptr_t rva = 0xF649590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportFullScreenOptionChosen"; using Fn = Fn_ReportFullScreenOptionChosen; };
    ::System::Void ReportFullScreenOptionChosen(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_REPORTFULLSCREENOPTIONCHOSEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_REPORTFULLSCREENOPTIONCHOSEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OptionMissionsPrepared = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>*, const ::MethodInfo*);
    struct Hook_m_OptionMissionsPrepared { static constexpr ::std::uintptr_t rva = 0xF647C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OptionMissionsPrepared"; using Fn = Fn_m_OptionMissionsPrepared; };
    ::RPG::Client::Promises::IPromise* m_OptionMissionsPrepared(::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_OPTIONMISSIONSPREPARED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_OPTIONMISSIONSPREPARED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareTalkEvents = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_PrepareTalkEvents { static constexpr ::std::uintptr_t rva = 0xF6473A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareTalkEvents"; using Fn = Fn_m_PrepareTalkEvents; };
    ::System::Void m_PrepareTalkEvents(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_PREPARETALKEVENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_PREPARETALKEVENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryShowTalkOption = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowTalkOption { static constexpr ::std::uintptr_t rva = 0xF649660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowTalkOption"; using Fn = Fn_m_TryShowTalkOption; };
    ::System::Void m_TryShowTalkOption(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYSHOWTALKOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYSHOWTALKOPTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoShowTalkOption = ::System::Void (*)(void*, ::RPG::Client::TalkModule__OptionType, const ::MethodInfo*);
    struct Hook_m_DoShowTalkOption { static constexpr ::std::uintptr_t rva = 0xF649770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoShowTalkOption"; using Fn = Fn_m_DoShowTalkOption; };
    ::System::Void m_DoShowTalkOption(::RPG::Client::TalkModule__OptionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_DOSHOWTALKOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TalkModule__OptionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_DOSHOWTALKOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildFullScreenDisplayList = ::Il2CppList<::RPG::Client::TalkOptionData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildFullScreenDisplayList { static constexpr ::std::uintptr_t rva = 0xF64AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildFullScreenDisplayList"; using Fn = Fn_m_BuildFullScreenDisplayList; };
    ::Il2CppList<::RPG::Client::TalkOptionData*>* m_BuildFullScreenDisplayList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_BUILDFULLSCREENDISPLAYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TalkOptionData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_BUILDFULLSCREENDISPLAYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ProcessOptionAvailable = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TalkOptionData*>*, const ::MethodInfo*);
    struct Hook_m_ProcessOptionAvailable { static constexpr ::std::uintptr_t rva = 0xF64A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessOptionAvailable"; using Fn = Fn_m_ProcessOptionAvailable; };
    ::System::Void m_ProcessOptionAvailable(::Il2CppList<::RPG::Client::TalkOptionData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_PROCESSOPTIONAVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TalkOptionData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_PROCESSOPTIONAVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetTriggeredByStrategy = ::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*);
    struct Hook_m_SetTriggeredByStrategy { static constexpr ::std::uintptr_t rva = 0xF64AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetTriggeredByStrategy"; using Fn = Fn_m_SetTriggeredByStrategy; };
    ::System::Void m_SetTriggeredByStrategy(::RPG::GameCore::OptionTalkInfo* a1, ::RPG::Client::TalkOptionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SETTRIGGEREDBYSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SETTRIGGEREDBYSTRATEGY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetIconByStrategy = ::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*);
    struct Hook_m_SetIconByStrategy { static constexpr ::std::uintptr_t rva = 0xF64AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetIconByStrategy"; using Fn = Fn_m_SetIconByStrategy; };
    ::System::Void m_SetIconByStrategy(::RPG::GameCore::OptionTalkInfo* a1, ::RPG::Client::TalkOptionData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_SETICONBYSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_SETICONBYSTRATEGY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsMissionMutexEnabled = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>*, const ::MethodInfo*);
    struct Hook_m_IsMissionMutexEnabled { static constexpr ::std::uintptr_t rva = 0xF649D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsMissionMutexEnabled"; using Fn = Fn_m_IsMissionMutexEnabled; };
    ::System::Boolean m_IsMissionMutexEnabled(::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISMISSIONMUTEXENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISMISSIONMUTEXENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsOptionVisible = ::System::Boolean (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_IsOptionVisible { static constexpr ::std::uintptr_t rva = 0xF649F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOptionVisible"; using Fn = Fn_m_IsOptionVisible; };
    ::System::Boolean m_IsOptionVisible(::RPG::GameCore::OptionTalkInfo* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsOptionVisibleByPredicate = ::System::Boolean (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_IsOptionVisibleByPredicate { static constexpr ::std::uintptr_t rva = 0xF64A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOptionVisibleByPredicate"; using Fn = Fn_m_IsOptionVisibleByPredicate; };
    ::System::Boolean m_IsOptionVisibleByPredicate(::RPG::GameCore::OptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLEBYPREDICATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLEBYPREDICATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsOptionVisibleByRogueEvent = ::System::Boolean (*)(void*, ::RPG::GameCore::RogueOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_IsOptionVisibleByRogueEvent { static constexpr ::std::uintptr_t rva = 0xF64A160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsOptionVisibleByRogueEvent"; using Fn = Fn_m_IsOptionVisibleByRogueEvent; };
    ::System::Boolean m_IsOptionVisibleByRogueEvent(::RPG::GameCore::RogueOptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLEBYROGUEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::RogueOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISOPTIONVISIBLEBYROGUEEVENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateOptionData = ::RPG::Client::TalkOptionData* (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GenerateOptionData { static constexpr ::std::uintptr_t rva = 0xF64A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateOptionData"; using Fn = Fn_m_GenerateOptionData; };
    ::RPG::Client::TalkOptionData* m_GenerateOptionData(::RPG::GameCore::OptionTalkInfo* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GENERATEOPTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TalkOptionData* (*)(void*, ::RPG::GameCore::OptionTalkInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GENERATEOPTIONDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetOptionContent = ::RPG::Client::TextID (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_GetOptionContent { static constexpr ::std::uintptr_t rva = 0xF641350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOptionContent"; using Fn = Fn_m_GetOptionContent; };
    ::RPG::Client::TextID m_GetOptionContent(::RPG::GameCore::OptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GETOPTIONCONTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GETOPTIONCONTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsItemsSatisfied = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_IsItemsSatisfied { static constexpr ::std::uintptr_t rva = 0xF64B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsItemsSatisfied"; using Fn = Fn_m_IsItemsSatisfied; };
    ::System::Boolean m_IsItemsSatisfied(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ISITEMSSATISFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ISITEMSSATISFIED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryShowDialogueEventReward = ::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_m_TryShowDialogueEventReward { static constexpr ::std::uintptr_t rva = 0xF64B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowDialogueEventReward"; using Fn = Fn_m_TryShowDialogueEventReward; };
    ::System::Void m_TryShowDialogueEventReward(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYSHOWDIALOGUEEVENTREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYSHOWDIALOGUEEVENTREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF64B2C0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdGetNpcTakenRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetNpcTakenRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF64B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetNpcTakenRewardScRsp"; using Fn = Fn_m_OnCmdGetNpcTakenRewardScRsp; };
    ::System::Void m_OnCmdGetNpcTakenRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONCMDGETNPCTAKENREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONCMDGETNPCTAKENREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdTakeTalkRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdTakeTalkRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF64BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdTakeTalkRewardScRsp"; using Fn = Fn_m_OnCmdTakeTalkRewardScRsp; };
    ::System::Void m_OnCmdTakeTalkRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONCMDTAKETALKREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONCMDTAKETALKREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetFirstTalkNpcScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetFirstTalkNpcScRsp { static constexpr ::std::uintptr_t rva = 0xF64BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetFirstTalkNpcScRsp"; using Fn = Fn_m_OnCmdGetFirstTalkNpcScRsp; };
    ::System::Void m_OnCmdGetFirstTalkNpcScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONCMDGETFIRSTTALKNPCSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONCMDGETFIRSTTALKNPCSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdFinishFirstTalkNpcScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdFinishFirstTalkNpcScRsp { static constexpr ::std::uintptr_t rva = 0xF64C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdFinishFirstTalkNpcScRsp"; using Fn = Fn_m_OnCmdFinishFirstTalkNpcScRsp; };
    ::System::Void m_OnCmdFinishFirstTalkNpcScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONCMDFINISHFIRSTTALKNPCSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONCMDFINISHFIRSTTALKNPCSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSelectInclinationTextScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSelectInclinationTextScRsp { static constexpr ::std::uintptr_t rva = 0xF64C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSelectInclinationTextScRsp"; using Fn = Fn_m_OnSelectInclinationTextScRsp; };
    ::System::Void m_OnSelectInclinationTextScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONSELECTINCLINATIONTEXTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONSELECTINCLINATIONTEXTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF64C2D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnChooseTalkOption = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnChooseTalkOption { static constexpr ::std::uintptr_t rva = 0xF64C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnChooseTalkOption"; using Fn = Fn_m_OnChooseTalkOption; };
    ::System::Void m_OnChooseTalkOption(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONCHOOSETALKOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONCHOOSETALKOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ProcessRogueDialogueEvent = ::System::Void (*)(void*, ::RPG::GameCore::RogueOptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_ProcessRogueDialogueEvent { static constexpr ::std::uintptr_t rva = 0xF64C960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessRogueDialogueEvent"; using Fn = Fn_m_ProcessRogueDialogueEvent; };
    ::System::Void m_ProcessRogueDialogueEvent(::RPG::GameCore::RogueOptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_PROCESSROGUEDIALOGUEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RogueOptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_PROCESSROGUEDIALOGUEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordTriggeredOption = ::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_RecordTriggeredOption { static constexpr ::std::uintptr_t rva = 0xF64C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordTriggeredOption"; using Fn = Fn_m_RecordTriggeredOption; };
    ::System::Void m_RecordTriggeredOption(::RPG::GameCore::OptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_RECORDTRIGGEREDOPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_RECORDTRIGGEREDOPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TrySendInclination = ::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*);
    struct Hook_m_TrySendInclination { static constexpr ::std::uintptr_t rva = 0xF64CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySendInclination"; using Fn = Fn_m_TrySendInclination; };
    ::System::Void m_TrySendInclination(::RPG::GameCore::OptionTalkInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_TRYSENDINCLINATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::OptionTalkInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_TRYSENDINCLINATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnAdventurePhaseEntered = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnAdventurePhaseEntered { static constexpr ::std::uintptr_t rva = 0xF64CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnAdventurePhaseEntered"; using Fn = Fn_m_OnAdventurePhaseEntered; };
    ::System::Void m_OnAdventurePhaseEntered(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ONADVENTUREPHASEENTERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ONADVENTUREPHASEENTERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsWaitingChoice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaitingChoice { static constexpr ::std::uintptr_t rva = 0xF64CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaitingChoice"; using Fn = Fn_get_IsWaitingChoice; };
    ::System::Boolean get_IsWaitingChoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GET_ISWAITINGCHOICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GET_ISWAITINGCHOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastSelectedIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastSelectedIndex { static constexpr ::std::uintptr_t rva = 0xF64CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastSelectedIndex"; using Fn = Fn_get_LastSelectedIndex; };
    ::System::Int32 get_LastSelectedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GET_LASTSELECTEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GET_LASTSELECTEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_IsWaitingTalkEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_IsWaitingTalkEvent { static constexpr ::std::uintptr_t rva = 0xF649710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__IsWaitingTalkEvent"; using Fn = Fn_get_u_IsWaitingTalkEvent; };
    ::System::Boolean get_u_IsWaitingTalkEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_GET_ISWAITINGTALKEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_GET_ISWAITINGTALKEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayOptionTalk_b_u_101_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayOptionTalk_b_u_101_0 { static constexpr ::std::uintptr_t rva = 0xF64D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayOptionTalk>b__101_0"; using Fn = Fn_m_PlayOptionTalk_b_u_101_0; };
    ::System::Void m_PlayOptionTalk_b_u_101_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_PLAYOPTIONTALK_B_101_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_PLAYOPTIONTALK_B_101_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayFullScreenOptionTalk_b_u_102_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFullScreenOptionTalk_b_u_102_0 { static constexpr ::std::uintptr_t rva = 0xF64D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<PlayFullScreenOptionTalk>b__102_0"; using Fn = Fn_m_PlayFullScreenOptionTalk_b_u_102_0; };
    ::System::Void m_PlayFullScreenOptionTalk_b_u_102_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_PLAYFULLSCREENOPTIONTALK_B_102_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_PLAYFULLSCREENOPTIONTALK_B_102_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildFullScreenDisplayList_b_u_115_0 = ::System::Boolean (*)(void*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*);
    struct Hook_u_u_BuildFullScreenDisplayList_b_u_115_0 { static constexpr ::std::uintptr_t rva = 0xF64D850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildFullScreenDisplayList>b__115_0"; using Fn = Fn_u_u_BuildFullScreenDisplayList_b_u_115_0; };
    ::System::Boolean u_u_BuildFullScreenDisplayList_b_u_115_0(::RPG::Client::TalkOptionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_BUILDFULLSCREENDISPLAYLIST_B_115_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::TalkOptionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_BUILDFULLSCREENDISPLAYLIST_B_115_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_AddNotifyHandlers_b_u_133_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_AddNotifyHandlers_b_u_133_0 { static constexpr ::std::uintptr_t rva = 0xF64D870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddNotifyHandlers>b__133_0"; using Fn = Fn_u_u_AddNotifyHandlers_b_u_133_0; };
    ::System::Void u_u_AddNotifyHandlers_b_u_133_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TALKMODULE_ADDNOTIFYHANDLERS_B_133_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TALKMODULE_ADDNOTIFYHANDLERS_B_133_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TalkModule) == 0x140, "TalkModule size mismatch");
static_assert(offsetof(TalkModule, m_RogueDialogueInfo) == 0x10, "TalkModule.m_RogueDialogueInfo offset mismatch");
static_assert(offsetof(TalkModule, m_HistoryDatas_k_u_BackingField) == 0x18, "TalkModule.m_HistoryDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(TalkModule, m_OptionInfos) == 0x20, "TalkModule.m_OptionInfos offset mismatch");
static_assert(offsetof(TalkModule, m_OptionContext) == 0x28, "TalkModule.m_OptionContext offset mismatch");
static_assert(offsetof(TalkModule, m_AeonTalkInfos) == 0x30, "TalkModule.m_AeonTalkInfos offset mismatch");
static_assert(offsetof(TalkModule, m_ReceivedTalkEventIDs) == 0x38, "TalkModule.m_ReceivedTalkEventIDs offset mismatch");
static_assert(offsetof(TalkModule, m_MissionTalkUIControllers) == 0x40, "TalkModule.m_MissionTalkUIControllers offset mismatch");
static_assert(offsetof(TalkModule, m_SetOptionTalkTriggeredStrategy) == 0x48, "TalkModule.m_SetOptionTalkTriggeredStrategy offset mismatch");
static_assert(offsetof(TalkModule, m_TopUIControllerHasMissionTalk) == 0x50, "TalkModule.m_TopUIControllerHasMissionTalk offset mismatch");
static_assert(offsetof(TalkModule, DialogueEventInfo) == 0x58, "TalkModule.DialogueEventInfo offset mismatch");
static_assert(offsetof(TalkModule, m_PreparedNPCIDs) == 0x60, "TalkModule.m_PreparedNPCIDs offset mismatch");
static_assert(offsetof(TalkModule, m_MissionTalkCache) == 0x68, "TalkModule.m_MissionTalkCache offset mismatch");
static_assert(offsetof(TalkModule, m_CurDisplayList) == 0x70, "TalkModule.m_CurDisplayList offset mismatch");
static_assert(offsetof(TalkModule, m_DialogueStoryEventsBeenTriggered1D3) == 0x78, "TalkModule.m_DialogueStoryEventsBeenTriggered1D3 offset mismatch");
static_assert(offsetof(TalkModule, m_DialogueEventsBeenTriggered) == 0x80, "TalkModule.m_DialogueEventsBeenTriggered offset mismatch");
static_assert(offsetof(TalkModule, m_CustomOptionFilter) == 0x88, "TalkModule.m_CustomOptionFilter offset mismatch");
static_assert(offsetof(TalkModule, m_NPCListWhenEnterAdventurePhase) == 0x90, "TalkModule.m_NPCListWhenEnterAdventurePhase offset mismatch");
static_assert(offsetof(TalkModule, m_WaitAeonTalkScRspCallback) == 0x98, "TalkModule.m_WaitAeonTalkScRspCallback offset mismatch");
static_assert(offsetof(TalkModule, m_WaitingNPCIDs) == 0xA0, "TalkModule.m_WaitingNPCIDs offset mismatch");
static_assert(offsetof(TalkModule, m_DialogueEventParamsLegacy) == 0xA8, "TalkModule.m_DialogueEventParamsLegacy offset mismatch");
static_assert(offsetof(TalkModule, m_DialogueEventParams) == 0xB0, "TalkModule.m_DialogueEventParams offset mismatch");
static_assert(offsetof(TalkModule, m_FullScreenOptionTalkUIData) == 0xB8, "TalkModule.m_FullScreenOptionTalkUIData offset mismatch");
static_assert(offsetof(TalkModule, m_SetIconStrategy) == 0xC0, "TalkModule.m_SetIconStrategy offset mismatch");
static_assert(offsetof(TalkModule, TalkProgress) == 0xC8, "TalkModule.TalkProgress offset mismatch");
static_assert(offsetof(TalkModule, m_DialogueEventsBeenTriggered1D3Legacy) == 0xD0, "TalkModule.m_DialogueEventsBeenTriggered1D3Legacy offset mismatch");
static_assert(offsetof(TalkModule, m_CurOptionInfos) == 0xD8, "TalkModule.m_CurOptionInfos offset mismatch");
static_assert(offsetof(TalkModule, m_DialogueEventsBeenTriggeredLegacy) == 0xE0, "TalkModule.m_DialogueEventsBeenTriggeredLegacy offset mismatch");
static_assert(offsetof(TalkModule, m_SeriesTalkCountPromises) == 0xE8, "TalkModule.m_SeriesTalkCountPromises offset mismatch");
static_assert(offsetof(TalkModule, m_SeriesIDClientTriggered) == 0xF0, "TalkModule.m_SeriesIDClientTriggered offset mismatch");
static_assert(offsetof(TalkModule, m_SeriesTalkCount) == 0xF8, "TalkModule.m_SeriesTalkCount offset mismatch");
static_assert(offsetof(TalkModule, m_DialogueEventParams1D3Legacy) == 0x100, "TalkModule.m_DialogueEventParams1D3Legacy offset mismatch");
static_assert(offsetof(TalkModule, m_CachedOptionType) == 0x108, "TalkModule.m_CachedOptionType offset mismatch");
static_assert(offsetof(TalkModule, m_LastSelectedIndex) == 0x10C, "TalkModule.m_LastSelectedIndex offset mismatch");
static_assert(offsetof(TalkModule, m_CachedAsideID) == 0x110, "TalkModule.m_CachedAsideID offset mismatch");
static_assert(offsetof(TalkModule, m_LastSelectedDisplaySlot) == 0x120, "TalkModule.m_LastSelectedDisplaySlot offset mismatch");
static_assert(offsetof(TalkModule, m_TriggeredPosition) == 0x124, "TalkModule.m_TriggeredPosition offset mismatch");
static_assert(offsetof(TalkModule, m_MarkTriggeredOption) == 0x130, "TalkModule.m_MarkTriggeredOption offset mismatch");
static_assert(offsetof(TalkModule, m_IsRecording) == 0x131, "TalkModule.m_IsRecording offset mismatch");
static_assert(offsetof(TalkModule, m_IsWaitingMissionData) == 0x132, "TalkModule.m_IsWaitingMissionData offset mismatch");
static_assert(offsetof(TalkModule, WaitAeonTalkScRsp) == 0x133, "TalkModule.WaitAeonTalkScRsp offset mismatch");
static_assert(offsetof(TalkModule, m_CurAeonTalkRogueNPCID) == 0x134, "TalkModule.m_CurAeonTalkRogueNPCID offset mismatch");
static_assert(offsetof(TalkModule, m_IsWaitingChoice) == 0x138, "TalkModule.m_IsWaitingChoice offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
