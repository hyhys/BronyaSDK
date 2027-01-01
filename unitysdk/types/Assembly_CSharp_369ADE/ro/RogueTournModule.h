#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueTournBuildRefUnionIndex.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define RPG_CLIENT_ROGUETOURNMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xF42ECA0)
#define RPG_CLIENT_ROGUETOURNMODULE_GETROGUEAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF422E80)
#define RPG_CLIENT_ROGUETOURNMODULE_GETSORTEDROGUETOURNAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF4230D0)
#define RPG_CLIENT_ROGUETOURNMODULE_GETROGUEALLSPECIFICPATHAVATARCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF423600)
#define RPG_CLIENT_ROGUETOURNMODULE_SETROGUETOURNREGULARMODECACHEDLINEUP_OFFSET UNITYSDK_OFFSET(0xF4237E0)
#define RPG_CLIENT_ROGUETOURNMODULE_SETROGUETOURNWEEKCHALLENGEMODECACHEDLINEUP_OFFSET UNITYSDK_OFFSET(0xF423AD0)
#define RPG_CLIENT_ROGUETOURNMODULE_GETAVATARSFROMLINEUPPREFLIST_OFFSET UNITYSDK_OFFSET(0xF423E20)
#define RPG_CLIENT_ROGUETOURNMODULE_ISAVATARCANTRIAL_OFFSET UNITYSDK_OFFSET(0xF4243C0)
#define RPG_CLIENT_ROGUETOURNMODULE_GETTRIALAVATAR_OFFSET UNITYSDK_OFFSET(0xF424310)
#define RPG_CLIENT_ROGUETOURNMODULE_GETTRIALAVATARBYSPECIALID_OFFSET UNITYSDK_OFFSET(0xF424440)
#define RPG_CLIENT_ROGUETOURNMODULE_GETROGUETOURNAVATARCOMPARER_OFFSET UNITYSDK_OFFSET(0xF423440)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYREFETCHBUILDREFSTATICDATAWITHBLOCK_OFFSET UNITYSDK_OFFSET(0xF424490)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYGETAPPLIEDHTTPBUILDREF_OFFSET UNITYSDK_OFFSET(0xF424B20)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARAPPLIEDBUILDREFBYHTTPDELETED_OFFSET UNITYSDK_OFFSET(0xF424E00)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDHTTPBUILDREFID_OFFSET UNITYSDK_OFFSET(0xF4251C0)
#define RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFSTATICDATAURLPREFIX_OFFSET UNITYSDK_OFFSET(0xF425420)
#define RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFAPIDOMAIN_OFFSET UNITYSDK_OFFSET(0xF4254C0)
#define RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFAPIREQCOLORHEADER_OFFSET UNITYSDK_OFFSET(0xF425530)
#define RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFH5URL_OFFSET UNITYSDK_OFFSET(0xF4255F0)
#define RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFH5URL_OFFSET_2 UNITYSDK_OFFSET(0xF425680)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFH5ENABLED_OFFSET UNITYSDK_OFFSET(0xF4257B0)
#define RPG_CLIENT_ROGUETOURNMODULE_PREPAREAUTHORIZEDREQUEST_OFFSET UNITYSDK_OFFSET(0xF425860)
#define RPG_CLIENT_ROGUETOURNMODULE_PREPAREREQUESTCOLORHEADER_OFFSET UNITYSDK_OFFSET(0xF425B80)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF4246F0)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATACDNHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF425E10)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATAAPIHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF426320)
#define RPG_CLIENT_ROGUETOURNMODULE_ABORTSENTGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF4269F0)
#define RPG_CLIENT_ROGUETOURNMODULE_WAITSENTGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF426AE0)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFAPPLIEDHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF426B70)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFFAVORITEHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF427210)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFINTERACTDATAHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF427860)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFLIKEHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF427FF0)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFFAVORITEHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF4286F0)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFHISTORYHTTPREQ_OFFSET UNITYSDK_OFFSET(0xF428DF0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFSTATICDATAHTTPRSP_OFFSET UNITYSDK_OFFSET(0xF429790)
#define RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFAPPLIEDHTTPRSP_OFFSET UNITYSDK_OFFSET(0xF4298E0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFFAVORITEHTTPRSP_OFFSET UNITYSDK_OFFSET(0xF429940)
#define RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFINTERACTDATAHTTPRSP_OFFSET UNITYSDK_OFFSET(0xF4299D0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFLIKEHTTPRSP_OFFSET UNITYSDK_OFFSET(0xF429D60)
#define RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFFAVORITEHTTPRSP_OFFSET UNITYSDK_OFFSET(0xF429E00)
#define RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFHISTORYHTTPRSP_OFFSET UNITYSDK_OFFSET(0xF429E80)
#define RPG_CLIENT_ROGUETOURNMODULE_ONHTTPERROR_OFFSET UNITYSDK_OFFSET(0xF429EE0)
#define RPG_CLIENT_ROGUETOURNMODULE_WAITGETROGUETOURNBUILDREFSHARECODEDATAREQ_OFFSET UNITYSDK_OFFSET(0xF42A000)
#define RPG_CLIENT_ROGUETOURNMODULE_ADDBUILDREFSERVERARCHIVE_OFFSET UNITYSDK_OFFSET(0xF42A180)
#define RPG_CLIENT_ROGUETOURNMODULE_ISSHARECODESLOTFULL_OFFSET UNITYSDK_OFFSET(0xF42A400)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYGETAPPLIEDSHARECODEBUILDREF_OFFSET UNITYSDK_OFFSET(0xF42A460)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARAPPLIEDBUILDREFBYARCHIVEDELETED_OFFSET UNITYSDK_OFFSET(0xF42A710)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYSETSHARECODEBUILDREFLATESTAPPLYTIME_OFFSET UNITYSDK_OFFSET(0xF42A9B0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFSHARECODEENABLED_OFFSET UNITYSDK_OFFSET(0xF42AC30)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFSHARECODERENAMEENABLED_OFFSET UNITYSDK_OFFSET(0xF42AD10)
#define RPG_CLIENT_ROGUETOURNMODULE_APPLYROGUETOURNBUILDREF_OFFSET UNITYSDK_OFFSET(0xF42ADF0)
#define RPG_CLIENT_ROGUETOURNMODULE_CANCELAPPLIEDROGUETOURNBUILDREF_OFFSET UNITYSDK_OFFSET(0xF42BC00)
#define RPG_CLIENT_ROGUETOURNMODULE_ONMULTIPLEAVATARPATHSCHANGED_OFFSET UNITYSDK_OFFSET(0xF42BD00)
#define RPG_CLIENT_ROGUETOURNMODULE_ONTEAMDATAREFRESH_OFFSET UNITYSDK_OFFSET(0xF42BE00)
#define RPG_CLIENT_ROGUETOURNMODULE_ONFEATURESWITCHED_OFFSET UNITYSDK_OFFSET(0xF42BF00)
#define RPG_CLIENT_ROGUETOURNMODULE_CLEARAPPLIEDBUILDREF_OFFSET UNITYSDK_OFFSET(0xF4250B0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFENABLED_OFFSET UNITYSDK_OFFSET(0xF425D30)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ISANYBUILDREFAPPLIED_OFFSET UNITYSDK_OFFSET(0xF42BF60)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDBUILDREFDATA_OFFSET UNITYSDK_OFFSET(0xF42BFB0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDBUILDREFUNIONINDEX_OFFSET UNITYSDK_OFFSET(0xF4252C0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_CURBUILDREFAPPLYREPORTBEHAVIORID_OFFSET UNITYSDK_OFFSET(0xF42C240)
#define RPG_CLIENT_ROGUETOURNMODULE_CLEARALLCACHES_OFFSET UNITYSDK_OFFSET(0xF42C370)
#define RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDFORMULADATA_OFFSET UNITYSDK_OFFSET(0xF42C510)
#define RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDAVATAR_OFFSET UNITYSDK_OFFSET(0xF42C610)
#define RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDALLBUILDREFAVAILABLEAVATARS_OFFSET UNITYSDK_OFFSET(0xF42C740)
#define RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDALLBUILDREFAVAILABLESPECIFICPATHAVATARS_OFFSET UNITYSDK_OFFSET(0xF42C7B0)
#define RPG_CLIENT_ROGUETOURNMODULE_CLEARBUILDREFAVAILABLEAVATARSCACHE_OFFSET UNITYSDK_OFFSET(0xF42C470)
#define RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMENTRANCEPROMISED_OFFSET UNITYSDK_OFFSET(0xF42C820)
#define RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMCOLLECTIONBOOTHPROPPROMISED_OFFSET UNITYSDK_OFFSET(0xF42CB70)
#define RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMEXHIBITIONBOOTHPROPPROMISED_OFFSET UNITYSDK_OFFSET(0xF42CCA0)
#define RPG_CLIENT_ROGUETOURNMODULE_REQUESTCOLLECTIONEXHIBITIONDATAPROMISED_OFFSET UNITYSDK_OFFSET(0xF42C9C0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_COLLECTIONINFO_OFFSET UNITYSDK_OFFSET(0xF42CDD0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_EXHIBITIONINFO_OFFSET UNITYSDK_OFFSET(0xF42CE10)
#define RPG_CLIENT_ROGUETOURNMODULE_ADDCOLLECTIONEXHIBITIONPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF42CE60)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDCOMMONROGUEQUERYSCRSP_OFFSET UNITYSDK_OFFSET(0xF42D090)
#define RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUECOLLECTIONSCRSP_OFFSET UNITYSDK_OFFSET(0xF42D7B0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUEEXHIBITIONSCRSP_OFFSET UNITYSDK_OFFSET(0xF42D960)
#define RPG_CLIENT_ROGUETOURNMODULE_LEAVEROUGERELIC_OFFSET UNITYSDK_OFFSET(0xF42DB10)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYSENDROGUETOURNGETCURROGUECOCOONINFOCSREQ_OFFSET UNITYSDK_OFFSET(0xF42DBD0)
#define RPG_CLIENT_ROGUETOURNMODULE_SETAUTOSHOWCOCOONACTION_OFFSET UNITYSDK_OFFSET(0xF42DE10)
#define RPG_CLIENT_ROGUETOURNMODULE_GETCURBATTLEARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xF42DE60)
#define RPG_CLIENT_ROGUETOURNMODULE_ADDROGUECOCOONPACKHANDLERS_OFFSET UNITYSDK_OFFSET(0xF42DFC0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERROGUECOCOONSCENESCRSP_OFFSET UNITYSDK_OFFSET(0xF42E310)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEAVEROGUECOCOONSCENESCRSP_OFFSET UNITYSDK_OFFSET(0xF42E540)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETCURROGUECOCOONINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF42E620)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDENTERSCENEBYSERVERSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF42E6D0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNUSESUPERREWARDKEYSCRSP_OFFSET UNITYSDK_OFFSET(0xF42E990)
#define RPG_CLIENT_ROGUETOURNMODULE_MOVETOURNRELICMODEMAP_OFFSET UNITYSDK_OFFSET(0xF42E430)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWCOCOONPAGE_OFFSET UNITYSDK_OFFSET(0xF42EC40)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_RELICCOCOONCOLLENTION_OFFSET UNITYSDK_OFFSET(0xF42DDC0)
#define RPG_CLIENT_ROGUETOURNMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xF42F1B0)
#define RPG_CLIENT_ROGUETOURNMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF42F480)
#define RPG_CLIENT_ROGUETOURNMODULE_ONRECONNECT_OFFSET UNITYSDK_OFFSET(0xF42FDD0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xF4300B0)
#define RPG_CLIENT_ROGUETOURNMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xF430200)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOW_OFFSET UNITYSDK_OFFSET(0xF4304E0)
#define RPG_CLIENT_ROGUETOURNMODULE_SETNEEDSHOWAREANAMEAFTERTELEPORT_OFFSET UNITYSDK_OFFSET(0xF430880)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYSHOWAREANAMEAFTERTELEPORT_OFFSET UNITYSDK_OFFSET(0xF4308D0)
#define RPG_CLIENT_ROGUETOURNMODULE_ISINROGUETOURNBOSSCHALLENGEBATTLE_OFFSET UNITYSDK_OFFSET(0xF430980)
#define RPG_CLIENT_ROGUETOURNMODULE_SETAUTOSHOWENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xF430E90)
#define RPG_CLIENT_ROGUETOURNMODULE_SHOWENTRANCEPAGEPROMISED_OFFSET UNITYSDK_OFFSET(0xF430EE0)
#define RPG_CLIENT_ROGUETOURNMODULE_SHOWMODESELECTPAGEPROMISED_OFFSET UNITYSDK_OFFSET(0xF431160)
#define RPG_CLIENT_ROGUETOURNMODULE_GETAVAILABLEBUFFTYPELIST_OFFSET UNITYSDK_OFFSET(0xF4313E0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNSETTLEFLOWDISPOSE_OFFSET UNITYSDK_OFFSET(0xF431510)
#define RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNTRIGGERFORMULASTORYFLOW_OFFSET UNITYSDK_OFFSET(0xF4315D0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNFORMULASTORYFLOWDISPOSE_OFFSET UNITYSDK_OFFSET(0xF431670)
#define RPG_CLIENT_ROGUETOURNMODULE_ONPLAYERDAILYREFRESHING_OFFSET UNITYSDK_OFFSET(0xF431730)
#define RPG_CLIENT_ROGUETOURNMODULE_SYNCGAMESESSIONDATA_OFFSET UNITYSDK_OFFSET(0xF431840)
#define RPG_CLIENT_ROGUETOURNMODULE_DISPOSEGAMEDATA_OFFSET UNITYSDK_OFFSET(0xF42FAF0)
#define RPG_CLIENT_ROGUETOURNMODULE_DISPOSESETTLEFLOW_OFFSET UNITYSDK_OFFSET(0xF42FD10)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYCREATEFORMULASTORYFLOW_OFFSET UNITYSDK_OFFSET(0xF431DD0)
#define RPG_CLIENT_ROGUETOURNMODULE_DISPOSEFORMULASTORYFLOW_OFFSET UNITYSDK_OFFSET(0xF42FD70)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWFORMULASTORY_OFFSET UNITYSDK_OFFSET(0xF4305C0)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWSELECTROGUETOURNENTRANCEPAGE_OFFSET UNITYSDK_OFFSET(0xF430620)
#define RPG_CLIENT_ROGUETOURNMODULE_CLEAROUTDATEDREDDOTDATA_OFFSET UNITYSDK_OFFSET(0xF431F10)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYRESETREDDOTBYNEWMAINTOURN_OFFSET UNITYSDK_OFFSET(0xF431FB0)
#define RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARREDDOTBYPERMANENTGUIDEPASSED_OFFSET UNITYSDK_OFFSET(0xF432120)
#define RPG_CLIENT_ROGUETOURNMODULE_REQUESTARCHIVEDATA_OFFSET UNITYSDK_OFFSET(0xF431780)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF432560)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_GAMEDATA_OFFSET UNITYSDK_OFFSET(0xF4325E0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_HASGAMEINPROGRESS_OFFSET UNITYSDK_OFFSET(0xF42BB60)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_CURMAINTOURNID_OFFSET UNITYSDK_OFFSET(0xF432630)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_CURSUBTOURNID_OFFSET UNITYSDK_OFFSET(0xF432680)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_CURTOURNMODE_OFFSET UNITYSDK_OFFSET(0xF4326D0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_SEASONDATA_OFFSET UNITYSDK_OFFSET(0xF432740)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_AREACOLLECTION_OFFSET UNITYSDK_OFFSET(0xF432780)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ARCHIVECOLLECTION_OFFSET UNITYSDK_OFFSET(0xF4327D0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_WEEKCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xF432810)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_TOURNEXPDATA_OFFSET UNITYSDK_OFFSET(0xF432860)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_HANDBOOKDATA_OFFSET UNITYSDK_OFFSET(0xF4328B0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_PERMANENTTALENTINFO_OFFSET UNITYSDK_OFFSET(0xF4328F0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ARCHIVEDTALENTINFO_OFFSET UNITYSDK_OFFSET(0xF432930)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_PERSONATALENTINFO_OFFSET UNITYSDK_OFFSET(0xF432980)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_REPOSITORYDATA_OFFSET UNITYSDK_OFFSET(0xF4329C0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_DIVISIONCOLLECTION_OFFSET UNITYSDK_OFFSET(0xF432A10)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_BUILDREFINFO_OFFSET UNITYSDK_OFFSET(0xF432A50)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_AVATARSTRENGTHENINFO_OFFSET UNITYSDK_OFFSET(0xF432A90)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ISGOTONOTICEAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF432AD0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_NOTICEID_OFFSET UNITYSDK_OFFSET(0xF432B20)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_NOTICEPICTYPE_OFFSET UNITYSDK_OFFSET(0xF432BB0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ISGODMODEAVAILABLE_OFFSET UNITYSDK_OFFSET(0xF432C40)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_ISAUTOSHOWENTRANCEPAGEAFTERGOTOPROMISED_OFFSET UNITYSDK_OFFSET(0xF432DC0)
#define RPG_CLIENT_ROGUETOURNMODULE_GET_WEBH5URL_OFFSET UNITYSDK_OFFSET(0xF432FB0)
#define RPG_CLIENT_ROGUETOURNMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xF433050)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNQUERYSCRSP_OFFSET UNITYSDK_OFFSET(0xF434610)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSTARTSCRSP_OFFSET UNITYSDK_OFFSET(0xF434990)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERSCRSP_OFFSET UNITYSDK_OFFSET(0xF434E80)
#define RPG_CLIENT_ROGUETOURNMODULE_REFRESHCOIN_OFFSET UNITYSDK_OFFSET(0xF434A40)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEAVESCRSP_OFFSET UNITYSDK_OFFSET(0xF434F30)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSETTLESCRSP_OFFSET UNITYSDK_OFFSET(0xF434FC0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNBATTLEFAILSETTLEINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF4351A0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETSETTLEINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF435390)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNCONFIRMSETTLESCRSP_OFFSET UNITYSDK_OFFSET(0xF435470)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERROOMSCRSP_OFFSET UNITYSDK_OFFSET(0xF435690)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERLAYERSCRSP_OFFSET UNITYSDK_OFFSET(0xF435850)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEVELINFOUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF435A00)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETMISCREALTIMEDATASCRSP_OFFSET UNITYSDK_OFFSET(0xF435CF0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNREVIVECOSTUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF436010)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNREVIVEAVATARSCRSP_OFFSET UNITYSDK_OFFSET(0xF436240)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNTITANUPDATETITANBLESSPROGRESSSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF436600)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNAREAUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF436780)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNWEEKCHALLENGEUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF436810)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNDELETEARCHIVESCRSP_OFFSET UNITYSDK_OFFSET(0xF436890)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRENAMEARCHIVESCRSP_OFFSET UNITYSDK_OFFSET(0xF436930)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNCLEARARCHIVENAMESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF4369E0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETALLARCHIVESCRSP_OFFSET UNITYSDK_OFFSET(0xF436AC0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNTAKEEXPREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xF436B40)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNEXPNOTIFY_OFFSET UNITYSDK_OFFSET(0xF436C10)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNHANDBOOKNOTIFY_OFFSET UNITYSDK_OFFSET(0xF436CE0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETPERMANENTTALENTINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF436D60)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENABLEPERMANENTTALENTSCRSP_OFFSET UNITYSDK_OFFSET(0xF437280)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRESETPERMANENTTALENTSCRSP_OFFSET UNITYSDK_OFFSET(0xF437300)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETSEASONTALENTINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xF437380)
#define RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNENABLESEASONTALENTSCRSP_OFFSET UNITYSDK_OFFSET(0xF437400)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETARCHIVEREPOSITORYSCRSP_OFFSET UNITYSDK_OFFSET(0xF437490)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETALLBUILDREFSCRSP_OFFSET UNITYSDK_OFFSET(0xF437510)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSAVEBUILDREFSCRSP_OFFSET UNITYSDK_OFFSET(0xF4375A0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNDELETEBUILDREFSCRSP_OFFSET UNITYSDK_OFFSET(0xF4377B0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRENAMEBUILDREFSCRSP_OFFSET UNITYSDK_OFFSET(0xF437830)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNPERSONAROOMCARDZONEUPDATESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xF4378B0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUEMODIFIERADDNOTIFY_OFFSET UNITYSDK_OFFSET(0xF4379D0)
#define RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUEMODIFIERUPDATENOTIFY_OFFSET UNITYSDK_OFFSET(0xF437A70)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFAPPLIEDHTTPREQ_B_35_2_OFFSET UNITYSDK_OFFSET(0xF437B50)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFFAVORITEHTTPREQ_B_36_2_OFFSET UNITYSDK_OFFSET(0xF437BC0)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFINTERACTDATAHTTPREQ_B_38_2_OFFSET UNITYSDK_OFFSET(0xF437BE0)
#define RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFHISTORYHTTPREQ_B_41_2_OFFSET UNITYSDK_OFFSET(0xF437C00)

namespace RPG::Client {
namespace offsets {
struct RogueTournModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70940u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BuildRefInfo = 0x10u;
    static constexpr ::std::size_t kField_m_SeasonData = 0x18u;
    static constexpr ::std::size_t kField_m_PersonaTalentInfo = 0x20u;
    static constexpr ::std::size_t kField_m_ArchiveCollection = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarStrengthenInfo = 0x30u;
    static constexpr ::std::size_t kField_m_AutoShowCocoonAction = 0x38u;
    static constexpr ::std::size_t kField_m_CollectionInfo = 0x40u;
    static constexpr ::std::size_t kField_m_HandbookData = 0x48u;
    static constexpr ::std::size_t kField_m_ShowEntrancePageQueryRspCallback = 0x50u;
    static constexpr ::std::size_t kField_m_DivisionCollection = 0x58u;
    static constexpr ::std::size_t kField_m_ReqCollectionExhibitionDataPromise = 0x60u;
    static constexpr ::std::size_t kField_m_FormulaStoryFlow = 0x68u;
    static constexpr ::std::size_t kField_m_PermanentTalentInfo = 0x70u;
    static constexpr ::std::size_t kField_m_CachedAllBuildRefAvailableSpecificPathAvatars = 0x78u;
    static constexpr ::std::size_t kField_m_RepositoryData = 0x80u;
    static constexpr ::std::size_t kField_m_CachedAvatars = 0x88u;
    static constexpr ::std::size_t kField_m_NotAutoShowEntrancePageChecker = 0x90u;
    static constexpr ::std::size_t kField_m_WaitSwitchPathPromise = 0x98u;
    static constexpr ::std::size_t kField_m_WaitGetRogueTournBuildRefStaticDataHttpRspPromise = 0xA0u;
    static constexpr ::std::size_t kField_m_RelicCocoonCollention = 0xA8u;
    static constexpr ::std::size_t kField_m_CachedFormulaData = 0xB0u;
    static constexpr ::std::size_t kField_m_TournExpData = 0xB8u;
    static constexpr ::std::size_t kField_m_GameData = 0xC0u;
    static constexpr ::std::size_t kField_m_SettleFlow = 0xC8u;
    static constexpr ::std::size_t kField_m_ExhibitionInfo = 0xD0u;
    static constexpr ::std::size_t kField_m_WaitGetRogueTournBuildRefShareCodeDataRspPromise = 0xD8u;
    static constexpr ::std::size_t kField_m_WaitChangeTeamMemberPromise = 0xE0u;
    static constexpr ::std::size_t kField_m_CachedAllBuildRefAvailableAvatars = 0xE8u;
    static constexpr ::std::size_t kField_m_ArchivedTalentInfo = 0xF0u;
    static constexpr ::std::size_t kField_m_WeekChallengeData = 0xF8u;
    static constexpr ::std::size_t kField_m_AreaCollection = 0x100u;
    static constexpr ::std::size_t kField_m_NeedShowAreaNameAfterTeleport = 0x108u;
    static constexpr ::std::size_t kField_m_IsWaitingAutoShowRogueTournEntrancePage = 0x109u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF42ECA0u;
    static constexpr ::std::uintptr_t kRva_GetRogueAvatarCollection = 0xF422E80u;
    static constexpr ::std::uintptr_t kRva_GetSortedRogueTournAvatarCollection = 0xF4230D0u;
    static constexpr ::std::uintptr_t kRva_GetRogueAllSpecificPathAvatarCollection = 0xF423600u;
    static constexpr ::std::uintptr_t kRva_SetRogueTournRegularModeCachedLineup = 0xF4237E0u;
    static constexpr ::std::uintptr_t kRva_SetRogueTournWeekChallengeModeCachedLineup = 0xF423AD0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarsFromLineupPrefList = 0xF423E20u;
    static constexpr ::std::uintptr_t kRva_IsAvatarCanTrial = 0xF4243C0u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatar = 0xF424310u;
    static constexpr ::std::uintptr_t kRva_GetTrialAvatarBySpecialID = 0xF424440u;
    static constexpr ::std::uintptr_t kRva_GetRogueTournAvatarComparer = 0xF423440u;
    static constexpr ::std::uintptr_t kRva_m_TryRefetchBuildRefStaticDataWithBlock = 0xF424490u;
    static constexpr ::std::uintptr_t kRva_m_TryGetAppliedHttpBuildRef = 0xF424B20u;
    static constexpr ::std::uintptr_t kRva_m_TryClearAppliedBuildRefByHttpDeleted = 0xF424E00u;
    static constexpr ::std::uintptr_t kRva_get_CurAppliedHttpBuildRefID = 0xF4251C0u;
    static constexpr ::std::uintptr_t kRva_m_GetBuildRefStaticDataURLPrefix = 0xF425420u;
    static constexpr ::std::uintptr_t kRva_m_GetBuildRefAPIDomain = 0xF4254C0u;
    static constexpr ::std::uintptr_t kRva_m_GetBuildRefAPIReqColorHeader = 0xF425530u;
    static constexpr ::std::uintptr_t kRva_GetBuildRefH5URL = 0xF4255F0u;
    static constexpr ::std::uintptr_t kRva_GetBuildRefH5URL_2 = 0xF425680u;
    static constexpr ::std::uintptr_t kRva_get_IsBuildRefH5Enabled = 0xF4257B0u;
    static constexpr ::std::uintptr_t kRva_m_PrepareAuthorizedRequest = 0xF425860u;
    static constexpr ::std::uintptr_t kRva_m_PrepareRequestColorHeader = 0xF425B80u;
    static constexpr ::std::uintptr_t kRva_SendGetRogueTournBuildRefStaticDataHttpReq = 0xF4246F0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefStaticDataCdnHttpReq = 0xF425E10u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefStaticDataApiHttpReq = 0xF426320u;
    static constexpr ::std::uintptr_t kRva_AbortSentGetRogueTournBuildRefStaticDataHttpReq = 0xF4269F0u;
    static constexpr ::std::uintptr_t kRva_WaitSentGetRogueTournBuildRefStaticDataHttpReq = 0xF426AE0u;
    static constexpr ::std::uintptr_t kRva_m_SendSetRogueTournBuildRefAppliedHttpReq = 0xF426B70u;
    static constexpr ::std::uintptr_t kRva_SendGetRogueTournBuildRefFavoriteHttpReq = 0xF427210u;
    static constexpr ::std::uintptr_t kRva_SendGetRogueTournBuildRefInteractDataHttpReq = 0xF427860u;
    static constexpr ::std::uintptr_t kRva_SendSetRogueTournBuildRefLikeHttpReq = 0xF427FF0u;
    static constexpr ::std::uintptr_t kRva_SendSetRogueTournBuildRefFavoriteHttpReq = 0xF4286F0u;
    static constexpr ::std::uintptr_t kRva_SendGetRogueTournBuildRefHistoryHttpReq = 0xF428DF0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRogueTournBuildRefStaticDataHttpRsp = 0xF429790u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRogueTournBuildRefAppliedHttpRsp = 0xF4298E0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRogueTournBuildRefFavoriteHttpRsp = 0xF429940u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRogueTournBuildRefInteractDataHttpRsp = 0xF4299D0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRogueTournBuildRefLikeHttpRsp = 0xF429D60u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRogueTournBuildRefFavoriteHttpRsp = 0xF429E00u;
    static constexpr ::std::uintptr_t kRva_m_OnGetRogueTournBuildRefHistoryHttpRsp = 0xF429E80u;
    static constexpr ::std::uintptr_t kRva_m_OnHttpError = 0xF429EE0u;
    static constexpr ::std::uintptr_t kRva_WaitGetRogueTournBuildRefShareCodeDataReq = 0xF42A000u;
    static constexpr ::std::uintptr_t kRva_AddBuildRefServerArchive = 0xF42A180u;
    static constexpr ::std::uintptr_t kRva_IsShareCodeSlotFull = 0xF42A400u;
    static constexpr ::std::uintptr_t kRva_m_TryGetAppliedShareCodeBuildRef = 0xF42A460u;
    static constexpr ::std::uintptr_t kRva_m_TryClearAppliedBuildRefByArchiveDeleted = 0xF42A710u;
    static constexpr ::std::uintptr_t kRva_m_TrySetShareCodeBuildRefLatestApplyTime = 0xF42A9B0u;
    static constexpr ::std::uintptr_t kRva_get_IsBuildRefShareCodeEnabled = 0xF42AC30u;
    static constexpr ::std::uintptr_t kRva_get_IsBuildRefShareCodeRenameEnabled = 0xF42AD10u;
    static constexpr ::std::uintptr_t kRva_ApplyRogueTournBuildRef = 0xF42ADF0u;
    static constexpr ::std::uintptr_t kRva_CancelAppliedRogueTournBuildRef = 0xF42BC00u;
    static constexpr ::std::uintptr_t kRva_m_OnMultipleAvatarPathsChanged = 0xF42BD00u;
    static constexpr ::std::uintptr_t kRva_m_OnTeamDataRefresh = 0xF42BE00u;
    static constexpr ::std::uintptr_t kRva_m_OnFeatureSwitched = 0xF42BF00u;
    static constexpr ::std::uintptr_t kRva_m_ClearAppliedBuildRef = 0xF4250B0u;
    static constexpr ::std::uintptr_t kRva_get_IsBuildRefEnabled = 0xF425D30u;
    static constexpr ::std::uintptr_t kRva_get_IsAnyBuildRefApplied = 0xF42BF60u;
    static constexpr ::std::uintptr_t kRva_get_CurAppliedBuildRefData = 0xF42BFB0u;
    static constexpr ::std::uintptr_t kRva_get_CurAppliedBuildRefUnionIndex = 0xF4252C0u;
    static constexpr ::std::uintptr_t kRva_get_CurBuildRefApplyReportBehaviorID = 0xF42C240u;
    static constexpr ::std::uintptr_t kRva_m_ClearAllCaches = 0xF42C370u;
    static constexpr ::std::uintptr_t kRva_GetCachedFormulaData = 0xF42C510u;
    static constexpr ::std::uintptr_t kRva_GetCachedAvatar = 0xF42C610u;
    static constexpr ::std::uintptr_t kRva_GetCachedAllBuildRefAvailableAvatars = 0xF42C740u;
    static constexpr ::std::uintptr_t kRva_GetCachedAllBuildRefAvailableSpecificPathAvatars = 0xF42C7B0u;
    static constexpr ::std::uintptr_t kRva_ClearBuildRefAvailableAvatarsCache = 0xF42C470u;
    static constexpr ::std::uintptr_t kRva_ShowCollectionExhibitionPageFromEntrancePromised = 0xF42C820u;
    static constexpr ::std::uintptr_t kRva_ShowCollectionExhibitionPageFromCollectionBoothPropPromised = 0xF42CB70u;
    static constexpr ::std::uintptr_t kRva_ShowCollectionExhibitionPageFromExhibitionBoothPropPromised = 0xF42CCA0u;
    static constexpr ::std::uintptr_t kRva_m_RequestCollectionExhibitionDataPromised = 0xF42C9C0u;
    static constexpr ::std::uintptr_t kRva_get_CollectionInfo = 0xF42CDD0u;
    static constexpr ::std::uintptr_t kRva_get_ExhibitionInfo = 0xF42CE10u;
    static constexpr ::std::uintptr_t kRva_m_AddCollectionExhibitionPacketHandlers = 0xF42CE60u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdCommonRogueQueryScRsp = 0xF42D090u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRogueCollectionScRsp = 0xF42D7B0u;
    static constexpr ::std::uintptr_t kRva_m_OnSetRogueExhibitionScRsp = 0xF42D960u;
    static constexpr ::std::uintptr_t kRva_LeaveRougeRelic = 0xF42DB10u;
    static constexpr ::std::uintptr_t kRva_TrySendRogueTournGetCurRogueCocoonInfoCsReq = 0xF42DBD0u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowCocoonAction = 0xF42DE10u;
    static constexpr ::std::uintptr_t kRva_GetCurBattleArchiveData = 0xF42DE60u;
    static constexpr ::std::uintptr_t kRva_m_AddRogueCocoonPackHandlers = 0xF42DFC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournEnterRogueCocoonSceneScRsp = 0xF42E310u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournLeaveRogueCocoonSceneScRsp = 0xF42E540u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournGetCurRogueCocoonInfoScRsp = 0xF42E620u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdEnterSceneByServerScNotify = 0xF42E6D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournUseSuperRewardKeyScRsp = 0xF42E990u;
    static constexpr ::std::uintptr_t kRva_m_MoveTournRelicModeMap = 0xF42E430u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoShowCocoonPage = 0xF42EC40u;
    static constexpr ::std::uintptr_t kRva_get_RelicCocoonCollention = 0xF42DDC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF42F1B0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF42F480u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_OnReconnect = 0xF42FDD0u;
    static constexpr int kSlot_OnReconnect = 6;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xF4300B0u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xF430200u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_TryAutoShow = 0xF4304E0u;
    static constexpr ::std::uintptr_t kRva_SetNeedShowAreaNameAfterTeleport = 0xF430880u;
    static constexpr ::std::uintptr_t kRva_TryShowAreaNameAfterTeleport = 0xF4308D0u;
    static constexpr ::std::uintptr_t kRva_IsInRogueTournBossChallengeBattle = 0xF430980u;
    static constexpr ::std::uintptr_t kRva_SetAutoShowEntrancePage = 0xF430E90u;
    static constexpr ::std::uintptr_t kRva_ShowEntrancePagePromised = 0xF430EE0u;
    static constexpr ::std::uintptr_t kRva_ShowModeSelectPagePromised = 0xF431160u;
    static constexpr ::std::uintptr_t kRva_GetAvailableBuffTypeList = 0xF4313E0u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueTournSettleFlowDispose = 0xF431510u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueTournTriggerFormulaStoryFlow = 0xF4315D0u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueTournFormulaStoryFlowDispose = 0xF431670u;
    static constexpr ::std::uintptr_t kRva_m_OnPlayerDailyRefreshing = 0xF431730u;
    static constexpr ::std::uintptr_t kRva_m_SyncGameSessionData = 0xF431840u;
    static constexpr ::std::uintptr_t kRva_m_DisposeGameData = 0xF42FAF0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeSettleFlow = 0xF42FD10u;
    static constexpr ::std::uintptr_t kRva_m_TryCreateFormulaStoryFlow = 0xF431DD0u;
    static constexpr ::std::uintptr_t kRva_m_DisposeFormulaStoryFlow = 0xF42FD70u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoShowFormulaStory = 0xF4305C0u;
    static constexpr ::std::uintptr_t kRva_m_TryAutoShowSelectRogueTournEntrancePage = 0xF430620u;
    static constexpr ::std::uintptr_t kRva_m_ClearOutdatedRedDotData = 0xF431F10u;
    static constexpr ::std::uintptr_t kRva_m_TryResetRedDotByNewMainTourn = 0xF431FB0u;
    static constexpr ::std::uintptr_t kRva_m_TryClearRedDotByPermanentGuidePassed = 0xF432120u;
    static constexpr ::std::uintptr_t kRva_m_RequestArchiveData = 0xF431780u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF432560u;
    static constexpr ::std::uintptr_t kRva_get_GameData = 0xF4325E0u;
    static constexpr ::std::uintptr_t kRva_get_HasGameInProgress = 0xF42BB60u;
    static constexpr ::std::uintptr_t kRva_get_CurMainTournID = 0xF432630u;
    static constexpr ::std::uintptr_t kRva_get_CurSubTournID = 0xF432680u;
    static constexpr ::std::uintptr_t kRva_get_CurTournMode = 0xF4326D0u;
    static constexpr ::std::uintptr_t kRva_get_SeasonData = 0xF432740u;
    static constexpr ::std::uintptr_t kRva_get_AreaCollection = 0xF432780u;
    static constexpr ::std::uintptr_t kRva_get_ArchiveCollection = 0xF4327D0u;
    static constexpr ::std::uintptr_t kRva_get_WeekChallengeData = 0xF432810u;
    static constexpr ::std::uintptr_t kRva_get_TournExpData = 0xF432860u;
    static constexpr ::std::uintptr_t kRva_get_HandbookData = 0xF4328B0u;
    static constexpr ::std::uintptr_t kRva_get_PermanentTalentInfo = 0xF4328F0u;
    static constexpr ::std::uintptr_t kRva_get_ArchivedTalentInfo = 0xF432930u;
    static constexpr ::std::uintptr_t kRva_get_PersonaTalentInfo = 0xF432980u;
    static constexpr ::std::uintptr_t kRva_get_RepositoryData = 0xF4329C0u;
    static constexpr ::std::uintptr_t kRva_get_DivisionCollection = 0xF432A10u;
    static constexpr ::std::uintptr_t kRva_get_BuildRefInfo = 0xF432A50u;
    static constexpr ::std::uintptr_t kRva_get_AvatarStrengthenInfo = 0xF432A90u;
    static constexpr ::std::uintptr_t kRva_get_IsGotoNoticeAvailable = 0xF432AD0u;
    static constexpr ::std::uintptr_t kRva_get_NoticeID = 0xF432B20u;
    static constexpr ::std::uintptr_t kRva_get_NoticePicType = 0xF432BB0u;
    static constexpr ::std::uintptr_t kRva_get_IsGodModeAvailable = 0xF432C40u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoShowEntrancePageAfterGotoPromised = 0xF432DC0u;
    static constexpr ::std::uintptr_t kRva_get_WebH5URL = 0xF432FB0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xF433050u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournQueryScRsp = 0xF434610u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournStartScRsp = 0xF434990u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournEnterScRsp = 0xF434E80u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCoin = 0xF434A40u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournLeaveScRsp = 0xF434F30u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournSettleScRsp = 0xF434FC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournBattleFailSettleInfoScNotify = 0xF4351A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournGetSettleInfoScRsp = 0xF435390u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournConfirmSettleScRsp = 0xF435470u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournEnterRoomScRsp = 0xF435690u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournEnterLayerScRsp = 0xF435850u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournLevelInfoUpdateScNotify = 0xF435A00u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournGetMiscRealTimeDataScRsp = 0xF435CF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournReviveCostUpdateScNotify = 0xF436010u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournReviveAvatarScRsp = 0xF436240u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournTitanUpdateTitanBlessProgressScNotify = 0xF436600u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournAreaUpdateScNotify = 0xF436780u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournWeekChallengeUpdateScNotify = 0xF436810u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournDeleteArchiveScRsp = 0xF436890u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournRenameArchiveScRsp = 0xF436930u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournClearArchiveNameScNotify = 0xF4369E0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournGetAllArchiveScRsp = 0xF436AC0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournTakeExpRewardScRsp = 0xF436B40u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournExpNotify = 0xF436C10u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournHandBookNotify = 0xF436CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournGetPermanentTalentInfoScRsp = 0xF436D60u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournEnablePermanentTalentScRsp = 0xF437280u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournResetPermanentTalentScRsp = 0xF437300u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournGetSeasonTalentInfoScRsp = 0xF437380u;
    static constexpr ::std::uintptr_t kRva_m_OnRogueTournEnableSeasonTalentScRsp = 0xF437400u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournGetArchiveRepositoryScRsp = 0xF437490u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournGetAllBuildRefScRsp = 0xF437510u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournSaveBuildRefScRsp = 0xF4375A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournDeleteBuildRefScRsp = 0xF4377B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournRenameBuildRefScRsp = 0xF437830u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueTournPersonaRoomCardZoneUpdateScNotify = 0xF4378B0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueModifierAddNotify = 0xF4379D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRogueModifierUpdateNotify = 0xF437A70u;
    static constexpr ::std::uintptr_t kRva_u_u_SendSetRogueTournBuildRefAppliedHttpReq_b_u_35_2 = 0xF437B50u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefFavoriteHttpReq_b_u_36_2 = 0xF437BC0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefInteractDataHttpReq_b_u_38_2 = 0xF437BE0u;
    static constexpr ::std::uintptr_t kRva_m_SendGetRogueTournBuildRefHistoryHttpReq_b_u_41_2 = 0xF437C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournModule_TypeDefinitionIndex = 70940u;
#pragma pack(push, 1)
class RogueTournModule : public ::RPG::Client::BaseModule {
public:
    using u_u_O = ::RPG::Client::RogueTournModule__u_u_O;
    using u_u_c = ::RPG::Client::RogueTournModule__u_u_c;
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass129_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass129_0;
    using u_u_c_u_DisplayClass130_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass130_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass39_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass39_0;
    using u_u_c_u_DisplayClass40_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass40_0;
    using u_u_c_u_DisplayClass61_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass61_0;
    using u_u_c_u_DisplayClass61_1 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass61_1;
    using u_u_c_u_DisplayClass88_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass88_0;
    using u_u_c_u_DisplayClass89_0 = ::RPG::Client::RogueTournModule__u_u_c_u_DisplayClass89_0;
    ::RPG::Client::RogueTournBuildRefInfo* m_BuildRefInfo; // 0x10
    ::RPG::Client::RogueTournSeasonData* m_SeasonData; // 0x18
    ::RPG::Client::RogueTournPersonaTalentInfo* m_PersonaTalentInfo; // 0x20
    ::RPG::Client::RogueTournArchiveCollection* m_ArchiveCollection; // 0x28
    ::RPG::Client::RogueTournAvatarStrengthenInfo* m_AvatarStrengthenInfo; // 0x30
    ::System::Action* m_AutoShowCocoonAction; // 0x38
    ::RPG::Client::RogueTournCollectionInfo* m_CollectionInfo; // 0x40
    ::RPG::Client::RogueTournHandbookData* m_HandbookData; // 0x48
    ::System::Action* m_ShowEntrancePageQueryRspCallback; // 0x50
    ::RPG::Client::RogueTournDivisionCollection* m_DivisionCollection; // 0x58
    ::RPG::Client::Promises::Promise* m_ReqCollectionExhibitionDataPromise; // 0x60
    ::FIHMMMCPAOI* m_FormulaStoryFlow; // 0x68
    ::RPG::Client::RogueTournPermanentTalentInfo* m_PermanentTalentInfo; // 0x70
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_CachedAllBuildRefAvailableSpecificPathAvatars; // 0x78
    ::RPG::Client::RogueTournRepositoryData* m_RepositoryData; // 0x80
    ::Il2CppDictionary<::System::UInt32, ::RPG::AvatarSystem::IAvatar*>* m_CachedAvatars; // 0x88
    ::MAOBMOAAFGK* m_NotAutoShowEntrancePageChecker; // 0x90
    ::RPG::Client::Promises::Promise* m_WaitSwitchPathPromise; // 0x98
    ::RPG::Client::Promises::Promise* m_WaitGetRogueTournBuildRefStaticDataHttpRspPromise; // 0xA0
    ::RPG::Client::RogueTournRelicCocoonCollection* m_RelicCocoonCollention; // 0xA8
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::RogueFormulaData*>* m_CachedFormulaData; // 0xB0
    ::RPG::Client::RogueTournExpData* m_TournExpData; // 0xB8
    ::RPG::Client::IRogueTournGame* m_GameData; // 0xC0
    ::LAFGBJEFHPA* m_SettleFlow; // 0xC8
    ::RPG::Client::RogueTournExhibitionInfo* m_ExhibitionInfo; // 0xD0
    ::RPG::Client::Promises::Promise* m_WaitGetRogueTournBuildRefShareCodeDataRspPromise; // 0xD8
    ::RPG::Client::Promises::Promise* m_WaitChangeTeamMemberPromise; // 0xE0
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* m_CachedAllBuildRefAvailableAvatars; // 0xE8
    ::RPG::Client::RogueTournArchivedTalentInfo* m_ArchivedTalentInfo; // 0xF0
    ::RPG::Client::RogueTournWeekChallengeData* m_WeekChallengeData; // 0xF8
    ::RPG::Client::RogueTournAreaCollection* m_AreaCollection; // 0x100
    ::System::Boolean m_NeedShowAreaNameAfterTeleport; // 0x108
    ::System::Boolean m_IsWaitingAutoShowRogueTournEntrancePage; // 0x109
    ::std::uint8_t _tail_pad_0x10A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF42ECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAvatarCollection { static constexpr ::std::uintptr_t rva = 0xF422E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAvatarCollection"; using Fn = Fn_GetRogueAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetRogueAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETROGUEAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETROGUEAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedRogueTournAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedRogueTournAvatarCollection { static constexpr ::std::uintptr_t rva = 0xF4230D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedRogueTournAvatarCollection"; using Fn = Fn_GetSortedRogueTournAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetSortedRogueTournAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETSORTEDROGUETOURNAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETSORTEDROGUETOURNAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRogueAllSpecificPathAvatarCollection = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueAllSpecificPathAvatarCollection { static constexpr ::std::uintptr_t rva = 0xF423600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueAllSpecificPathAvatarCollection"; using Fn = Fn_GetRogueAllSpecificPathAvatarCollection; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetRogueAllSpecificPathAvatarCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETROGUEALLSPECIFICPATHAVATARCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETROGUEALLSPECIFICPATHAVATARCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRogueTournRegularModeCachedLineup = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_SetRogueTournRegularModeCachedLineup { static constexpr ::std::uintptr_t rva = 0xF4237E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRogueTournRegularModeCachedLineup"; using Fn = Fn_SetRogueTournRegularModeCachedLineup; };
    ::System::Void SetRogueTournRegularModeCachedLineup(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SETROGUETOURNREGULARMODECACHEDLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SETROGUETOURNREGULARMODECACHEDLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRogueTournWeekChallengeModeCachedLineup = ::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*);
    struct Hook_SetRogueTournWeekChallengeModeCachedLineup { static constexpr ::std::uintptr_t rva = 0xF423AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRogueTournWeekChallengeModeCachedLineup"; using Fn = Fn_SetRogueTournWeekChallengeModeCachedLineup; };
    ::System::Void SetRogueTournWeekChallengeModeCachedLineup(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SETROGUETOURNWEEKCHALLENGEMODECACHEDLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SETROGUETOURNWEEKCHALLENGEMODECACHEDLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarsFromLineupPrefList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetAvatarsFromLineupPrefList { static constexpr ::std::uintptr_t rva = 0xF423E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarsFromLineupPrefList"; using Fn = Fn_GetAvatarsFromLineupPrefList; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAvatarsFromLineupPrefList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETAVATARSFROMLINEUPPREFLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETAVATARSFROMLINEUPPREFLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvatarCanTrial = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarCanTrial { static constexpr ::std::uintptr_t rva = 0xF4243C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarCanTrial"; using Fn = Fn_IsAvatarCanTrial; };
    ::System::Boolean IsAvatarCanTrial(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ISAVATARCANTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ISAVATARCANTRIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrialAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrialAvatar { static constexpr ::std::uintptr_t rva = 0xF424310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatar"; using Fn = Fn_GetTrialAvatar; };
    ::RPG::AvatarSystem::IAvatar* GetTrialAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETTRIALAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETTRIALAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTrialAvatarBySpecialID = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTrialAvatarBySpecialID { static constexpr ::std::uintptr_t rva = 0xF424440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTrialAvatarBySpecialID"; using Fn = Fn_GetTrialAvatarBySpecialID; };
    ::RPG::AvatarSystem::IAvatar* GetTrialAvatarBySpecialID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETTRIALAVATARBYSPECIALID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETTRIALAVATARBYSPECIALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueTournAvatarComparer = ::RPG::Client::IAvatarComparer* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueTournAvatarComparer { static constexpr ::std::uintptr_t rva = 0xF423440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRogueTournAvatarComparer"; using Fn = Fn_GetRogueTournAvatarComparer; };
    ::RPG::Client::IAvatarComparer* GetRogueTournAvatarComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETROGUETOURNAVATARCOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarComparer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETROGUETOURNAVATARCOMPARER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryRefetchBuildRefStaticDataWithBlock = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryRefetchBuildRefStaticDataWithBlock { static constexpr ::std::uintptr_t rva = 0xF424490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefetchBuildRefStaticDataWithBlock"; using Fn = Fn_m_TryRefetchBuildRefStaticDataWithBlock; };
    ::RPG::Client::Promises::IPromise* m_TryRefetchBuildRefStaticDataWithBlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYREFETCHBUILDREFSTATICDATAWITHBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYREFETCHBUILDREFSTATICDATAWITHBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetAppliedHttpBuildRef = ::RPG::Client::RogueTournBuildRefHttpDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetAppliedHttpBuildRef { static constexpr ::std::uintptr_t rva = 0xF424B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetAppliedHttpBuildRef"; using Fn = Fn_m_TryGetAppliedHttpBuildRef; };
    ::RPG::Client::RogueTournBuildRefHttpDataItem* m_TryGetAppliedHttpBuildRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYGETAPPLIEDHTTPBUILDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefHttpDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYGETAPPLIEDHTTPBUILDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryClearAppliedBuildRefByHttpDeleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryClearAppliedBuildRefByHttpDeleted { static constexpr ::std::uintptr_t rva = 0xF424E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryClearAppliedBuildRefByHttpDeleted"; using Fn = Fn_m_TryClearAppliedBuildRefByHttpDeleted; };
    ::System::Void m_TryClearAppliedBuildRefByHttpDeleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARAPPLIEDBUILDREFBYHTTPDELETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARAPPLIEDBUILDREFBYHTTPDELETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAppliedHttpBuildRefID = ::RPG::Client::MongoObjectId (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAppliedHttpBuildRefID { static constexpr ::std::uintptr_t rva = 0xF4251C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAppliedHttpBuildRefID"; using Fn = Fn_get_CurAppliedHttpBuildRefID; };
    ::RPG::Client::MongoObjectId get_CurAppliedHttpBuildRefID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDHTTPBUILDREFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MongoObjectId (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDHTTPBUILDREFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBuildRefStaticDataURLPrefix = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBuildRefStaticDataURLPrefix { static constexpr ::std::uintptr_t rva = 0xF425420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBuildRefStaticDataURLPrefix"; using Fn = Fn_m_GetBuildRefStaticDataURLPrefix; };
    ::System::String* m_GetBuildRefStaticDataURLPrefix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFSTATICDATAURLPREFIX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFSTATICDATAURLPREFIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBuildRefAPIDomain = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBuildRefAPIDomain { static constexpr ::std::uintptr_t rva = 0xF4254C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBuildRefAPIDomain"; using Fn = Fn_m_GetBuildRefAPIDomain; };
    ::System::String* m_GetBuildRefAPIDomain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFAPIDOMAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFAPIDOMAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBuildRefAPIReqColorHeader = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBuildRefAPIReqColorHeader { static constexpr ::std::uintptr_t rva = 0xF425530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBuildRefAPIReqColorHeader"; using Fn = Fn_m_GetBuildRefAPIReqColorHeader; };
    ::Il2CppObject* m_GetBuildRefAPIReqColorHeader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFAPIREQCOLORHEADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFAPIREQCOLORHEADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuildRefH5URL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuildRefH5URL { static constexpr ::std::uintptr_t rva = 0xF4255F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuildRefH5URL"; using Fn = Fn_GetBuildRefH5URL; };
    ::System::String* GetBuildRefH5URL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFH5URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBuildRefH5URL_2 = ::System::String* (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*);
    struct Hook_GetBuildRefH5URL_2 { static constexpr ::std::uintptr_t rva = 0xF425680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuildRefH5URL"; using Fn = Fn_GetBuildRefH5URL_2; };
    ::System::String* GetBuildRefH5URL_2(::RPG::Client::MongoObjectId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFH5URL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::MongoObjectId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETBUILDREFH5URL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBuildRefH5Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuildRefH5Enabled { static constexpr ::std::uintptr_t rva = 0xF4257B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBuildRefH5Enabled"; using Fn = Fn_get_IsBuildRefH5Enabled; };
    ::System::Boolean get_IsBuildRefH5Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFH5ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFH5ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareAuthorizedRequest = ::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_m_PrepareAuthorizedRequest { static constexpr ::std::uintptr_t rva = 0xF425860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareAuthorizedRequest"; using Fn = Fn_m_PrepareAuthorizedRequest; };
    ::Il2CppObject* m_PrepareAuthorizedRequest(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_PREPAREAUTHORIZEDREQUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_PREPAREAUTHORIZEDREQUEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PrepareRequestColorHeader = ::System::Void (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*);
    struct Hook_m_PrepareRequestColorHeader { static constexpr ::std::uintptr_t rva = 0xF425B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareRequestColorHeader"; using Fn = Fn_m_PrepareRequestColorHeader; };
    ::System::Void m_PrepareRequestColorHeader(::GHHJNCOAIJF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_PREPAREREQUESTCOLORHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_PREPAREREQUESTCOLORHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendGetRogueTournBuildRefStaticDataHttpReq = ::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendGetRogueTournBuildRefStaticDataHttpReq { static constexpr ::std::uintptr_t rva = 0xF4246F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetRogueTournBuildRefStaticDataHttpReq"; using Fn = Fn_SendGetRogueTournBuildRefStaticDataHttpReq; };
    ::RPG::Client::Promises::IPromise* SendGetRogueTournBuildRefStaticDataHttpReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefStaticDataCdnHttpReq = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefStaticDataCdnHttpReq { static constexpr ::std::uintptr_t rva = 0xF425E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetRogueTournBuildRefStaticDataCdnHttpReq"; using Fn = Fn_m_SendGetRogueTournBuildRefStaticDataCdnHttpReq; };
    ::Il2CppObject* m_SendGetRogueTournBuildRefStaticDataCdnHttpReq(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATACDNHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATACDNHTTPREQ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefStaticDataApiHttpReq = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefStaticDataApiHttpReq { static constexpr ::std::uintptr_t rva = 0xF426320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendGetRogueTournBuildRefStaticDataApiHttpReq"; using Fn = Fn_m_SendGetRogueTournBuildRefStaticDataApiHttpReq; };
    ::Il2CppObject* m_SendGetRogueTournBuildRefStaticDataApiHttpReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATAAPIHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFSTATICDATAAPIHTTPREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AbortSentGetRogueTournBuildRefStaticDataHttpReq = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_AbortSentGetRogueTournBuildRefStaticDataHttpReq { static constexpr ::std::uintptr_t rva = 0xF4269F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AbortSentGetRogueTournBuildRefStaticDataHttpReq"; using Fn = Fn_AbortSentGetRogueTournBuildRefStaticDataHttpReq; };
    ::System::Void AbortSentGetRogueTournBuildRefStaticDataHttpReq(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ABORTSENTGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ABORTSENTGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaitSentGetRogueTournBuildRefStaticDataHttpReq = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_WaitSentGetRogueTournBuildRefStaticDataHttpReq { static constexpr ::std::uintptr_t rva = 0xF426AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitSentGetRogueTournBuildRefStaticDataHttpReq"; using Fn = Fn_WaitSentGetRogueTournBuildRefStaticDataHttpReq; };
    ::RPG::Client::Promises::IPromise* WaitSentGetRogueTournBuildRefStaticDataHttpReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_WAITSENTGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_WAITSENTGETROGUETOURNBUILDREFSTATICDATAHTTPREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SendSetRogueTournBuildRefAppliedHttpReq = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SendSetRogueTournBuildRefAppliedHttpReq { static constexpr ::std::uintptr_t rva = 0xF426B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SendSetRogueTournBuildRefAppliedHttpReq"; using Fn = Fn_m_SendSetRogueTournBuildRefAppliedHttpReq; };
    ::RPG::Client::Promises::IPromise* m_SendSetRogueTournBuildRefAppliedHttpReq(::RPG::Client::MongoObjectId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFAPPLIEDHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFAPPLIEDHTTPREQ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetRogueTournBuildRefFavoriteHttpReq = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_SendGetRogueTournBuildRefFavoriteHttpReq { static constexpr ::std::uintptr_t rva = 0xF427210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetRogueTournBuildRefFavoriteHttpReq"; using Fn = Fn_SendGetRogueTournBuildRefFavoriteHttpReq; };
    ::RPG::Client::Promises::IPromise* SendGetRogueTournBuildRefFavoriteHttpReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFFAVORITEHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFFAVORITEHTTPREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendGetRogueTournBuildRefInteractDataHttpReq = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::Client::MongoObjectId>*, const ::MethodInfo*);
    struct Hook_SendGetRogueTournBuildRefInteractDataHttpReq { static constexpr ::std::uintptr_t rva = 0xF427860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetRogueTournBuildRefInteractDataHttpReq"; using Fn = Fn_SendGetRogueTournBuildRefInteractDataHttpReq; };
    ::RPG::Client::Promises::IPromise* SendGetRogueTournBuildRefInteractDataHttpReq(::Il2CppList<::RPG::Client::MongoObjectId>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFINTERACTDATAHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppList<::RPG::Client::MongoObjectId>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFINTERACTDATAHTTPREQ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendSetRogueTournBuildRefLikeHttpReq = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendSetRogueTournBuildRefLikeHttpReq { static constexpr ::std::uintptr_t rva = 0xF427FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSetRogueTournBuildRefLikeHttpReq"; using Fn = Fn_SendSetRogueTournBuildRefLikeHttpReq; };
    ::RPG::Client::Promises::IPromise* SendSetRogueTournBuildRefLikeHttpReq(::RPG::Client::MongoObjectId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFLIKEHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFLIKEHTTPREQ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendSetRogueTournBuildRefFavoriteHttpReq = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SendSetRogueTournBuildRefFavoriteHttpReq { static constexpr ::std::uintptr_t rva = 0xF4286F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSetRogueTournBuildRefFavoriteHttpReq"; using Fn = Fn_SendSetRogueTournBuildRefFavoriteHttpReq; };
    ::RPG::Client::Promises::IPromise* SendSetRogueTournBuildRefFavoriteHttpReq(::RPG::Client::MongoObjectId a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFFAVORITEHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFFAVORITEHTTPREQ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SendGetRogueTournBuildRefHistoryHttpReq = ::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendGetRogueTournBuildRefHistoryHttpReq { static constexpr ::std::uintptr_t rva = 0xF428DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendGetRogueTournBuildRefHistoryHttpReq"; using Fn = Fn_SendGetRogueTournBuildRefHistoryHttpReq; };
    ::Il2CppObject* SendGetRogueTournBuildRefHistoryHttpReq(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFHISTORYHTTPREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFHISTORYHTTPREQ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetRogueTournBuildRefStaticDataHttpRsp = ::System::Void (*)(void*, ::GKLHNHFCDBL*, const ::MethodInfo*);
    struct Hook_m_OnGetRogueTournBuildRefStaticDataHttpRsp { static constexpr ::std::uintptr_t rva = 0xF429790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRogueTournBuildRefStaticDataHttpRsp"; using Fn = Fn_m_OnGetRogueTournBuildRefStaticDataHttpRsp; };
    ::System::Void m_OnGetRogueTournBuildRefStaticDataHttpRsp(::GKLHNHFCDBL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFSTATICDATAHTTPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GKLHNHFCDBL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFSTATICDATAHTTPRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetRogueTournBuildRefAppliedHttpRsp = ::System::Void (*)(void*, ::MPJLKGGKKFH*, const ::MethodInfo*);
    struct Hook_m_OnSetRogueTournBuildRefAppliedHttpRsp { static constexpr ::std::uintptr_t rva = 0xF4298E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRogueTournBuildRefAppliedHttpRsp"; using Fn = Fn_m_OnSetRogueTournBuildRefAppliedHttpRsp; };
    ::System::Void m_OnSetRogueTournBuildRefAppliedHttpRsp(::MPJLKGGKKFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFAPPLIEDHTTPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MPJLKGGKKFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFAPPLIEDHTTPRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetRogueTournBuildRefFavoriteHttpRsp = ::System::Void (*)(void*, ::AFFHHHEJEFH*, const ::MethodInfo*);
    struct Hook_m_OnGetRogueTournBuildRefFavoriteHttpRsp { static constexpr ::std::uintptr_t rva = 0xF429940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRogueTournBuildRefFavoriteHttpRsp"; using Fn = Fn_m_OnGetRogueTournBuildRefFavoriteHttpRsp; };
    ::System::Void m_OnGetRogueTournBuildRefFavoriteHttpRsp(::AFFHHHEJEFH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFFAVORITEHTTPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AFFHHHEJEFH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFFAVORITEHTTPRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetRogueTournBuildRefInteractDataHttpRsp = ::System::Void (*)(void*, ::FFDPILCDNLE*, const ::MethodInfo*);
    struct Hook_m_OnGetRogueTournBuildRefInteractDataHttpRsp { static constexpr ::std::uintptr_t rva = 0xF4299D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRogueTournBuildRefInteractDataHttpRsp"; using Fn = Fn_m_OnGetRogueTournBuildRefInteractDataHttpRsp; };
    ::System::Void m_OnGetRogueTournBuildRefInteractDataHttpRsp(::FFDPILCDNLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFINTERACTDATAHTTPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFDPILCDNLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFINTERACTDATAHTTPRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSetRogueTournBuildRefLikeHttpRsp = ::System::Void (*)(void*, ::MNKPPNJIFLL*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnSetRogueTournBuildRefLikeHttpRsp { static constexpr ::std::uintptr_t rva = 0xF429D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRogueTournBuildRefLikeHttpRsp"; using Fn = Fn_m_OnSetRogueTournBuildRefLikeHttpRsp; };
    ::System::Void m_OnSetRogueTournBuildRefLikeHttpRsp(::MNKPPNJIFLL* a1, ::RPG::Client::MongoObjectId a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFLIKEHTTPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNKPPNJIFLL*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFLIKEHTTPRSP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnSetRogueTournBuildRefFavoriteHttpRsp = ::System::Void (*)(void*, ::BICALEAAKEL*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_OnSetRogueTournBuildRefFavoriteHttpRsp { static constexpr ::std::uintptr_t rva = 0xF429E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRogueTournBuildRefFavoriteHttpRsp"; using Fn = Fn_m_OnSetRogueTournBuildRefFavoriteHttpRsp; };
    ::System::Void m_OnSetRogueTournBuildRefFavoriteHttpRsp(::BICALEAAKEL* a1, ::RPG::Client::MongoObjectId a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFFAVORITEHTTPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BICALEAAKEL*, ::RPG::Client::MongoObjectId, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUETOURNBUILDREFFAVORITEHTTPRSP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnGetRogueTournBuildRefHistoryHttpRsp = ::System::Void (*)(void*, ::RPG::Client::GetRogueTournBuildRefHistoryHttpRsp*, const ::MethodInfo*);
    struct Hook_m_OnGetRogueTournBuildRefHistoryHttpRsp { static constexpr ::std::uintptr_t rva = 0xF429E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetRogueTournBuildRefHistoryHttpRsp"; using Fn = Fn_m_OnGetRogueTournBuildRefHistoryHttpRsp; };
    ::System::Void m_OnGetRogueTournBuildRefHistoryHttpRsp(::RPG::Client::GetRogueTournBuildRefHistoryHttpRsp* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFHISTORYHTTPRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GetRogueTournBuildRefHistoryHttpRsp*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONGETROGUETOURNBUILDREFHISTORYHTTPRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnHttpError = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OnHttpError { static constexpr ::std::uintptr_t rva = 0xF429EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHttpError"; using Fn = Fn_m_OnHttpError; };
    ::System::Void m_OnHttpError(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONHTTPERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONHTTPERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WaitGetRogueTournBuildRefShareCodeDataReq = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_WaitGetRogueTournBuildRefShareCodeDataReq { static constexpr ::std::uintptr_t rva = 0xF42A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitGetRogueTournBuildRefShareCodeDataReq"; using Fn = Fn_WaitGetRogueTournBuildRefShareCodeDataReq; };
    ::RPG::Client::Promises::IPromise* WaitGetRogueTournBuildRefShareCodeDataReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_WAITGETROGUETOURNBUILDREFSHARECODEDATAREQ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_WAITGETROGUETOURNBUILDREFSHARECODEDATAREQ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddBuildRefServerArchive = ::System::Void (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*);
    struct Hook_AddBuildRefServerArchive { static constexpr ::std::uintptr_t rva = 0xF42A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBuildRefServerArchive"; using Fn = Fn_AddBuildRefServerArchive; };
    ::System::Void AddBuildRefServerArchive(::RPG::Client::RogueTournBuildRefShareCodeDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ADDBUILDREFSERVERARCHIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ADDBUILDREFSERVERARCHIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsShareCodeSlotFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShareCodeSlotFull { static constexpr ::std::uintptr_t rva = 0xF42A400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShareCodeSlotFull"; using Fn = Fn_IsShareCodeSlotFull; };
    ::System::Boolean IsShareCodeSlotFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ISSHARECODESLOTFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ISSHARECODESLOTFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryGetAppliedShareCodeBuildRef = ::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryGetAppliedShareCodeBuildRef { static constexpr ::std::uintptr_t rva = 0xF42A460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetAppliedShareCodeBuildRef"; using Fn = Fn_m_TryGetAppliedShareCodeBuildRef; };
    ::RPG::Client::RogueTournBuildRefShareCodeDataItem* m_TryGetAppliedShareCodeBuildRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYGETAPPLIEDSHARECODEBUILDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefShareCodeDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYGETAPPLIEDSHARECODEBUILDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryClearAppliedBuildRefByArchiveDeleted = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryClearAppliedBuildRefByArchiveDeleted { static constexpr ::std::uintptr_t rva = 0xF42A710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryClearAppliedBuildRefByArchiveDeleted"; using Fn = Fn_m_TryClearAppliedBuildRefByArchiveDeleted; };
    ::System::Void m_TryClearAppliedBuildRefByArchiveDeleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARAPPLIEDBUILDREFBYARCHIVEDELETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARAPPLIEDBUILDREFBYARCHIVEDELETED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TrySetShareCodeBuildRefLatestApplyTime = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*);
    struct Hook_m_TrySetShareCodeBuildRefLatestApplyTime { static constexpr ::std::uintptr_t rva = 0xF42A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySetShareCodeBuildRefLatestApplyTime"; using Fn = Fn_m_TrySetShareCodeBuildRefLatestApplyTime; };
    ::RPG::Client::Promises::IPromise* m_TrySetShareCodeBuildRefLatestApplyTime(::RPG::Client::RogueTournBuildRefShareCodeDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYSETSHARECODEBUILDREFLATESTAPPLYTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::RogueTournBuildRefShareCodeDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYSETSHARECODEBUILDREFLATESTAPPLYTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBuildRefShareCodeEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuildRefShareCodeEnabled { static constexpr ::std::uintptr_t rva = 0xF42AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBuildRefShareCodeEnabled"; using Fn = Fn_get_IsBuildRefShareCodeEnabled; };
    ::System::Boolean get_IsBuildRefShareCodeEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFSHARECODEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFSHARECODEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBuildRefShareCodeRenameEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuildRefShareCodeRenameEnabled { static constexpr ::std::uintptr_t rva = 0xF42AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBuildRefShareCodeRenameEnabled"; using Fn = Fn_get_IsBuildRefShareCodeRenameEnabled; };
    ::System::Boolean get_IsBuildRefShareCodeRenameEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFSHARECODERENAMEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFSHARECODERENAMEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyRogueTournBuildRef = ::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Guid, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_ApplyRogueTournBuildRef { static constexpr ::std::uintptr_t rva = 0xF42ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyRogueTournBuildRef"; using Fn = Fn_ApplyRogueTournBuildRef; };
    ::RPG::Client::Promises::IPromise* ApplyRogueTournBuildRef(::RPG::Client::IRogueTournBuildRefDataItem* a1, ::System::Guid a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_APPLYROGUETOURNBUILDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::RPG::Client::IRogueTournBuildRefDataItem*, ::System::Guid, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_APPLYROGUETOURNBUILDREF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CancelAppliedRogueTournBuildRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelAppliedRogueTournBuildRef { static constexpr ::std::uintptr_t rva = 0xF42BC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAppliedRogueTournBuildRef"; using Fn = Fn_CancelAppliedRogueTournBuildRef; };
    ::System::Void CancelAppliedRogueTournBuildRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_CANCELAPPLIEDROGUETOURNBUILDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_CANCELAPPLIEDROGUETOURNBUILDREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnMultipleAvatarPathsChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMultipleAvatarPathsChanged { static constexpr ::std::uintptr_t rva = 0xF42BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMultipleAvatarPathsChanged"; using Fn = Fn_m_OnMultipleAvatarPathsChanged; };
    ::System::Void m_OnMultipleAvatarPathsChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONMULTIPLEAVATARPATHSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONMULTIPLEAVATARPATHSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTeamDataRefresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTeamDataRefresh { static constexpr ::std::uintptr_t rva = 0xF42BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTeamDataRefresh"; using Fn = Fn_m_OnTeamDataRefresh; };
    ::System::Void m_OnTeamDataRefresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONTEAMDATAREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONTEAMDATAREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFeatureSwitched = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFeatureSwitched { static constexpr ::std::uintptr_t rva = 0xF42BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFeatureSwitched"; using Fn = Fn_m_OnFeatureSwitched; };
    ::System::Void m_OnFeatureSwitched(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONFEATURESWITCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONFEATURESWITCHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearAppliedBuildRef = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAppliedBuildRef { static constexpr ::std::uintptr_t rva = 0xF4250B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAppliedBuildRef"; using Fn = Fn_m_ClearAppliedBuildRef; };
    ::System::Void m_ClearAppliedBuildRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_CLEARAPPLIEDBUILDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_CLEARAPPLIEDBUILDREF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBuildRefEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuildRefEnabled { static constexpr ::std::uintptr_t rva = 0xF425D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBuildRefEnabled"; using Fn = Fn_get_IsBuildRefEnabled; };
    ::System::Boolean get_IsBuildRefEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ISBUILDREFENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAnyBuildRefApplied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAnyBuildRefApplied { static constexpr ::std::uintptr_t rva = 0xF42BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAnyBuildRefApplied"; using Fn = Fn_get_IsAnyBuildRefApplied; };
    ::System::Boolean get_IsAnyBuildRefApplied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ISANYBUILDREFAPPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ISANYBUILDREFAPPLIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAppliedBuildRefData = ::RPG::Client::IRogueTournBuildRefDataItem* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAppliedBuildRefData { static constexpr ::std::uintptr_t rva = 0xF42BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAppliedBuildRefData"; using Fn = Fn_get_CurAppliedBuildRefData; };
    ::RPG::Client::IRogueTournBuildRefDataItem* get_CurAppliedBuildRefData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDBUILDREFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournBuildRefDataItem* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDBUILDREFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAppliedBuildRefUnionIndex = ::RPG::Client::RogueTournBuildRefUnionIndex (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAppliedBuildRefUnionIndex { static constexpr ::std::uintptr_t rva = 0xF4252C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAppliedBuildRefUnionIndex"; using Fn = Fn_get_CurAppliedBuildRefUnionIndex; };
    ::RPG::Client::RogueTournBuildRefUnionIndex get_CurAppliedBuildRefUnionIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDBUILDREFUNIONINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefUnionIndex (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_CURAPPLIEDBUILDREFUNIONINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurBuildRefApplyReportBehaviorID = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurBuildRefApplyReportBehaviorID { static constexpr ::std::uintptr_t rva = 0xF42C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurBuildRefApplyReportBehaviorID"; using Fn = Fn_get_CurBuildRefApplyReportBehaviorID; };
    ::System::Guid get_CurBuildRefApplyReportBehaviorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_CURBUILDREFAPPLYREPORTBEHAVIORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_CURBUILDREFAPPLYREPORTBEHAVIORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearAllCaches = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearAllCaches { static constexpr ::std::uintptr_t rva = 0xF42C370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearAllCaches"; using Fn = Fn_m_ClearAllCaches; };
    ::System::Void m_ClearAllCaches(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_CLEARALLCACHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_CLEARALLCACHES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCachedFormulaData = ::RPG::Client::RogueFormulaData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCachedFormulaData { static constexpr ::std::uintptr_t rva = 0xF42C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedFormulaData"; using Fn = Fn_GetCachedFormulaData; };
    ::RPG::Client::RogueFormulaData* GetCachedFormulaData(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDFORMULADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDFORMULADATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCachedAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCachedAvatar { static constexpr ::std::uintptr_t rva = 0xF42C610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedAvatar"; using Fn = Fn_GetCachedAvatar; };
    ::RPG::AvatarSystem::IAvatar* GetCachedAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCachedAllBuildRefAvailableAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCachedAllBuildRefAvailableAvatars { static constexpr ::std::uintptr_t rva = 0xF42C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedAllBuildRefAvailableAvatars"; using Fn = Fn_GetCachedAllBuildRefAvailableAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetCachedAllBuildRefAvailableAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDALLBUILDREFAVAILABLEAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDALLBUILDREFAVAILABLEAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCachedAllBuildRefAvailableSpecificPathAvatars = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCachedAllBuildRefAvailableSpecificPathAvatars { static constexpr ::std::uintptr_t rva = 0xF42C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCachedAllBuildRefAvailableSpecificPathAvatars"; using Fn = Fn_GetCachedAllBuildRefAvailableSpecificPathAvatars; };
    ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetCachedAllBuildRefAvailableSpecificPathAvatars(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDALLBUILDREFAVAILABLESPECIFICPATHAVATARS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETCACHEDALLBUILDREFAVAILABLESPECIFICPATHAVATARS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearBuildRefAvailableAvatarsCache = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBuildRefAvailableAvatarsCache { static constexpr ::std::uintptr_t rva = 0xF42C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBuildRefAvailableAvatarsCache"; using Fn = Fn_ClearBuildRefAvailableAvatarsCache; };
    ::System::Void ClearBuildRefAvailableAvatarsCache(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_CLEARBUILDREFAVAILABLEAVATARSCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_CLEARBUILDREFAVAILABLEAVATARSCACHE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCollectionExhibitionPageFromEntrancePromised = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ShowCollectionExhibitionPageFromEntrancePromised { static constexpr ::std::uintptr_t rva = 0xF42C820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCollectionExhibitionPageFromEntrancePromised"; using Fn = Fn_ShowCollectionExhibitionPageFromEntrancePromised; };
    ::Il2CppObject* ShowCollectionExhibitionPageFromEntrancePromised(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMENTRANCEPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMENTRANCEPROMISED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowCollectionExhibitionPageFromCollectionBoothPropPromised = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowCollectionExhibitionPageFromCollectionBoothPropPromised { static constexpr ::std::uintptr_t rva = 0xF42CB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCollectionExhibitionPageFromCollectionBoothPropPromised"; using Fn = Fn_ShowCollectionExhibitionPageFromCollectionBoothPropPromised; };
    ::Il2CppObject* ShowCollectionExhibitionPageFromCollectionBoothPropPromised(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMCOLLECTIONBOOTHPROPPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMCOLLECTIONBOOTHPROPPROMISED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowCollectionExhibitionPageFromExhibitionBoothPropPromised = ::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ShowCollectionExhibitionPageFromExhibitionBoothPropPromised { static constexpr ::std::uintptr_t rva = 0xF42CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowCollectionExhibitionPageFromExhibitionBoothPropPromised"; using Fn = Fn_ShowCollectionExhibitionPageFromExhibitionBoothPropPromised; };
    ::Il2CppObject* ShowCollectionExhibitionPageFromExhibitionBoothPropPromised(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMEXHIBITIONBOOTHPROPPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SHOWCOLLECTIONEXHIBITIONPAGEFROMEXHIBITIONBOOTHPROPPROMISED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RequestCollectionExhibitionDataPromised = ::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestCollectionExhibitionDataPromised { static constexpr ::std::uintptr_t rva = 0xF42C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestCollectionExhibitionDataPromised"; using Fn = Fn_m_RequestCollectionExhibitionDataPromised; };
    ::RPG::Client::Promises::Promise* m_RequestCollectionExhibitionDataPromised(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_REQUESTCOLLECTIONEXHIBITIONDATAPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::Promise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_REQUESTCOLLECTIONEXHIBITIONDATAPROMISED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CollectionInfo = ::RPG::Client::RogueTournCollectionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CollectionInfo { static constexpr ::std::uintptr_t rva = 0xF42CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollectionInfo"; using Fn = Fn_get_CollectionInfo; };
    ::RPG::Client::RogueTournCollectionInfo* get_CollectionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_COLLECTIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournCollectionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_COLLECTIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExhibitionInfo = ::RPG::Client::RogueTournExhibitionInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExhibitionInfo { static constexpr ::std::uintptr_t rva = 0xF42CE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExhibitionInfo"; using Fn = Fn_get_ExhibitionInfo; };
    ::RPG::Client::RogueTournExhibitionInfo* get_ExhibitionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_EXHIBITIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournExhibitionInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_EXHIBITIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddCollectionExhibitionPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddCollectionExhibitionPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF42CE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddCollectionExhibitionPacketHandlers"; using Fn = Fn_m_AddCollectionExhibitionPacketHandlers; };
    ::System::Void m_AddCollectionExhibitionPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ADDCOLLECTIONEXHIBITIONPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ADDCOLLECTIONEXHIBITIONPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdCommonRogueQueryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdCommonRogueQueryScRsp { static constexpr ::std::uintptr_t rva = 0xF42D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdCommonRogueQueryScRsp"; using Fn = Fn_m_OnCmdCommonRogueQueryScRsp; };
    ::System::Void m_OnCmdCommonRogueQueryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDCOMMONROGUEQUERYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDCOMMONROGUEQUERYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetRogueCollectionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetRogueCollectionScRsp { static constexpr ::std::uintptr_t rva = 0xF42D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRogueCollectionScRsp"; using Fn = Fn_m_OnSetRogueCollectionScRsp; };
    ::System::Void m_OnSetRogueCollectionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUECOLLECTIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUECOLLECTIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSetRogueExhibitionScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSetRogueExhibitionScRsp { static constexpr ::std::uintptr_t rva = 0xF42D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSetRogueExhibitionScRsp"; using Fn = Fn_m_OnSetRogueExhibitionScRsp; };
    ::System::Void m_OnSetRogueExhibitionScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUEEXHIBITIONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONSETROGUEEXHIBITIONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LeaveRougeRelic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveRougeRelic { static constexpr ::std::uintptr_t rva = 0xF42DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveRougeRelic"; using Fn = Fn_LeaveRougeRelic; };
    ::System::Void LeaveRougeRelic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_LEAVEROUGERELIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_LEAVEROUGERELIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrySendRogueTournGetCurRogueCocoonInfoCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TrySendRogueTournGetCurRogueCocoonInfoCsReq { static constexpr ::std::uintptr_t rva = 0xF42DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySendRogueTournGetCurRogueCocoonInfoCsReq"; using Fn = Fn_TrySendRogueTournGetCurRogueCocoonInfoCsReq; };
    ::System::Void TrySendRogueTournGetCurRogueCocoonInfoCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYSENDROGUETOURNGETCURROGUECOCOONINFOCSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYSENDROGUETOURNGETCURROGUECOCOONINFOCSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowCocoonAction = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_SetAutoShowCocoonAction { static constexpr ::std::uintptr_t rva = 0xF42DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowCocoonAction"; using Fn = Fn_SetAutoShowCocoonAction; };
    ::System::Void SetAutoShowCocoonAction(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SETAUTOSHOWCOCOONACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SETAUTOSHOWCOCOONACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurBattleArchiveData = ::RPG::Client::RogueTournArchiveData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurBattleArchiveData { static constexpr ::std::uintptr_t rva = 0xF42DE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurBattleArchiveData"; using Fn = Fn_GetCurBattleArchiveData; };
    ::RPG::Client::RogueTournArchiveData* GetCurBattleArchiveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETCURBATTLEARCHIVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournArchiveData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETCURBATTLEARCHIVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddRogueCocoonPackHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddRogueCocoonPackHandlers { static constexpr ::std::uintptr_t rva = 0xF42DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddRogueCocoonPackHandlers"; using Fn = Fn_m_AddRogueCocoonPackHandlers; };
    ::System::Void m_AddRogueCocoonPackHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ADDROGUECOCOONPACKHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ADDROGUECOCOONPACKHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournEnterRogueCocoonSceneScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournEnterRogueCocoonSceneScRsp { static constexpr ::std::uintptr_t rva = 0xF42E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournEnterRogueCocoonSceneScRsp"; using Fn = Fn_m_OnCmdRogueTournEnterRogueCocoonSceneScRsp; };
    ::System::Void m_OnCmdRogueTournEnterRogueCocoonSceneScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERROGUECOCOONSCENESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERROGUECOCOONSCENESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournLeaveRogueCocoonSceneScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournLeaveRogueCocoonSceneScRsp { static constexpr ::std::uintptr_t rva = 0xF42E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournLeaveRogueCocoonSceneScRsp"; using Fn = Fn_m_OnCmdRogueTournLeaveRogueCocoonSceneScRsp; };
    ::System::Void m_OnCmdRogueTournLeaveRogueCocoonSceneScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEAVEROGUECOCOONSCENESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEAVEROGUECOCOONSCENESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournGetCurRogueCocoonInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournGetCurRogueCocoonInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF42E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournGetCurRogueCocoonInfoScRsp"; using Fn = Fn_m_OnCmdRogueTournGetCurRogueCocoonInfoScRsp; };
    ::System::Void m_OnCmdRogueTournGetCurRogueCocoonInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETCURROGUECOCOONINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETCURROGUECOCOONINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdEnterSceneByServerScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdEnterSceneByServerScNotify { static constexpr ::std::uintptr_t rva = 0xF42E6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdEnterSceneByServerScNotify"; using Fn = Fn_m_OnCmdEnterSceneByServerScNotify; };
    ::System::Void m_OnCmdEnterSceneByServerScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDENTERSCENEBYSERVERSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDENTERSCENEBYSERVERSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournUseSuperRewardKeyScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournUseSuperRewardKeyScRsp { static constexpr ::std::uintptr_t rva = 0xF42E990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournUseSuperRewardKeyScRsp"; using Fn = Fn_m_OnCmdRogueTournUseSuperRewardKeyScRsp; };
    ::System::Void m_OnCmdRogueTournUseSuperRewardKeyScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNUSESUPERREWARDKEYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNUSESUPERREWARDKEYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_MoveTournRelicModeMap = ::System::Void (*)(void*, ::KHNBFDNKLHE*, ::PKPICFPDHEO*, const ::MethodInfo*);
    struct Hook_m_MoveTournRelicModeMap { static constexpr ::std::uintptr_t rva = 0xF42E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MoveTournRelicModeMap"; using Fn = Fn_m_MoveTournRelicModeMap; };
    ::System::Void m_MoveTournRelicModeMap(::KHNBFDNKLHE* a1, ::PKPICFPDHEO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_MOVETOURNRELICMODEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHNBFDNKLHE*, ::PKPICFPDHEO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_MOVETOURNRELICMODEMAP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TryAutoShowCocoonPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoShowCocoonPage { static constexpr ::std::uintptr_t rva = 0xF42EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoShowCocoonPage"; using Fn = Fn_m_TryAutoShowCocoonPage; };
    ::System::Void m_TryAutoShowCocoonPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWCOCOONPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWCOCOONPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicCocoonCollention = ::RPG::Client::RogueTournRelicCocoonCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicCocoonCollention { static constexpr ::std::uintptr_t rva = 0xF42DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicCocoonCollention"; using Fn = Fn_get_RelicCocoonCollention; };
    ::RPG::Client::RogueTournRelicCocoonCollection* get_RelicCocoonCollention(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_RELICCOCOONCOLLENTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRelicCocoonCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_RELICCOCOONCOLLENTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF42F1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF42F480u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReconnect { static constexpr ::std::uintptr_t rva = 0xF42FDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnReconnect"; using Fn = Fn_OnReconnect; };
    ::System::Void OnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnReconnect() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xF4300B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xF430200u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_TryAutoShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAutoShow { static constexpr ::std::uintptr_t rva = 0xF4304E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAutoShow"; using Fn = Fn_TryAutoShow; };
    ::System::Void TryAutoShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNeedShowAreaNameAfterTeleport = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetNeedShowAreaNameAfterTeleport { static constexpr ::std::uintptr_t rva = 0xF430880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNeedShowAreaNameAfterTeleport"; using Fn = Fn_SetNeedShowAreaNameAfterTeleport; };
    ::System::Void SetNeedShowAreaNameAfterTeleport(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SETNEEDSHOWAREANAMEAFTERTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SETNEEDSHOWAREANAMEAFTERTELEPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowAreaNameAfterTeleport = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowAreaNameAfterTeleport { static constexpr ::std::uintptr_t rva = 0xF4308D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowAreaNameAfterTeleport"; using Fn = Fn_TryShowAreaNameAfterTeleport; };
    ::System::Boolean TryShowAreaNameAfterTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYSHOWAREANAMEAFTERTELEPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYSHOWAREANAMEAFTERTELEPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsInRogueTournBossChallengeBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsInRogueTournBossChallengeBattle { static constexpr ::std::uintptr_t rva = 0xF430980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInRogueTournBossChallengeBattle"; using Fn = Fn_IsInRogueTournBossChallengeBattle; };
    ::System::Boolean IsInRogueTournBossChallengeBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ISINROGUETOURNBOSSCHALLENGEBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ISINROGUETOURNBOSSCHALLENGEBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAutoShowEntrancePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetAutoShowEntrancePage { static constexpr ::std::uintptr_t rva = 0xF430E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoShowEntrancePage"; using Fn = Fn_SetAutoShowEntrancePage; };
    ::System::Void SetAutoShowEntrancePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SETAUTOSHOWENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SETAUTOSHOWENTRANCEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowEntrancePagePromised = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowEntrancePagePromised { static constexpr ::std::uintptr_t rva = 0xF430EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowEntrancePagePromised"; using Fn = Fn_ShowEntrancePagePromised; };
    ::Il2CppObject* ShowEntrancePagePromised(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SHOWENTRANCEPAGEPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SHOWENTRANCEPAGEPROMISED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShowModeSelectPagePromised = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_ShowModeSelectPagePromised { static constexpr ::std::uintptr_t rva = 0xF431160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowModeSelectPagePromised"; using Fn = Fn_ShowModeSelectPagePromised; };
    ::Il2CppObject* ShowModeSelectPagePromised(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SHOWMODESELECTPAGEPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SHOWMODESELECTPAGEPROMISED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvailableBuffTypeList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAvailableBuffTypeList { static constexpr ::std::uintptr_t rva = 0xF4313E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvailableBuffTypeList"; using Fn = Fn_GetAvailableBuffTypeList; };
    ::Il2CppList<::System::UInt32>* GetAvailableBuffTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GETAVAILABLEBUFFTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GETAVAILABLEBUFFTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRogueTournSettleFlowDispose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueTournSettleFlowDispose { static constexpr ::std::uintptr_t rva = 0xF431510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueTournSettleFlowDispose"; using Fn = Fn_m_OnRogueTournSettleFlowDispose; };
    ::System::Void m_OnRogueTournSettleFlowDispose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNSETTLEFLOWDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNSETTLEFLOWDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRogueTournTriggerFormulaStoryFlow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueTournTriggerFormulaStoryFlow { static constexpr ::std::uintptr_t rva = 0xF4315D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueTournTriggerFormulaStoryFlow"; using Fn = Fn_m_OnRogueTournTriggerFormulaStoryFlow; };
    ::System::Void m_OnRogueTournTriggerFormulaStoryFlow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNTRIGGERFORMULASTORYFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNTRIGGERFORMULASTORYFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRogueTournFormulaStoryFlowDispose = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueTournFormulaStoryFlowDispose { static constexpr ::std::uintptr_t rva = 0xF431670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueTournFormulaStoryFlowDispose"; using Fn = Fn_m_OnRogueTournFormulaStoryFlowDispose; };
    ::System::Void m_OnRogueTournFormulaStoryFlowDispose(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNFORMULASTORYFLOWDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNFORMULASTORYFLOWDISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPlayerDailyRefreshing = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnPlayerDailyRefreshing { static constexpr ::std::uintptr_t rva = 0xF431730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPlayerDailyRefreshing"; using Fn = Fn_m_OnPlayerDailyRefreshing; };
    ::System::Void m_OnPlayerDailyRefreshing(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONPLAYERDAILYREFRESHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONPLAYERDAILYREFRESHING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGameSessionData = ::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*);
    struct Hook_m_SyncGameSessionData { static constexpr ::std::uintptr_t rva = 0xF431840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGameSessionData"; using Fn = Fn_m_SyncGameSessionData; };
    ::System::Void m_SyncGameSessionData(::PFLOIHLLMEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SYNCGAMESESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SYNCGAMESESSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_DisposeGameData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeGameData { static constexpr ::std::uintptr_t rva = 0xF42FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeGameData"; using Fn = Fn_m_DisposeGameData; };
    ::System::Void m_DisposeGameData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_DISPOSEGAMEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_DISPOSEGAMEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeSettleFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeSettleFlow { static constexpr ::std::uintptr_t rva = 0xF42FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeSettleFlow"; using Fn = Fn_m_DisposeSettleFlow; };
    ::System::Void m_DisposeSettleFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_DISPOSESETTLEFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_DISPOSESETTLEFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryCreateFormulaStoryFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryCreateFormulaStoryFlow { static constexpr ::std::uintptr_t rva = 0xF431DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryCreateFormulaStoryFlow"; using Fn = Fn_m_TryCreateFormulaStoryFlow; };
    ::System::Void m_TryCreateFormulaStoryFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYCREATEFORMULASTORYFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYCREATEFORMULASTORYFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisposeFormulaStoryFlow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisposeFormulaStoryFlow { static constexpr ::std::uintptr_t rva = 0xF42FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisposeFormulaStoryFlow"; using Fn = Fn_m_DisposeFormulaStoryFlow; };
    ::System::Void m_DisposeFormulaStoryFlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_DISPOSEFORMULASTORYFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_DISPOSEFORMULASTORYFLOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAutoShowFormulaStory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoShowFormulaStory { static constexpr ::std::uintptr_t rva = 0xF4305C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoShowFormulaStory"; using Fn = Fn_m_TryAutoShowFormulaStory; };
    ::System::Void m_TryAutoShowFormulaStory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWFORMULASTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWFORMULASTORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryAutoShowSelectRogueTournEntrancePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryAutoShowSelectRogueTournEntrancePage { static constexpr ::std::uintptr_t rva = 0xF430620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryAutoShowSelectRogueTournEntrancePage"; using Fn = Fn_m_TryAutoShowSelectRogueTournEntrancePage; };
    ::System::Void m_TryAutoShowSelectRogueTournEntrancePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWSELECTROGUETOURNENTRANCEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYAUTOSHOWSELECTROGUETOURNENTRANCEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearOutdatedRedDotData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearOutdatedRedDotData { static constexpr ::std::uintptr_t rva = 0xF431F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearOutdatedRedDotData"; using Fn = Fn_m_ClearOutdatedRedDotData; };
    ::System::Void m_ClearOutdatedRedDotData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_CLEAROUTDATEDREDDOTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_CLEAROUTDATEDREDDOTDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryResetRedDotByNewMainTourn = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryResetRedDotByNewMainTourn { static constexpr ::std::uintptr_t rva = 0xF431FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryResetRedDotByNewMainTourn"; using Fn = Fn_m_TryResetRedDotByNewMainTourn; };
    ::System::Void m_TryResetRedDotByNewMainTourn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYRESETREDDOTBYNEWMAINTOURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYRESETREDDOTBYNEWMAINTOURN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryClearRedDotByPermanentGuidePassed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryClearRedDotByPermanentGuidePassed { static constexpr ::std::uintptr_t rva = 0xF432120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryClearRedDotByPermanentGuidePassed"; using Fn = Fn_m_TryClearRedDotByPermanentGuidePassed; };
    ::System::Void m_TryClearRedDotByPermanentGuidePassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARREDDOTBYPERMANENTGUIDEPASSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_TRYCLEARREDDOTBYPERMANENTGUIDEPASSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RequestArchiveData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RequestArchiveData { static constexpr ::std::uintptr_t rva = 0xF431780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RequestArchiveData"; using Fn = Fn_m_RequestArchiveData; };
    ::System::Void m_RequestArchiveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_REQUESTARCHIVEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_REQUESTARCHIVEDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::RogueTournModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF432560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::RogueTournModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_GameData = ::RPG::Client::IRogueTournGame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameData { static constexpr ::std::uintptr_t rva = 0xF4325E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameData"; using Fn = Fn_get_GameData; };
    ::RPG::Client::IRogueTournGame* get_GameData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_GAMEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueTournGame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_GAMEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasGameInProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasGameInProgress { static constexpr ::std::uintptr_t rva = 0xF42BB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGameInProgress"; using Fn = Fn_get_HasGameInProgress; };
    ::System::Boolean get_HasGameInProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_HASGAMEINPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_HASGAMEINPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurMainTournID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurMainTournID { static constexpr ::std::uintptr_t rva = 0xF432630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurMainTournID"; using Fn = Fn_get_CurMainTournID; };
    ::System::UInt32 get_CurMainTournID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_CURMAINTOURNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_CURMAINTOURNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurSubTournID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurSubTournID { static constexpr ::std::uintptr_t rva = 0xF432680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurSubTournID"; using Fn = Fn_get_CurSubTournID; };
    ::System::UInt32 get_CurSubTournID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_CURSUBTOURNID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_CURSUBTOURNID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurTournMode = ::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTournMode { static constexpr ::std::uintptr_t rva = 0xF4326D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTournMode"; using Fn = Fn_get_CurTournMode; };
    ::RPG::GameCore::RogueTournMode get_CurTournMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_CURTOURNMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueTournMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_CURTOURNMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SeasonData = ::RPG::Client::RogueTournSeasonData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonData { static constexpr ::std::uintptr_t rva = 0xF432740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonData"; using Fn = Fn_get_SeasonData; };
    ::RPG::Client::RogueTournSeasonData* get_SeasonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_SEASONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournSeasonData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_SEASONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AreaCollection = ::RPG::Client::RogueTournAreaCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AreaCollection { static constexpr ::std::uintptr_t rva = 0xF432780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AreaCollection"; using Fn = Fn_get_AreaCollection; };
    ::RPG::Client::RogueTournAreaCollection* get_AreaCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_AREACOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAreaCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_AREACOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArchiveCollection = ::RPG::Client::RogueTournArchiveCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArchiveCollection { static constexpr ::std::uintptr_t rva = 0xF4327D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArchiveCollection"; using Fn = Fn_get_ArchiveCollection; };
    ::RPG::Client::RogueTournArchiveCollection* get_ArchiveCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ARCHIVECOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournArchiveCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ARCHIVECOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeekChallengeData = ::RPG::Client::RogueTournWeekChallengeData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeekChallengeData { static constexpr ::std::uintptr_t rva = 0xF432810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeekChallengeData"; using Fn = Fn_get_WeekChallengeData; };
    ::RPG::Client::RogueTournWeekChallengeData* get_WeekChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_WEEKCHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournWeekChallengeData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_WEEKCHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TournExpData = ::RPG::Client::RogueTournExpData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TournExpData { static constexpr ::std::uintptr_t rva = 0xF432860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TournExpData"; using Fn = Fn_get_TournExpData; };
    ::RPG::Client::RogueTournExpData* get_TournExpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_TOURNEXPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournExpData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_TOURNEXPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HandbookData = ::RPG::Client::RogueTournHandbookData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HandbookData { static constexpr ::std::uintptr_t rva = 0xF4328B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HandbookData"; using Fn = Fn_get_HandbookData; };
    ::RPG::Client::RogueTournHandbookData* get_HandbookData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_HANDBOOKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournHandbookData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_HANDBOOKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PermanentTalentInfo = ::RPG::Client::RogueTournPermanentTalentInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PermanentTalentInfo { static constexpr ::std::uintptr_t rva = 0xF4328F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PermanentTalentInfo"; using Fn = Fn_get_PermanentTalentInfo; };
    ::RPG::Client::RogueTournPermanentTalentInfo* get_PermanentTalentInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_PERMANENTTALENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPermanentTalentInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_PERMANENTTALENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ArchivedTalentInfo = ::RPG::Client::RogueTournArchivedTalentInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ArchivedTalentInfo { static constexpr ::std::uintptr_t rva = 0xF432930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ArchivedTalentInfo"; using Fn = Fn_get_ArchivedTalentInfo; };
    ::RPG::Client::RogueTournArchivedTalentInfo* get_ArchivedTalentInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ARCHIVEDTALENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournArchivedTalentInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ARCHIVEDTALENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PersonaTalentInfo = ::RPG::Client::RogueTournPersonaTalentInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PersonaTalentInfo { static constexpr ::std::uintptr_t rva = 0xF432980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PersonaTalentInfo"; using Fn = Fn_get_PersonaTalentInfo; };
    ::RPG::Client::RogueTournPersonaTalentInfo* get_PersonaTalentInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_PERSONATALENTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournPersonaTalentInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_PERSONATALENTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RepositoryData = ::RPG::Client::RogueTournRepositoryData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RepositoryData { static constexpr ::std::uintptr_t rva = 0xF4329C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RepositoryData"; using Fn = Fn_get_RepositoryData; };
    ::RPG::Client::RogueTournRepositoryData* get_RepositoryData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_REPOSITORYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournRepositoryData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_REPOSITORYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DivisionCollection = ::RPG::Client::RogueTournDivisionCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DivisionCollection { static constexpr ::std::uintptr_t rva = 0xF432A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DivisionCollection"; using Fn = Fn_get_DivisionCollection; };
    ::RPG::Client::RogueTournDivisionCollection* get_DivisionCollection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_DIVISIONCOLLECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournDivisionCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_DIVISIONCOLLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuildRefInfo = ::RPG::Client::RogueTournBuildRefInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuildRefInfo { static constexpr ::std::uintptr_t rva = 0xF432A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildRefInfo"; using Fn = Fn_get_BuildRefInfo; };
    ::RPG::Client::RogueTournBuildRefInfo* get_BuildRefInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_BUILDREFINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournBuildRefInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_BUILDREFINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarStrengthenInfo = ::RPG::Client::RogueTournAvatarStrengthenInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarStrengthenInfo { static constexpr ::std::uintptr_t rva = 0xF432A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarStrengthenInfo"; using Fn = Fn_get_AvatarStrengthenInfo; };
    ::RPG::Client::RogueTournAvatarStrengthenInfo* get_AvatarStrengthenInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_AVATARSTRENGTHENINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournAvatarStrengthenInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_AVATARSTRENGTHENINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGotoNoticeAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGotoNoticeAvailable { static constexpr ::std::uintptr_t rva = 0xF432AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGotoNoticeAvailable"; using Fn = Fn_get_IsGotoNoticeAvailable; };
    ::System::Boolean get_IsGotoNoticeAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ISGOTONOTICEAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ISGOTONOTICEAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NoticeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoticeID { static constexpr ::std::uintptr_t rva = 0xF432B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoticeID"; using Fn = Fn_get_NoticeID; };
    ::System::UInt32 get_NoticeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_NOTICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_NOTICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NoticePicType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NoticePicType { static constexpr ::std::uintptr_t rva = 0xF432BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NoticePicType"; using Fn = Fn_get_NoticePicType; };
    ::System::UInt32 get_NoticePicType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_NOTICEPICTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_NOTICEPICTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGodModeAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGodModeAvailable { static constexpr ::std::uintptr_t rva = 0xF432C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGodModeAvailable"; using Fn = Fn_get_IsGodModeAvailable; };
    ::System::Boolean get_IsGodModeAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ISGODMODEAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ISGODMODEAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAutoShowEntrancePageAfterGotoPromised = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoShowEntrancePageAfterGotoPromised { static constexpr ::std::uintptr_t rva = 0xF432DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoShowEntrancePageAfterGotoPromised"; using Fn = Fn_get_IsAutoShowEntrancePageAfterGotoPromised; };
    ::Il2CppObject* get_IsAutoShowEntrancePageAfterGotoPromised(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_ISAUTOSHOWENTRANCEPAGEAFTERGOTOPROMISED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_ISAUTOSHOWENTRANCEPAGEAFTERGOTOPROMISED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WebH5URL = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WebH5URL { static constexpr ::std::uintptr_t rva = 0xF432FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WebH5URL"; using Fn = Fn_get_WebH5URL; };
    ::System::String* get_WebH5URL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_GET_WEBH5URL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_GET_WEBH5URL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xF433050u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdRogueTournQueryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournQueryScRsp { static constexpr ::std::uintptr_t rva = 0xF434610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournQueryScRsp"; using Fn = Fn_m_OnCmdRogueTournQueryScRsp; };
    ::System::Void m_OnCmdRogueTournQueryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNQUERYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNQUERYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournStartScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournStartScRsp { static constexpr ::std::uintptr_t rva = 0xF434990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournStartScRsp"; using Fn = Fn_m_OnCmdRogueTournStartScRsp; };
    ::System::Void m_OnCmdRogueTournStartScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSTARTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSTARTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournEnterScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournEnterScRsp { static constexpr ::std::uintptr_t rva = 0xF434E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournEnterScRsp"; using Fn = Fn_m_OnCmdRogueTournEnterScRsp; };
    ::System::Void m_OnCmdRogueTournEnterScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshCoin = ::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*);
    struct Hook_m_RefreshCoin { static constexpr ::std::uintptr_t rva = 0xF434A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCoin"; using Fn = Fn_m_RefreshCoin; };
    ::System::Void m_RefreshCoin(::PFLOIHLLMEE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_REFRESHCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PFLOIHLLMEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_REFRESHCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournLeaveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournLeaveScRsp { static constexpr ::std::uintptr_t rva = 0xF434F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournLeaveScRsp"; using Fn = Fn_m_OnCmdRogueTournLeaveScRsp; };
    ::System::Void m_OnCmdRogueTournLeaveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEAVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEAVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournSettleScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournSettleScRsp { static constexpr ::std::uintptr_t rva = 0xF434FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournSettleScRsp"; using Fn = Fn_m_OnCmdRogueTournSettleScRsp; };
    ::System::Void m_OnCmdRogueTournSettleScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSETTLESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSETTLESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournBattleFailSettleInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournBattleFailSettleInfoScNotify { static constexpr ::std::uintptr_t rva = 0xF4351A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournBattleFailSettleInfoScNotify"; using Fn = Fn_m_OnCmdRogueTournBattleFailSettleInfoScNotify; };
    ::System::Void m_OnCmdRogueTournBattleFailSettleInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNBATTLEFAILSETTLEINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNBATTLEFAILSETTLEINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournGetSettleInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournGetSettleInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF435390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournGetSettleInfoScRsp"; using Fn = Fn_m_OnCmdRogueTournGetSettleInfoScRsp; };
    ::System::Void m_OnCmdRogueTournGetSettleInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETSETTLEINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETSETTLEINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournConfirmSettleScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournConfirmSettleScRsp { static constexpr ::std::uintptr_t rva = 0xF435470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournConfirmSettleScRsp"; using Fn = Fn_m_OnCmdRogueTournConfirmSettleScRsp; };
    ::System::Void m_OnCmdRogueTournConfirmSettleScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNCONFIRMSETTLESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNCONFIRMSETTLESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournEnterRoomScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournEnterRoomScRsp { static constexpr ::std::uintptr_t rva = 0xF435690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournEnterRoomScRsp"; using Fn = Fn_m_OnCmdRogueTournEnterRoomScRsp; };
    ::System::Void m_OnCmdRogueTournEnterRoomScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERROOMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERROOMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournEnterLayerScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournEnterLayerScRsp { static constexpr ::std::uintptr_t rva = 0xF435850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournEnterLayerScRsp"; using Fn = Fn_m_OnCmdRogueTournEnterLayerScRsp; };
    ::System::Void m_OnCmdRogueTournEnterLayerScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERLAYERSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENTERLAYERSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournLevelInfoUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournLevelInfoUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF435A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournLevelInfoUpdateScNotify"; using Fn = Fn_m_OnCmdRogueTournLevelInfoUpdateScNotify; };
    ::System::Void m_OnCmdRogueTournLevelInfoUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEVELINFOUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNLEVELINFOUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournGetMiscRealTimeDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournGetMiscRealTimeDataScRsp { static constexpr ::std::uintptr_t rva = 0xF435CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournGetMiscRealTimeDataScRsp"; using Fn = Fn_m_OnCmdRogueTournGetMiscRealTimeDataScRsp; };
    ::System::Void m_OnCmdRogueTournGetMiscRealTimeDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETMISCREALTIMEDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETMISCREALTIMEDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournReviveCostUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournReviveCostUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF436010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournReviveCostUpdateScNotify"; using Fn = Fn_m_OnCmdRogueTournReviveCostUpdateScNotify; };
    ::System::Void m_OnCmdRogueTournReviveCostUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNREVIVECOSTUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNREVIVECOSTUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournReviveAvatarScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournReviveAvatarScRsp { static constexpr ::std::uintptr_t rva = 0xF436240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournReviveAvatarScRsp"; using Fn = Fn_m_OnCmdRogueTournReviveAvatarScRsp; };
    ::System::Void m_OnCmdRogueTournReviveAvatarScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNREVIVEAVATARSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNREVIVEAVATARSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournTitanUpdateTitanBlessProgressScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournTitanUpdateTitanBlessProgressScNotify { static constexpr ::std::uintptr_t rva = 0xF436600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournTitanUpdateTitanBlessProgressScNotify"; using Fn = Fn_m_OnCmdRogueTournTitanUpdateTitanBlessProgressScNotify; };
    ::System::Void m_OnCmdRogueTournTitanUpdateTitanBlessProgressScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNTITANUPDATETITANBLESSPROGRESSSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNTITANUPDATETITANBLESSPROGRESSSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournAreaUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournAreaUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF436780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournAreaUpdateScNotify"; using Fn = Fn_m_OnCmdRogueTournAreaUpdateScNotify; };
    ::System::Void m_OnCmdRogueTournAreaUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNAREAUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNAREAUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournWeekChallengeUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournWeekChallengeUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF436810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournWeekChallengeUpdateScNotify"; using Fn = Fn_m_OnCmdRogueTournWeekChallengeUpdateScNotify; };
    ::System::Void m_OnCmdRogueTournWeekChallengeUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNWEEKCHALLENGEUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNWEEKCHALLENGEUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournDeleteArchiveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournDeleteArchiveScRsp { static constexpr ::std::uintptr_t rva = 0xF436890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournDeleteArchiveScRsp"; using Fn = Fn_m_OnCmdRogueTournDeleteArchiveScRsp; };
    ::System::Void m_OnCmdRogueTournDeleteArchiveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNDELETEARCHIVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNDELETEARCHIVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournRenameArchiveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournRenameArchiveScRsp { static constexpr ::std::uintptr_t rva = 0xF436930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournRenameArchiveScRsp"; using Fn = Fn_m_OnCmdRogueTournRenameArchiveScRsp; };
    ::System::Void m_OnCmdRogueTournRenameArchiveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRENAMEARCHIVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRENAMEARCHIVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournClearArchiveNameScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournClearArchiveNameScNotify { static constexpr ::std::uintptr_t rva = 0xF4369E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournClearArchiveNameScNotify"; using Fn = Fn_m_OnCmdRogueTournClearArchiveNameScNotify; };
    ::System::Void m_OnCmdRogueTournClearArchiveNameScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNCLEARARCHIVENAMESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNCLEARARCHIVENAMESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournGetAllArchiveScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournGetAllArchiveScRsp { static constexpr ::std::uintptr_t rva = 0xF436AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournGetAllArchiveScRsp"; using Fn = Fn_m_OnCmdRogueTournGetAllArchiveScRsp; };
    ::System::Void m_OnCmdRogueTournGetAllArchiveScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETALLARCHIVESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETALLARCHIVESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournTakeExpRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournTakeExpRewardScRsp { static constexpr ::std::uintptr_t rva = 0xF436B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournTakeExpRewardScRsp"; using Fn = Fn_m_OnCmdRogueTournTakeExpRewardScRsp; };
    ::System::Void m_OnCmdRogueTournTakeExpRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNTAKEEXPREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNTAKEEXPREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournExpNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournExpNotify { static constexpr ::std::uintptr_t rva = 0xF436C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournExpNotify"; using Fn = Fn_m_OnCmdRogueTournExpNotify; };
    ::System::Void m_OnCmdRogueTournExpNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNEXPNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNEXPNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournHandBookNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournHandBookNotify { static constexpr ::std::uintptr_t rva = 0xF436CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournHandBookNotify"; using Fn = Fn_m_OnCmdRogueTournHandBookNotify; };
    ::System::Void m_OnCmdRogueTournHandBookNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNHANDBOOKNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNHANDBOOKNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournGetPermanentTalentInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournGetPermanentTalentInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF436D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournGetPermanentTalentInfoScRsp"; using Fn = Fn_m_OnCmdRogueTournGetPermanentTalentInfoScRsp; };
    ::System::Void m_OnCmdRogueTournGetPermanentTalentInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETPERMANENTTALENTINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETPERMANENTTALENTINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournEnablePermanentTalentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournEnablePermanentTalentScRsp { static constexpr ::std::uintptr_t rva = 0xF437280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournEnablePermanentTalentScRsp"; using Fn = Fn_m_OnCmdRogueTournEnablePermanentTalentScRsp; };
    ::System::Void m_OnCmdRogueTournEnablePermanentTalentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENABLEPERMANENTTALENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNENABLEPERMANENTTALENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournResetPermanentTalentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournResetPermanentTalentScRsp { static constexpr ::std::uintptr_t rva = 0xF437300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournResetPermanentTalentScRsp"; using Fn = Fn_m_OnCmdRogueTournResetPermanentTalentScRsp; };
    ::System::Void m_OnCmdRogueTournResetPermanentTalentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRESETPERMANENTTALENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRESETPERMANENTTALENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournGetSeasonTalentInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournGetSeasonTalentInfoScRsp { static constexpr ::std::uintptr_t rva = 0xF437380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournGetSeasonTalentInfoScRsp"; using Fn = Fn_m_OnCmdRogueTournGetSeasonTalentInfoScRsp; };
    ::System::Void m_OnCmdRogueTournGetSeasonTalentInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETSEASONTALENTINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETSEASONTALENTINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnRogueTournEnableSeasonTalentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnRogueTournEnableSeasonTalentScRsp { static constexpr ::std::uintptr_t rva = 0xF437400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRogueTournEnableSeasonTalentScRsp"; using Fn = Fn_m_OnRogueTournEnableSeasonTalentScRsp; };
    ::System::Void m_OnRogueTournEnableSeasonTalentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNENABLESEASONTALENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONROGUETOURNENABLESEASONTALENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournGetArchiveRepositoryScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournGetArchiveRepositoryScRsp { static constexpr ::std::uintptr_t rva = 0xF437490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournGetArchiveRepositoryScRsp"; using Fn = Fn_m_OnCmdRogueTournGetArchiveRepositoryScRsp; };
    ::System::Void m_OnCmdRogueTournGetArchiveRepositoryScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETARCHIVEREPOSITORYSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETARCHIVEREPOSITORYSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournGetAllBuildRefScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournGetAllBuildRefScRsp { static constexpr ::std::uintptr_t rva = 0xF437510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournGetAllBuildRefScRsp"; using Fn = Fn_m_OnCmdRogueTournGetAllBuildRefScRsp; };
    ::System::Void m_OnCmdRogueTournGetAllBuildRefScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETALLBUILDREFSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNGETALLBUILDREFSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournSaveBuildRefScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournSaveBuildRefScRsp { static constexpr ::std::uintptr_t rva = 0xF4375A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournSaveBuildRefScRsp"; using Fn = Fn_m_OnCmdRogueTournSaveBuildRefScRsp; };
    ::System::Void m_OnCmdRogueTournSaveBuildRefScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSAVEBUILDREFSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNSAVEBUILDREFSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournDeleteBuildRefScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournDeleteBuildRefScRsp { static constexpr ::std::uintptr_t rva = 0xF4377B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournDeleteBuildRefScRsp"; using Fn = Fn_m_OnCmdRogueTournDeleteBuildRefScRsp; };
    ::System::Void m_OnCmdRogueTournDeleteBuildRefScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNDELETEBUILDREFSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNDELETEBUILDREFSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournRenameBuildRefScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournRenameBuildRefScRsp { static constexpr ::std::uintptr_t rva = 0xF437830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournRenameBuildRefScRsp"; using Fn = Fn_m_OnCmdRogueTournRenameBuildRefScRsp; };
    ::System::Void m_OnCmdRogueTournRenameBuildRefScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRENAMEBUILDREFSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNRENAMEBUILDREFSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueTournPersonaRoomCardZoneUpdateScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueTournPersonaRoomCardZoneUpdateScNotify { static constexpr ::std::uintptr_t rva = 0xF4378B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueTournPersonaRoomCardZoneUpdateScNotify"; using Fn = Fn_m_OnCmdRogueTournPersonaRoomCardZoneUpdateScNotify; };
    ::System::Void m_OnCmdRogueTournPersonaRoomCardZoneUpdateScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNPERSONAROOMCARDZONEUPDATESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUETOURNPERSONAROOMCARDZONEUPDATESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueModifierAddNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueModifierAddNotify { static constexpr ::std::uintptr_t rva = 0xF4379D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueModifierAddNotify"; using Fn = Fn_m_OnCmdRogueModifierAddNotify; };
    ::System::Void m_OnCmdRogueModifierAddNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUEMODIFIERADDNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUEMODIFIERADDNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRogueModifierUpdateNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRogueModifierUpdateNotify { static constexpr ::std::uintptr_t rva = 0xF437A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRogueModifierUpdateNotify"; using Fn = Fn_m_OnCmdRogueModifierUpdateNotify; };
    ::System::Void m_OnCmdRogueModifierUpdateNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUEMODIFIERUPDATENOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_ONCMDROGUEMODIFIERUPDATENOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_SendSetRogueTournBuildRefAppliedHttpReq_b_u_35_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_SendSetRogueTournBuildRefAppliedHttpReq_b_u_35_2 { static constexpr ::std::uintptr_t rva = 0xF437B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SendSetRogueTournBuildRefAppliedHttpReq>b__35_2"; using Fn = Fn_u_u_SendSetRogueTournBuildRefAppliedHttpReq_b_u_35_2; };
    ::System::Void u_u_SendSetRogueTournBuildRefAppliedHttpReq_b_u_35_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFAPPLIEDHTTPREQ_B_35_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDSETROGUETOURNBUILDREFAPPLIEDHTTPREQ_B_35_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefFavoriteHttpReq_b_u_36_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefFavoriteHttpReq_b_u_36_2 { static constexpr ::std::uintptr_t rva = 0xF437BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefFavoriteHttpReq>b__36_2"; using Fn = Fn_m_SendGetRogueTournBuildRefFavoriteHttpReq_b_u_36_2; };
    ::System::Void m_SendGetRogueTournBuildRefFavoriteHttpReq_b_u_36_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFFAVORITEHTTPREQ_B_36_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFFAVORITEHTTPREQ_B_36_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefInteractDataHttpReq_b_u_38_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefInteractDataHttpReq_b_u_38_2 { static constexpr ::std::uintptr_t rva = 0xF437BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefInteractDataHttpReq>b__38_2"; using Fn = Fn_m_SendGetRogueTournBuildRefInteractDataHttpReq_b_u_38_2; };
    ::System::Void m_SendGetRogueTournBuildRefInteractDataHttpReq_b_u_38_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFINTERACTDATAHTTPREQ_B_38_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFINTERACTDATAHTTPREQ_B_38_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SendGetRogueTournBuildRefHistoryHttpReq_b_u_41_2 = ::RPG::Client::GetRogueTournBuildRefHistoryHttpRsp* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SendGetRogueTournBuildRefHistoryHttpReq_b_u_41_2 { static constexpr ::std::uintptr_t rva = 0xF437C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SendGetRogueTournBuildRefHistoryHttpReq>b__41_2"; using Fn = Fn_m_SendGetRogueTournBuildRefHistoryHttpReq_b_u_41_2; };
    ::RPG::Client::GetRogueTournBuildRefHistoryHttpRsp* m_SendGetRogueTournBuildRefHistoryHttpReq_b_u_41_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFHISTORYHTTPREQ_B_41_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GetRogueTournBuildRefHistoryHttpRsp* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUETOURNMODULE_SENDGETROGUETOURNBUILDREFHISTORYHTTPREQ_B_41_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournModule) == 0x110, "RogueTournModule size mismatch");
static_assert(offsetof(RogueTournModule, m_BuildRefInfo) == 0x10, "RogueTournModule.m_BuildRefInfo offset mismatch");
static_assert(offsetof(RogueTournModule, m_SeasonData) == 0x18, "RogueTournModule.m_SeasonData offset mismatch");
static_assert(offsetof(RogueTournModule, m_PersonaTalentInfo) == 0x20, "RogueTournModule.m_PersonaTalentInfo offset mismatch");
static_assert(offsetof(RogueTournModule, m_ArchiveCollection) == 0x28, "RogueTournModule.m_ArchiveCollection offset mismatch");
static_assert(offsetof(RogueTournModule, m_AvatarStrengthenInfo) == 0x30, "RogueTournModule.m_AvatarStrengthenInfo offset mismatch");
static_assert(offsetof(RogueTournModule, m_AutoShowCocoonAction) == 0x38, "RogueTournModule.m_AutoShowCocoonAction offset mismatch");
static_assert(offsetof(RogueTournModule, m_CollectionInfo) == 0x40, "RogueTournModule.m_CollectionInfo offset mismatch");
static_assert(offsetof(RogueTournModule, m_HandbookData) == 0x48, "RogueTournModule.m_HandbookData offset mismatch");
static_assert(offsetof(RogueTournModule, m_ShowEntrancePageQueryRspCallback) == 0x50, "RogueTournModule.m_ShowEntrancePageQueryRspCallback offset mismatch");
static_assert(offsetof(RogueTournModule, m_DivisionCollection) == 0x58, "RogueTournModule.m_DivisionCollection offset mismatch");
static_assert(offsetof(RogueTournModule, m_ReqCollectionExhibitionDataPromise) == 0x60, "RogueTournModule.m_ReqCollectionExhibitionDataPromise offset mismatch");
static_assert(offsetof(RogueTournModule, m_FormulaStoryFlow) == 0x68, "RogueTournModule.m_FormulaStoryFlow offset mismatch");
static_assert(offsetof(RogueTournModule, m_PermanentTalentInfo) == 0x70, "RogueTournModule.m_PermanentTalentInfo offset mismatch");
static_assert(offsetof(RogueTournModule, m_CachedAllBuildRefAvailableSpecificPathAvatars) == 0x78, "RogueTournModule.m_CachedAllBuildRefAvailableSpecificPathAvatars offset mismatch");
static_assert(offsetof(RogueTournModule, m_RepositoryData) == 0x80, "RogueTournModule.m_RepositoryData offset mismatch");
static_assert(offsetof(RogueTournModule, m_CachedAvatars) == 0x88, "RogueTournModule.m_CachedAvatars offset mismatch");
static_assert(offsetof(RogueTournModule, m_NotAutoShowEntrancePageChecker) == 0x90, "RogueTournModule.m_NotAutoShowEntrancePageChecker offset mismatch");
static_assert(offsetof(RogueTournModule, m_WaitSwitchPathPromise) == 0x98, "RogueTournModule.m_WaitSwitchPathPromise offset mismatch");
static_assert(offsetof(RogueTournModule, m_WaitGetRogueTournBuildRefStaticDataHttpRspPromise) == 0xA0, "RogueTournModule.m_WaitGetRogueTournBuildRefStaticDataHttpRspPromise offset mismatch");
static_assert(offsetof(RogueTournModule, m_RelicCocoonCollention) == 0xA8, "RogueTournModule.m_RelicCocoonCollention offset mismatch");
static_assert(offsetof(RogueTournModule, m_CachedFormulaData) == 0xB0, "RogueTournModule.m_CachedFormulaData offset mismatch");
static_assert(offsetof(RogueTournModule, m_TournExpData) == 0xB8, "RogueTournModule.m_TournExpData offset mismatch");
static_assert(offsetof(RogueTournModule, m_GameData) == 0xC0, "RogueTournModule.m_GameData offset mismatch");
static_assert(offsetof(RogueTournModule, m_SettleFlow) == 0xC8, "RogueTournModule.m_SettleFlow offset mismatch");
static_assert(offsetof(RogueTournModule, m_ExhibitionInfo) == 0xD0, "RogueTournModule.m_ExhibitionInfo offset mismatch");
static_assert(offsetof(RogueTournModule, m_WaitGetRogueTournBuildRefShareCodeDataRspPromise) == 0xD8, "RogueTournModule.m_WaitGetRogueTournBuildRefShareCodeDataRspPromise offset mismatch");
static_assert(offsetof(RogueTournModule, m_WaitChangeTeamMemberPromise) == 0xE0, "RogueTournModule.m_WaitChangeTeamMemberPromise offset mismatch");
static_assert(offsetof(RogueTournModule, m_CachedAllBuildRefAvailableAvatars) == 0xE8, "RogueTournModule.m_CachedAllBuildRefAvailableAvatars offset mismatch");
static_assert(offsetof(RogueTournModule, m_ArchivedTalentInfo) == 0xF0, "RogueTournModule.m_ArchivedTalentInfo offset mismatch");
static_assert(offsetof(RogueTournModule, m_WeekChallengeData) == 0xF8, "RogueTournModule.m_WeekChallengeData offset mismatch");
static_assert(offsetof(RogueTournModule, m_AreaCollection) == 0x100, "RogueTournModule.m_AreaCollection offset mismatch");
static_assert(offsetof(RogueTournModule, m_NeedShowAreaNameAfterTeleport) == 0x108, "RogueTournModule.m_NeedShowAreaNameAfterTeleport offset mismatch");
static_assert(offsetof(RogueTournModule, m_IsWaitingAutoShowRogueTournEntrancePage) == 0x109, "RogueTournModule.m_IsWaitingAutoShowRogueTournEntrancePage offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
