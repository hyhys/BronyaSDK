#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/eq/EquipUiData.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sl/SlotUiData.h"

#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xD704290)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETACTIVITYDATA_OFFSET UNITYSDK_OFFSET(0xD6F8250)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISALLLIGHTCONEREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD6F8320)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISALLTIMELIMITREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xD6F8370)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWLIGHTCONEREWARDREDDOT_OFFSET UNITYSDK_OFFSET(0xD6F83F0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWLIGHTCONEREWARDNEW_OFFSET UNITYSDK_OFFSET(0xD6F8440)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETLIGHTCONEREWARDNEWSEEN_OFFSET UNITYSDK_OFFSET(0xD6F84C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWTIMELIMITREWARDNEW_OFFSET UNITYSDK_OFFSET(0xD6F8520)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETTIMELIMITREWARDNEWSEEN_OFFSET UNITYSDK_OFFSET(0xD6F85C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITLIGHTCONEREWARD_OFFSET UNITYSDK_OFFSET(0xD6F8620)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_LIGHTCONEREWARD_OFFSET UNITYSDK_OFFSET(0xD6F86A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_LIGHTCONEREWARD_OFFSET UNITYSDK_OFFSET(0xD6F86B0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITAVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xD6F86C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITAVATARCONFIGDIC_OFFSET UNITYSDK_OFFSET(0xD6F8730)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITTEAMINFOMODIFIERSOURCE_OFFSET UNITYSDK_OFFSET(0xD6F8E70)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CREATEAVATARTAGCONFIG_OFFSET UNITYSDK_OFFSET(0xD6F92D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARCONFIG_OFFSET UNITYSDK_OFFSET(0xD6F9320)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROPERTYITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xD6F9450)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCORRECTAVATARIDBYGENDER_OFFSET UNITYSDK_OFFSET(0xD6F94E0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLAVATARPROPERTYITEMCONFIGS_OFFSET UNITYSDK_OFFSET(0xD6F9610)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CREATEAVATARPROPERTYITEM_OFFSET UNITYSDK_OFFSET(0xD6F9810)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROMOTIONCONFIG_OFFSET UNITYSDK_OFFSET(0xD6F9890)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROMOTIONDATABYSTAR_OFFSET UNITYSDK_OFFSET(0xD6F9B00)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARLONGPRESSTIPSHOW_OFFSET UNITYSDK_OFFSET(0xD6F9CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETIDLELIVEAVATARLONGPRESSTIPSHOW_OFFSET UNITYSDK_OFFSET(0xD6F9E10)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARHASSEEN_OFFSET UNITYSDK_OFFSET(0xD6FA0C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARNEW_OFFSET UNITYSDK_OFFSET(0xD6FA1D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETIDLELIVEAVATARSEEN_OFFSET UNITYSDK_OFFSET(0xD6FA300)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_HASANYIDLELIVEAVATARNEW_OFFSET UNITYSDK_OFFSET(0xD6FA450)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARSTARBYID_OFFSET UNITYSDK_OFFSET(0xD6FA5A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD6FA620)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEADDAVATARINFO_OFFSET UNITYSDK_OFFSET(0xD6FA6C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0xD6FA720)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_AVATARINFO_OFFSET UNITYSDK_OFFSET(0xD6FA730)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMINFO_OFFSET UNITYSDK_OFFSET(0xD6FA740)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TEAMINFO_OFFSET UNITYSDK_OFFSET(0xD6FA750)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_SLOTINFO_OFFSET UNITYSDK_OFFSET(0xD6FA760)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_SLOTINFO_OFFSET UNITYSDK_OFFSET(0xD6FA770)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECOMMENDINFO_OFFSET UNITYSDK_OFFSET(0xD6FA780)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECOMMENDINFO_OFFSET UNITYSDK_OFFSET(0xD6FA790)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHEST_OFFSET UNITYSDK_OFFSET(0xD6FA7A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CHEST_OFFSET UNITYSDK_OFFSET(0xD6FA7B0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHESTPERHOUR_OFFSET UNITYSDK_OFFSET(0xD6FA7C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CHESTPERHOUR_OFFSET UNITYSDK_OFFSET(0xD6FA7D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CRYSTALPERHOUR_OFFSET UNITYSDK_OFFSET(0xD6FA7E0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CRYSTALPERHOUR_OFFSET UNITYSDK_OFFSET(0xD6FA7F0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TICKETPERHOUR_OFFSET UNITYSDK_OFFSET(0xD6FA800)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TICKETPERHOUR_OFFSET UNITYSDK_OFFSET(0xD6FA810)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_DUNGEONINFO_OFFSET UNITYSDK_OFFSET(0xD6FA820)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_DUNGEONINFO_OFFSET UNITYSDK_OFFSET(0xD6FA830)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISDUNGEONNEW_OFFSET UNITYSDK_OFFSET(0xD6FA840)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISFRIENDBANNED_OFFSET UNITYSDK_OFFSET(0xD6FA9D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETDUNGEONSEEN_OFFSET UNITYSDK_OFFSET(0xD6FAC80)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RAWPROTOPENDINGEQUIP_OFFSET UNITYSDK_OFFSET(0xD6FADD0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RAWPROTOPENDINGEQUIP_OFFSET UNITYSDK_OFFSET(0xD6FADE0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLSPEQUIPSCOPY_OFFSET UNITYSDK_OFFSET(0xD6FADF0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLEQUIPPEDSPEQUIPSCOPY_OFFSET UNITYSDK_OFFSET(0xD6FB020)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLEQUIPPEDNORMALEQUIPSCOPY_OFFSET UNITYSDK_OFFSET(0xD6FB0B0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETGOTSPEQUIPBYID_OFFSET UNITYSDK_OFFSET(0xD6FB100)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEEQUIP_OFFSET UNITYSDK_OFFSET(0xD6FB200)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_PREUPDATEEQUIP_OFFSET UNITYSDK_OFFSET(0xD6FB260)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_PREUPDATEEQUIPBYQUESTTREEITEMDATA_OFFSET UNITYSDK_OFFSET(0xD6FB2C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CANCELPREUPDATEDEQUIPS_OFFSET UNITYSDK_OFFSET(0xD6FB320)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATESPEQUIPDICT_OFFSET UNITYSDK_OFFSET(0xD6FB3B0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYREPLACESPEQUIP_OFFSET UNITYSDK_OFFSET(0xD6FB410)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETSPEQUIPEQUIPPED_OFFSET UNITYSDK_OFFSET(0xD6FB4B0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETSPEQUIPOWNED_OFFSET UNITYSDK_OFFSET(0xD6FB510)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSPEQUIPALREADYGOT_OFFSET UNITYSDK_OFFSET(0xD6FB670)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETTOTALPROPERTYDIC_OFFSET UNITYSDK_OFFSET(0xD6FB6D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETSLOTUIDATABYSLOT_OFFSET UNITYSDK_OFFSET(0xD6FB720)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLSPSLOTUIDATA_OFFSET UNITYSDK_OFFSET(0xD6FB7A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETEQUIPUIDATABYSLOT_OFFSET UNITYSDK_OFFSET(0xD6FB830)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATAREQUIPPEDSPEQUIPINFO_OFFSET UNITYSDK_OFFSET(0xD6FBAA0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETEQUIPBYSLOT_OFFSET UNITYSDK_OFFSET(0xD6FBB00)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETEQUIPUIDATAPROVIDERBYSLOT_OFFSET UNITYSDK_OFFSET(0xD6FBA40)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITEQUIPSBYSERVER_OFFSET UNITYSDK_OFFSET(0xD6FBB60)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSPSLOTFULL_OFFSET UNITYSDK_OFFSET(0xD6FC780)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETSPEQUIPSLOTINFO_OFFSET UNITYSDK_OFFSET(0xD6F9260)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETEXTRAPOWERBYEQUIP_OFFSET UNITYSDK_OFFSET(0xD6FC800)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_RECORDFINALACTSTARTTIME_OFFSET UNITYSDK_OFFSET(0xD6FC890)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFINALACTCOSTTIMESEC_OFFSET UNITYSDK_OFFSET(0xD6FC990)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITFINALACTDICT_OFFSET UNITYSDK_OFFSET(0xD6FCAC0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCURCHAPTERFINALACTREWARD_OFFSET UNITYSDK_OFFSET(0xD6FCFF0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITGACHA_OFFSET UNITYSDK_OFFSET(0xD6FD110)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARSTARUPHASSEEN_OFFSET UNITYSDK_OFFSET(0xD6FD1D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETISIDLELIVEAVATARSTARUPHASSEEN_OFFSET UNITYSDK_OFFSET(0xD6FD270)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISREACHMAXCOUNT_OFFSET UNITYSDK_OFFSET(0xD6FD310)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_GACHAINFO_OFFSET UNITYSDK_OFFSET(0xD6FD450)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_GACHAINFO_OFFSET UNITYSDK_OFFSET(0xD6FD460)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CLOSEDGIFTS_OFFSET UNITYSDK_OFFSET(0xD6FD470)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CLOSEDMESSAGES_OFFSET UNITYSDK_OFFSET(0xD6FD480)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_POPPEDMESSAGES_OFFSET UNITYSDK_OFFSET(0xD6FD490)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_QUEST_OFFSET UNITYSDK_OFFSET(0xD6FD4A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_QUEST_OFFSET UNITYSDK_OFFSET(0xD6FD4B0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_UNREADMESSAGES_OFFSET UNITYSDK_OFFSET(0xD6FD4C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_UNLOCKEDINTERACTIONS_OFFSET UNITYSDK_OFFSET(0xD6FD4D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEINTERACTIONSBYSERVER_OFFSET UNITYSDK_OFFSET(0xD6FD4E0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEFINISHEDGIFTS_OFFSET UNITYSDK_OFFSET(0xD6FD5F0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECLOSEDMESSAGES_OFFSET UNITYSDK_OFFSET(0xD6FD9F0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECONTENTBYCONTENTAUTODELIVERY_OFFSET UNITYSDK_OFFSET(0xD6FE010)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECONTENTBYTAKECONTENTRSP_OFFSET UNITYSDK_OFFSET(0xD6FE0A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ADDMESSAGETOUNREADLIST_OFFSET UNITYSDK_OFFSET(0xD6FDEF0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATETASK_OFFSET UNITYSDK_OFFSET(0xD6FE150)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETUNREADMESSAGECNT_OFFSET UNITYSDK_OFFSET(0xD6FE230)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFIRSTMESSAGEID_OFFSET UNITYSDK_OFFSET(0xD6FE280)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFIRSTMESSAGESTARTCONTENTID_OFFSET UNITYSDK_OFFSET(0xD6FE300)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CHECKISUNLOCKBYID_OFFSET UNITYSDK_OFFSET(0xD6FE3B0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_LIVEROOMINFO_OFFSET UNITYSDK_OFFSET(0xD6FE480)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATELIVEROOMBYSERVER_OFFSET UNITYSDK_OFFSET(0xD6FE490)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONUPDATECUSTOMINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xD6FE530)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_RESETLIVEROOMTITLE_OFFSET UNITYSDK_OFFSET(0xD6FE680)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_BATTLEPOWER_OFFSET UNITYSDK_OFFSET(0xD6FE700)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_BATTLEPOWER_OFFSET UNITYSDK_OFFSET(0xD6FE710)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_BATTLEPOWERRAW_OFFSET UNITYSDK_OFFSET(0xD6F3C10)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMPOWERRAW_OFFSET UNITYSDK_OFFSET(0xD6FE720)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMPOWER_OFFSET UNITYSDK_OFFSET(0xD6FE7A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ISSHOWPOWERCHANGETOAST_OFFSET UNITYSDK_OFFSET(0xD6FE850)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETISSHOWPOWERCHANGETOAST_OFFSET UNITYSDK_OFFSET(0xD6FE8A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONPOWERCHANGE_OFFSET UNITYSDK_OFFSET(0xD6FE8F0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISEQUIPQUESTFINISHED_OFFSET UNITYSDK_OFFSET(0xD6FEFA0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITEQUIPQUESTIDS_OFFSET UNITYSDK_OFFSET(0xD6FF000)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_QUESTTREEINFO_OFFSET UNITYSDK_OFFSET(0xD6FF470)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_QUESTTREEINFO_OFFSET UNITYSDK_OFFSET(0xD6FF480)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECORDCHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD6FF490)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECORDCHAPTERINDEX_OFFSET UNITYSDK_OFFSET(0xD6FF4A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECORDNODEINDEX_OFFSET UNITYSDK_OFFSET(0xD6FF4B0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECORDNODEINDEX_OFFSET UNITYSDK_OFFSET(0xD6FF4C0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_NORMALCHATPHASE_OFFSET UNITYSDK_OFFSET(0xD6FF4D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0xD6FF560)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0xD6FF570)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ISRECORDNODEFINISHED_OFFSET UNITYSDK_OFFSET(0xD6FF580)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_ISRECORDNODEFINISHED_OFFSET UNITYSDK_OFFSET(0xD6FF590)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHAPTERRECORDS_OFFSET UNITYSDK_OFFSET(0xD6FF5A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_STORYLINE_OFFSET UNITYSDK_OFFSET(0xD6FF5F0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_AMPHOREUSBUFF_OFFSET UNITYSDK_OFFSET(0xD6FF630)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_AMPHOREUSBUFF_OFFSET UNITYSDK_OFFSET(0xD6FF640)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITDEFAULTCHATPHASE_OFFSET UNITYSDK_OFFSET(0xD6FF650)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECHAPTERBYPROTO_OFFSET UNITYSDK_OFFSET(0xD6FF730)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEMAXFINISHEDNODEDATA_OFFSET UNITYSDK_OFFSET(0xD6FFDB0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATERECORDDATA_OFFSET UNITYSDK_OFFSET(0xD6FFD40)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECHAPTERRECORDDATA_OFFSET UNITYSDK_OFFSET(0xD6FFE10)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONFINISHCHAPTERFINALACT_OFFSET UNITYSDK_OFFSET(0xD7000F0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISCHAPTERFINALACTPLAYED_OFFSET UNITYSDK_OFFSET(0xD7001D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISTAROTFIRSTANIMPLAYED_OFFSET UNITYSDK_OFFSET(0xD6F7BC0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETTAROTFIRSTANIMPLAYED_OFFSET UNITYSDK_OFFSET(0xD6F7D80)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TECHTREEINFO_OFFSET UNITYSDK_OFFSET(0xD7002E0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TECHTREEINFO_OFFSET UNITYSDK_OFFSET(0xD7002F0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_HASRECEIVEDGETDATARSP_OFFSET UNITYSDK_OFFSET(0xD700300)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_HASRECEIVEDGETDATARSP_OFFSET UNITYSDK_OFFSET(0xD700310)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xD700320)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITREQ_OFFSET UNITYSDK_OFFSET(0xD700540)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSCHEDULECLOSE_OFFSET UNITYSDK_OFFSET(0xD700B20)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONLOGINFINISH_OFFSET UNITYSDK_OFFSET(0xD700B80)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ENTERGAME_OFFSET UNITYSDK_OFFSET(0xD700BD0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xD700C50)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xD701720)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEDROPRATE_OFFSET UNITYSDK_OFFSET(0xD701D70)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONREPLACETEAMCSRSP_OFFSET UNITYSDK_OFFSET(0xD701DE0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSYNCCHANGECSNOTIFY_OFFSET UNITYSDK_OFFSET(0xD701EA0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSTARTDUNGEONSCRSP_OFFSET UNITYSDK_OFFSET(0xD703010)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONENDDUNGEONSCRSP_OFFSET UNITYSDK_OFFSET(0xD7030E0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSTARTNODEBATTLESCRSP_OFFSET UNITYSDK_OFFSET(0xD7031A0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTECHTREECHANGENODESTATECSRSP_OFFSET UNITYSDK_OFFSET(0xD703290)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONHANDLEPENDINGEQUIPSCRSP_OFFSET UNITYSDK_OFFSET(0xD703350)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKECONTENTSCRSP_OFFSET UNITYSDK_OFFSET(0xD7033E0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKEASSISTREWARDSCRSP_OFFSET UNITYSDK_OFFSET(0xD703460)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETFRIENDDUNGEONINFOSCRSP_OFFSET UNITYSDK_OFFSET(0xD703560)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETFRIENDNEWASSISTREWARDSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xD703620)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONDRESSSPECIALEQUIPSCRSP_OFFSET UNITYSDK_OFFSET(0xD703740)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONDOGACHASCRSP_OFFSET UNITYSDK_OFFSET(0xD703C20)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKEQUESTEQUIPCSRSP_OFFSET UNITYSDK_OFFSET(0xD703CE0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONUPGRADETEAMSLOTCSRSP_OFFSET UNITYSDK_OFFSET(0xD703E10)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ALLCAPTAINS_OFFSET UNITYSDK_OFFSET(0xD703EC0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCAPTAINCOUNT_OFFSET UNITYSDK_OFFSET(0xD703F10)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCAPTAINONEBASEDRANK_OFFSET UNITYSDK_OFFSET(0xD703F60)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETTOPFIRSTTHREECAPTAINICONS_OFFSET UNITYSDK_OFFSET(0xD7040D0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SORTCAPTAINBYTOTALSCDESCEND_OFFSET UNITYSDK_OFFSET(0xD702E50)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITCAPTAINS_OFFSET UNITYSDK_OFFSET(0xD701990)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECAPTAIN_OFFSET UNITYSDK_OFFSET(0xD702BE0)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_HASANYIDLELIVEAVATARNEW_B_29_0_OFFSET UNITYSDK_OFFSET(0xD704900)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONFINISHCHAPTERFINALACT_B_216_0_OFFSET UNITYSDK_OFFSET(0xD704930)
#define RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INIT_B_228_0_OFFSET UNITYSDK_OFFSET(0xD7049D0)

namespace RPG::Client {
namespace offsets {
struct ActivityIdleLiveModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64110u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StoryLine = 0x10u;
    static constexpr ::std::size_t kField_m_MaleAvatarIdMap = 0x18u;
    static constexpr ::std::size_t kField_m_EquipmentProvider = 0x20u;
    static constexpr ::std::size_t kField_m_FinshedEquipQuestIDs = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarInfo_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_QuestTreeInfo_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SlotInfo_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_AvatarPropertyItemConfigDic = 0x48u;
    static constexpr ::std::size_t kField_m_LightConeReward_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_FinalActRewardDisplayData = 0x58u;
    static constexpr ::std::size_t kField_m_AmphoreusBuff_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_ClosedGifts_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_AvatarConfigDic = 0x70u;
    static constexpr ::std::size_t kField_m_UnlockedInteractions_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_ClosedMessages_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_UnReadMessages_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_LiveRoomInfo_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_FemaleAvatarIdMap = 0x98u;
    static constexpr ::std::size_t kField_m_DungeonInfo_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_WaitCloseScheduleTask = 0xA8u;
    static constexpr ::std::size_t kField_m_TechTreeInfo_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_AllCaptains = 0xB8u;
    static constexpr ::std::size_t kField_m_PoppedMessages_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_m_Chest_k_u_BackingField = 0xC8u;
    static constexpr ::std::size_t kField_m_GachaInfo_k_u_BackingField = 0xD0u;
    static constexpr ::std::size_t kField_m_AvatarPromotionIDDic = 0xD8u;
    static constexpr ::std::size_t kField_m_RecommendInfo_k_u_BackingField = 0xE0u;
    static constexpr ::std::size_t kField_m_ChapterRecords = 0xE8u;
    static constexpr ::std::size_t kField_m_RawProtoPendingEquip_k_u_BackingField = 0xF0u;
    static constexpr ::std::size_t kField_m_TeamInfo_k_u_BackingField = 0xF8u;
    static constexpr ::std::size_t kField_m_Quest_k_u_BackingField = 0x100u;
    static constexpr ::std::size_t kField_m_CrystalPerHour_k_u_BackingField = 0x108u;
    static constexpr ::std::size_t kField_m_BattlePower_k_u_BackingField = 0x110u;
    static constexpr ::std::size_t kField_m_HasReceivedGetDataRsp_k_u_BackingField = 0x118u;
    static constexpr ::std::size_t kField_m_IsRecordNodeFinished_k_u_BackingField = 0x119u;
    static constexpr ::std::size_t kField_m_IsShowPowerChangeToast = 0x11Au;
    static constexpr ::std::size_t kField_m_EventId_k_u_BackingField = 0x11Cu;
    static constexpr ::std::size_t kField_m_MaxReachedChapter = 0x120u;
    static constexpr ::std::size_t kField_m_MaxFinishedNode = 0x124u;
    static constexpr ::std::size_t kField_m_RecordNodeIndex_k_u_BackingField = 0x128u;
    static constexpr ::std::size_t kField_m_RecordChapterIndex_k_u_BackingField = 0x12Cu;
    static constexpr ::std::size_t kField_m_DefaultChatPhase = 0x130u;
    static constexpr ::std::size_t kField_m_MaxFinishedChapter = 0x134u;
    static constexpr ::std::size_t kField_m_TicketPerHour_k_u_BackingField = 0x138u;
    static constexpr ::std::size_t kField_m_FinalActStartTimestamp = 0x13Cu;
    static constexpr ::std::size_t kField_m_MaxReachedNode = 0x140u;
    static constexpr ::std::size_t kField_m_ChestPerHour_k_u_BackingField = 0x144u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD704290u;
    static constexpr ::std::uintptr_t kRva_GetActivityData = 0xD6F8250u;
    static constexpr ::std::uintptr_t kRva_IsAllLightConeRewardTaken = 0xD6F8320u;
    static constexpr ::std::uintptr_t kRva_IsAllTimeLimitRewardTaken = 0xD6F8370u;
    static constexpr ::std::uintptr_t kRva_IsShowLightConeRewardRedDot = 0xD6F83F0u;
    static constexpr ::std::uintptr_t kRva_IsShowLightConeRewardNew = 0xD6F8440u;
    static constexpr ::std::uintptr_t kRva_SetLightConeRewardNewSeen = 0xD6F84C0u;
    static constexpr ::std::uintptr_t kRva_IsShowTimeLimitRewardNew = 0xD6F8520u;
    static constexpr ::std::uintptr_t kRva_SetTimeLimitRewardNewSeen = 0xD6F85C0u;
    static constexpr ::std::uintptr_t kRva_m_InitLightConeReward = 0xD6F8620u;
    static constexpr ::std::uintptr_t kRva_get_LightConeReward = 0xD6F86A0u;
    static constexpr ::std::uintptr_t kRva_set_LightConeReward = 0xD6F86B0u;
    static constexpr ::std::uintptr_t kRva_m_InitAvatarConfig = 0xD6F86C0u;
    static constexpr ::std::uintptr_t kRva_m_InitAvatarConfigDic = 0xD6F8730u;
    static constexpr ::std::uintptr_t kRva_m_InitTeamInfoModifierSource = 0xD6F8E70u;
    static constexpr ::std::uintptr_t kRva_CreateAvatarTagConfig = 0xD6F92D0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarConfig = 0xD6F9320u;
    static constexpr ::std::uintptr_t kRva_GetAvatarPropertyItemConfig = 0xD6F9450u;
    static constexpr ::std::uintptr_t kRva_GetCorrectAvatarIDByGender = 0xD6F94E0u;
    static constexpr ::std::uintptr_t kRva_GetAllAvatarPropertyItemConfigs = 0xD6F9610u;
    static constexpr ::std::uintptr_t kRva_CreateAvatarPropertyItem = 0xD6F9810u;
    static constexpr ::std::uintptr_t kRva_GetAvatarPromotionConfig = 0xD6F9890u;
    static constexpr ::std::uintptr_t kRva_GetAvatarPromotionDataByStar = 0xD6F9B00u;
    static constexpr ::std::uintptr_t kRva_IsIdleLiveAvatarLongPressTipShow = 0xD6F9CE0u;
    static constexpr ::std::uintptr_t kRva_SetIdleLiveAvatarLongPressTipShow = 0xD6F9E10u;
    static constexpr ::std::uintptr_t kRva_IsIdleLiveAvatarHasSeen = 0xD6FA0C0u;
    static constexpr ::std::uintptr_t kRva_IsIdleLiveAvatarNew = 0xD6FA1D0u;
    static constexpr ::std::uintptr_t kRva_SetIdleLiveAvatarSeen = 0xD6FA300u;
    static constexpr ::std::uintptr_t kRva_HasAnyIdleLiveAvatarNew = 0xD6FA450u;
    static constexpr ::std::uintptr_t kRva_GetAvatarStarById = 0xD6FA5A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAvatarInfo = 0xD6FA620u;
    static constexpr ::std::uintptr_t kRva_m_UpdateAddAvatarInfo = 0xD6FA6C0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarInfo = 0xD6FA720u;
    static constexpr ::std::uintptr_t kRva_set_AvatarInfo = 0xD6FA730u;
    static constexpr ::std::uintptr_t kRva_get_TeamInfo = 0xD6FA740u;
    static constexpr ::std::uintptr_t kRva_set_TeamInfo = 0xD6FA750u;
    static constexpr ::std::uintptr_t kRva_get_SlotInfo = 0xD6FA760u;
    static constexpr ::std::uintptr_t kRva_set_SlotInfo = 0xD6FA770u;
    static constexpr ::std::uintptr_t kRva_get_RecommendInfo = 0xD6FA780u;
    static constexpr ::std::uintptr_t kRva_set_RecommendInfo = 0xD6FA790u;
    static constexpr ::std::uintptr_t kRva_get_Chest = 0xD6FA7A0u;
    static constexpr ::std::uintptr_t kRva_set_Chest = 0xD6FA7B0u;
    static constexpr ::std::uintptr_t kRva_get_ChestPerHour = 0xD6FA7C0u;
    static constexpr ::std::uintptr_t kRva_set_ChestPerHour = 0xD6FA7D0u;
    static constexpr ::std::uintptr_t kRva_get_CrystalPerHour = 0xD6FA7E0u;
    static constexpr ::std::uintptr_t kRva_set_CrystalPerHour = 0xD6FA7F0u;
    static constexpr ::std::uintptr_t kRva_get_TicketPerHour = 0xD6FA800u;
    static constexpr ::std::uintptr_t kRva_set_TicketPerHour = 0xD6FA810u;
    static constexpr ::std::uintptr_t kRva_get_DungeonInfo = 0xD6FA820u;
    static constexpr ::std::uintptr_t kRva_set_DungeonInfo = 0xD6FA830u;
    static constexpr ::std::uintptr_t kRva_IsDungeonNew = 0xD6FA840u;
    static constexpr ::std::uintptr_t kRva_IsFriendBanned = 0xD6FA9D0u;
    static constexpr ::std::uintptr_t kRva_SetDungeonSeen = 0xD6FAC80u;
    static constexpr ::std::uintptr_t kRva_get_RawProtoPendingEquip = 0xD6FADD0u;
    static constexpr ::std::uintptr_t kRva_set_RawProtoPendingEquip = 0xD6FADE0u;
    static constexpr ::std::uintptr_t kRva_GetAllSpEquipsCopy = 0xD6FADF0u;
    static constexpr ::std::uintptr_t kRva_GetAllEquippedSpEquipsCopy = 0xD6FB020u;
    static constexpr ::std::uintptr_t kRva_GetAllEquippedNormalEquipsCopy = 0xD6FB0B0u;
    static constexpr ::std::uintptr_t kRva_TryGetGotSpEquipById = 0xD6FB100u;
    static constexpr ::std::uintptr_t kRva_UpdateEquip = 0xD6FB200u;
    static constexpr ::std::uintptr_t kRva_PreUpdateEquip = 0xD6FB260u;
    static constexpr ::std::uintptr_t kRva_PreUpdateEquipByQuestTreeItemData = 0xD6FB2C0u;
    static constexpr ::std::uintptr_t kRva_CancelPreUpdatedEquips = 0xD6FB320u;
    static constexpr ::std::uintptr_t kRva_UpdateSpEquipDict = 0xD6FB3B0u;
    static constexpr ::std::uintptr_t kRva_TryReplaceSpEquip = 0xD6FB410u;
    static constexpr ::std::uintptr_t kRva_TryGetSpEquipEquipped = 0xD6FB4B0u;
    static constexpr ::std::uintptr_t kRva_TryGetSpEquipOwned = 0xD6FB510u;
    static constexpr ::std::uintptr_t kRva_IsSpEquipAlreadyGot = 0xD6FB670u;
    static constexpr ::std::uintptr_t kRva_GetTotalPropertyDic = 0xD6FB6D0u;
    static constexpr ::std::uintptr_t kRva_GetSlotUiDataBySlot = 0xD6FB720u;
    static constexpr ::std::uintptr_t kRva_GetAllSpSlotUiData = 0xD6FB7A0u;
    static constexpr ::std::uintptr_t kRva_GetEquipUiDataBySlot = 0xD6FB830u;
    static constexpr ::std::uintptr_t kRva_GetAvatarEquippedSpEquipInfo = 0xD6FBAA0u;
    static constexpr ::std::uintptr_t kRva_TryGetEquipBySlot = 0xD6FBB00u;
    static constexpr ::std::uintptr_t kRva_TryGetEquipUiDataProviderBySlot = 0xD6FBA40u;
    static constexpr ::std::uintptr_t kRva_m_InitEquipsByServer = 0xD6FBB60u;
    static constexpr ::std::uintptr_t kRva_IsSpSlotFull = 0xD6FC780u;
    static constexpr ::std::uintptr_t kRva_GetSpEquipSlotInfo = 0xD6F9260u;
    static constexpr ::std::uintptr_t kRva_GetExtraPowerByEquip = 0xD6FC800u;
    static constexpr ::std::uintptr_t kRva_RecordFinalActStartTime = 0xD6FC890u;
    static constexpr ::std::uintptr_t kRva_GetFinalActCostTimeSec = 0xD6FC990u;
    static constexpr ::std::uintptr_t kRva_m_InitFinalActDict = 0xD6FCAC0u;
    static constexpr ::std::uintptr_t kRva_GetCurChapterFinalActReward = 0xD6FCFF0u;
    static constexpr ::std::uintptr_t kRva_m_InitGacha = 0xD6FD110u;
    static constexpr ::std::uintptr_t kRva_IsIdleLiveAvatarStarUpHasSeen = 0xD6FD1D0u;
    static constexpr ::std::uintptr_t kRva_SetIsIdleLiveAvatarStarUpHasSeen = 0xD6FD270u;
    static constexpr ::std::uintptr_t kRva_IsReachMaxCount = 0xD6FD310u;
    static constexpr ::std::uintptr_t kRva_get_GachaInfo = 0xD6FD450u;
    static constexpr ::std::uintptr_t kRva_set_GachaInfo = 0xD6FD460u;
    static constexpr ::std::uintptr_t kRva_get_ClosedGifts = 0xD6FD470u;
    static constexpr ::std::uintptr_t kRva_get_ClosedMessages = 0xD6FD480u;
    static constexpr ::std::uintptr_t kRva_get_PoppedMessages = 0xD6FD490u;
    static constexpr ::std::uintptr_t kRva_get_Quest = 0xD6FD4A0u;
    static constexpr ::std::uintptr_t kRva_set_Quest = 0xD6FD4B0u;
    static constexpr ::std::uintptr_t kRva_get_UnReadMessages = 0xD6FD4C0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockedInteractions = 0xD6FD4D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateInteractionsByServer = 0xD6FD4E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFinishedGifts = 0xD6FD5F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateClosedMessages = 0xD6FD9F0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateContentByContentAutoDelivery = 0xD6FE010u;
    static constexpr ::std::uintptr_t kRva_m_UpdateContentByTakeContentRsp = 0xD6FE0A0u;
    static constexpr ::std::uintptr_t kRva_m_AddMessageToUnreadList = 0xD6FDEF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTask = 0xD6FE150u;
    static constexpr ::std::uintptr_t kRva_GetUnReadMessageCnt = 0xD6FE230u;
    static constexpr ::std::uintptr_t kRva_GetFirstMessageId = 0xD6FE280u;
    static constexpr ::std::uintptr_t kRva_GetFirstMessageStartContentID = 0xD6FE300u;
    static constexpr ::std::uintptr_t kRva_CheckIsUnlockById = 0xD6FE3B0u;
    static constexpr ::std::uintptr_t kRva_get_LiveRoomInfo = 0xD6FE480u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLiveRoomByServer = 0xD6FE490u;
    static constexpr ::std::uintptr_t kRva_m_OnUpdateCustomInfoScRsp = 0xD6FE530u;
    static constexpr ::std::uintptr_t kRva_m_ResetLiveRoomTitle = 0xD6FE680u;
    static constexpr ::std::uintptr_t kRva_get_BattlePower = 0xD6FE700u;
    static constexpr ::std::uintptr_t kRva_set_BattlePower = 0xD6FE710u;
    static constexpr ::std::uintptr_t kRva_get_BattlePowerRaw = 0xD6F3C10u;
    static constexpr ::std::uintptr_t kRva_get_TeamPowerRaw = 0xD6FE720u;
    static constexpr ::std::uintptr_t kRva_get_TeamPower = 0xD6FE7A0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowPowerChangeToast = 0xD6FE850u;
    static constexpr ::std::uintptr_t kRva_SetIsShowPowerChangeToast = 0xD6FE8A0u;
    static constexpr ::std::uintptr_t kRva_m_OnPowerChange = 0xD6FE8F0u;
    static constexpr ::std::uintptr_t kRva_IsEquipQuestFinished = 0xD6FEFA0u;
    static constexpr ::std::uintptr_t kRva_m_InitEquipQuestIDs = 0xD6FF000u;
    static constexpr ::std::uintptr_t kRva_get_QuestTreeInfo = 0xD6FF470u;
    static constexpr ::std::uintptr_t kRva_set_QuestTreeInfo = 0xD6FF480u;
    static constexpr ::std::uintptr_t kRva_get_RecordChapterIndex = 0xD6FF490u;
    static constexpr ::std::uintptr_t kRva_set_RecordChapterIndex = 0xD6FF4A0u;
    static constexpr ::std::uintptr_t kRva_get_RecordNodeIndex = 0xD6FF4B0u;
    static constexpr ::std::uintptr_t kRva_set_RecordNodeIndex = 0xD6FF4C0u;
    static constexpr ::std::uintptr_t kRva_get_NormalChatPhase = 0xD6FF4D0u;
    static constexpr ::std::uintptr_t kRva_get_EventId = 0xD6FF560u;
    static constexpr ::std::uintptr_t kRva_set_EventId = 0xD6FF570u;
    static constexpr ::std::uintptr_t kRva_get_IsRecordNodeFinished = 0xD6FF580u;
    static constexpr ::std::uintptr_t kRva_set_IsRecordNodeFinished = 0xD6FF590u;
    static constexpr ::std::uintptr_t kRva_get_ChapterRecords = 0xD6FF5A0u;
    static constexpr ::std::uintptr_t kRva_get_StoryLine = 0xD6FF5F0u;
    static constexpr ::std::uintptr_t kRva_get_AmphoreusBuff = 0xD6FF630u;
    static constexpr ::std::uintptr_t kRva_set_AmphoreusBuff = 0xD6FF640u;
    static constexpr ::std::uintptr_t kRva_m_InitDefaultChatPhase = 0xD6FF650u;
    static constexpr ::std::uintptr_t kRva_m_UpdateChapterByProto = 0xD6FF730u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMaxFinishedNodeData = 0xD6FFDB0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRecordData = 0xD6FFD40u;
    static constexpr ::std::uintptr_t kRva_m_UpdateChapterRecordData = 0xD6FFE10u;
    static constexpr ::std::uintptr_t kRva_m_OnFinishChapterFinalAct = 0xD7000F0u;
    static constexpr ::std::uintptr_t kRva_IsChapterFinalActPlayed = 0xD7001D0u;
    static constexpr ::std::uintptr_t kRva_IsTarotFirstAnimPlayed = 0xD6F7BC0u;
    static constexpr ::std::uintptr_t kRva_SetTarotFirstAnimPlayed = 0xD6F7D80u;
    static constexpr ::std::uintptr_t kRva_get_TechTreeInfo = 0xD7002E0u;
    static constexpr ::std::uintptr_t kRva_set_TechTreeInfo = 0xD7002F0u;
    static constexpr ::std::uintptr_t kRva_get_HasReceivedGetDataRsp = 0xD700300u;
    static constexpr ::std::uintptr_t kRva_set_HasReceivedGetDataRsp = 0xD700310u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD700320u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_m_InitReq = 0xD700540u;
    static constexpr ::std::uintptr_t kRva_m_OnScheduleClose = 0xD700B20u;
    static constexpr ::std::uintptr_t kRva_OnLoginFinish = 0xD700B80u;
    static constexpr int kSlot_OnLoginFinish = 7;
    static constexpr ::std::uintptr_t kRva_EnterGame = 0xD700BD0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xD700C50u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnGetDataScRsp = 0xD701720u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDropRate = 0xD701D70u;
    static constexpr ::std::uintptr_t kRva_m_OnReplaceTeamCsRsp = 0xD701DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnSyncChangeCsNotify = 0xD701EA0u;
    static constexpr ::std::uintptr_t kRva_m_OnStartDungeonScRsp = 0xD703010u;
    static constexpr ::std::uintptr_t kRva_m_OnEndDungeonScRsp = 0xD7030E0u;
    static constexpr ::std::uintptr_t kRva_m_OnStartNodeBattleScRsp = 0xD7031A0u;
    static constexpr ::std::uintptr_t kRva_m_OnTechTreeChangeNodeStateCsRsp = 0xD703290u;
    static constexpr ::std::uintptr_t kRva_m_OnHandlePendingEquipScRsp = 0xD703350u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeContentScRsp = 0xD7033E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeAssistRewardScRsp = 0xD703460u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendDungeonInfoScRsp = 0xD703560u;
    static constexpr ::std::uintptr_t kRva_m_OnGetFriendNewAssistRewardScNotify = 0xD703620u;
    static constexpr ::std::uintptr_t kRva_m_OnDressSpecialEquipScRsp = 0xD703740u;
    static constexpr ::std::uintptr_t kRva_m_OnDoGachaScRsp = 0xD703C20u;
    static constexpr ::std::uintptr_t kRva_m_OnTakeQuestEquipCsRsp = 0xD703CE0u;
    static constexpr ::std::uintptr_t kRva_m_OnUpgradeTeamSlotCsRsp = 0xD703E10u;
    static constexpr ::std::uintptr_t kRva_get_AllCaptains = 0xD703EC0u;
    static constexpr ::std::uintptr_t kRva_GetCaptainCount = 0xD703F10u;
    static constexpr ::std::uintptr_t kRva_GetCaptainOneBasedRank = 0xD703F60u;
    static constexpr ::std::uintptr_t kRva_GetTopFirstThreeCaptainIcons = 0xD7040D0u;
    static constexpr ::std::uintptr_t kRva_m_SortCaptainByTotalScDescend = 0xD702E50u;
    static constexpr ::std::uintptr_t kRva_m_InitCaptains = 0xD701990u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCaptain = 0xD702BE0u;
    static constexpr ::std::uintptr_t kRva_m_HasAnyIdleLiveAvatarNew_b_u_29_0 = 0xD704900u;
    static constexpr ::std::uintptr_t kRva_u_u_OnFinishChapterFinalAct_b_u_216_0 = 0xD704930u;
    static constexpr ::std::uintptr_t kRva_m_Init_b_u_228_0 = 0xD7049D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityIdleLiveModule_TypeDefinitionIndex = 64110u;
#pragma pack(push, 1)
class ActivityIdleLiveModule : public ::RPG::Client::BaseModule {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLiveModule__u_u_c;
    using u_u_c_u_DisplayClass110_0 = ::RPG::Client::ActivityIdleLiveModule__u_u_c_u_DisplayClass110_0;
    using u_u_c_u_DisplayClass215_0 = ::RPG::Client::ActivityIdleLiveModule__u_u_c_u_DisplayClass215_0;
    using u_u_c_u_DisplayClass217_0 = ::RPG::Client::ActivityIdleLiveModule__u_u_c_u_DisplayClass217_0;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::ActivityIdleLiveModule__u_u_c_u_DisplayClass23_0;
    using u_u_c_u_DisplayClass256_0 = ::RPG::Client::ActivityIdleLiveModule__u_u_c_u_DisplayClass256_0;
    using u_u_c_u_DisplayClass260_0 = ::RPG::Client::ActivityIdleLiveModule__u_u_c_u_DisplayClass260_0;
    ::RPG::Client::ActivityIdleLive::StoryLine* m_StoryLine; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_MaleAvatarIdMap; // 0x18
    ::MOBLPGFPLEM* m_EquipmentProvider; // 0x20
    ::Il2CppObject* m_FinshedEquipQuestIDs; // 0x28
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* m_AvatarInfo_k_u_BackingField; // 0x30
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeInfo* m_QuestTreeInfo_k_u_BackingField; // 0x38
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* m_SlotInfo_k_u_BackingField; // 0x40
    ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::GIGBMMLNGHM*>* m_AvatarPropertyItemConfigDic; // 0x48
    ::RPG::Client::CommonActivityLightConeRewardData* m_LightConeReward_k_u_BackingField; // 0x50
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::ItemDisplayData*>*>* m_FinalActRewardDisplayData; // 0x58
    ::RPG::Client::ActivityIdleLive::AmphoreusTarotBuff* m_AmphoreusBuff_k_u_BackingField; // 0x60
    ::Il2CppObject* m_ClosedGifts_k_u_BackingField; // 0x68
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig*>* m_AvatarConfigDic; // 0x70
    ::Il2CppList<::System::UInt32>* m_UnlockedInteractions_k_u_BackingField; // 0x78
    ::Il2CppObject* m_ClosedMessages_k_u_BackingField; // 0x80
    ::Il2CppList<::System::UInt32>* m_UnReadMessages_k_u_BackingField; // 0x88
    ::RPG::Client::ActivityIdleLive::LiveRoomInfo* m_LiveRoomInfo_k_u_BackingField; // 0x90
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_FemaleAvatarIdMap; // 0x98
    ::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo* m_DungeonInfo_k_u_BackingField; // 0xA0
    ::RPG::Client::ScheduleTask* m_WaitCloseScheduleTask; // 0xA8
    ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo* m_TechTreeInfo_k_u_BackingField; // 0xB0
    ::Il2CppList<::RPG::Client::ActivityIdleLive::CaptainData*>* m_AllCaptains; // 0xB8
    ::Il2CppObject* m_PoppedMessages_k_u_BackingField; // 0xC0
    ::RPG::Client::ActivityIdleLive::IdleLiveChestData* m_Chest_k_u_BackingField; // 0xC8
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaInfo* m_GachaInfo_k_u_BackingField; // 0xD0
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_AvatarPromotionIDDic; // 0xD8
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo* m_RecommendInfo_k_u_BackingField; // 0xE0
    ::Il2CppList<::BOBCDAJAKGC*>* m_ChapterRecords; // 0xE8
    ::KLNNIAHJBCO* m_RawProtoPendingEquip_k_u_BackingField; // 0xF0
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo* m_TeamInfo_k_u_BackingField; // 0xF8
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestData* m_Quest_k_u_BackingField; // 0x100
    ::System::UInt32 m_CrystalPerHour_k_u_BackingField; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::System::UInt64 m_BattlePower_k_u_BackingField; // 0x110
    ::System::Boolean m_HasReceivedGetDataRsp_k_u_BackingField; // 0x118
    ::System::Boolean m_IsRecordNodeFinished_k_u_BackingField; // 0x119
    ::System::Boolean m_IsShowPowerChangeToast; // 0x11A
    ::std::uint8_t _pad_0x11B[0x1];
    ::System::UInt32 m_EventId_k_u_BackingField; // 0x11C
    ::System::UInt32 m_MaxReachedChapter; // 0x120
    ::System::UInt32 m_MaxFinishedNode; // 0x124
    ::System::UInt32 m_RecordNodeIndex_k_u_BackingField; // 0x128
    ::System::UInt32 m_RecordChapterIndex_k_u_BackingField; // 0x12C
    ::System::UInt32 m_DefaultChatPhase; // 0x130
    ::System::UInt32 m_MaxFinishedChapter; // 0x134
    ::System::UInt32 m_TicketPerHour_k_u_BackingField; // 0x138
    ::System::UInt32 m_FinalActStartTimestamp; // 0x13C
    ::System::UInt32 m_MaxReachedNode; // 0x140
    ::System::UInt32 m_ChestPerHour_k_u_BackingField; // 0x144
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD704290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActivityData = ::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivityData { static constexpr ::std::uintptr_t rva = 0xD6F8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivityData"; using Fn = Fn_GetActivityData; };
    ::RPG::Client::ActivityData* GetActivityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETACTIVITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETACTIVITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllLightConeRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllLightConeRewardTaken { static constexpr ::std::uintptr_t rva = 0xD6F8320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllLightConeRewardTaken"; using Fn = Fn_IsAllLightConeRewardTaken; };
    ::System::Boolean IsAllLightConeRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISALLLIGHTCONEREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISALLLIGHTCONEREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllTimeLimitRewardTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllTimeLimitRewardTaken { static constexpr ::std::uintptr_t rva = 0xD6F8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllTimeLimitRewardTaken"; using Fn = Fn_IsAllTimeLimitRewardTaken; };
    ::System::Boolean IsAllTimeLimitRewardTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISALLTIMELIMITREWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISALLTIMELIMITREWARDTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowLightConeRewardRedDot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowLightConeRewardRedDot { static constexpr ::std::uintptr_t rva = 0xD6F83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowLightConeRewardRedDot"; using Fn = Fn_IsShowLightConeRewardRedDot; };
    ::System::Boolean IsShowLightConeRewardRedDot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWLIGHTCONEREWARDREDDOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWLIGHTCONEREWARDREDDOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowLightConeRewardNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowLightConeRewardNew { static constexpr ::std::uintptr_t rva = 0xD6F8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowLightConeRewardNew"; using Fn = Fn_IsShowLightConeRewardNew; };
    ::System::Boolean IsShowLightConeRewardNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWLIGHTCONEREWARDNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWLIGHTCONEREWARDNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLightConeRewardNewSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLightConeRewardNewSeen { static constexpr ::std::uintptr_t rva = 0xD6F84C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLightConeRewardNewSeen"; using Fn = Fn_SetLightConeRewardNewSeen; };
    ::System::Void SetLightConeRewardNewSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETLIGHTCONEREWARDNEWSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETLIGHTCONEREWARDNEWSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsShowTimeLimitRewardNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTimeLimitRewardNew { static constexpr ::std::uintptr_t rva = 0xD6F8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTimeLimitRewardNew"; using Fn = Fn_IsShowTimeLimitRewardNew; };
    ::System::Boolean IsShowTimeLimitRewardNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWTIMELIMITREWARDNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSHOWTIMELIMITREWARDNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTimeLimitRewardNewSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTimeLimitRewardNewSeen { static constexpr ::std::uintptr_t rva = 0xD6F85C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeLimitRewardNewSeen"; using Fn = Fn_SetTimeLimitRewardNewSeen; };
    ::System::Void SetTimeLimitRewardNewSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETTIMELIMITREWARDNEWSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETTIMELIMITREWARDNEWSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitLightConeReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitLightConeReward { static constexpr ::std::uintptr_t rva = 0xD6F8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitLightConeReward"; using Fn = Fn_m_InitLightConeReward; };
    ::System::Void m_InitLightConeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITLIGHTCONEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITLIGHTCONEREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LightConeReward = ::RPG::Client::CommonActivityLightConeRewardData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightConeReward { static constexpr ::std::uintptr_t rva = 0xD6F86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightConeReward"; using Fn = Fn_get_LightConeReward; };
    ::RPG::Client::CommonActivityLightConeRewardData* get_LightConeReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_LIGHTCONEREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CommonActivityLightConeRewardData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_LIGHTCONEREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightConeReward = ::System::Void (*)(void*, ::RPG::Client::CommonActivityLightConeRewardData*, const ::MethodInfo*);
    struct Hook_set_LightConeReward { static constexpr ::std::uintptr_t rva = 0xD6F86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightConeReward"; using Fn = Fn_set_LightConeReward; };
    ::System::Void set_LightConeReward(::RPG::Client::CommonActivityLightConeRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_LIGHTCONEREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CommonActivityLightConeRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_LIGHTCONEREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitAvatarConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAvatarConfig { static constexpr ::std::uintptr_t rva = 0xD6F86C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAvatarConfig"; using Fn = Fn_m_InitAvatarConfig; };
    ::System::Void m_InitAvatarConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITAVATARCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITAVATARCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitAvatarConfigDic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitAvatarConfigDic { static constexpr ::std::uintptr_t rva = 0xD6F8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitAvatarConfigDic"; using Fn = Fn_m_InitAvatarConfigDic; };
    ::System::Void m_InitAvatarConfigDic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITAVATARCONFIGDIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITAVATARCONFIGDIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTeamInfoModifierSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTeamInfoModifierSource { static constexpr ::std::uintptr_t rva = 0xD6F8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTeamInfoModifierSource"; using Fn = Fn_m_InitTeamInfoModifierSource; };
    ::System::Void m_InitTeamInfoModifierSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITTEAMINFOMODIFIERSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITTEAMINFOMODIFIERSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAvatarTagConfig = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig* (*)(void*, ::RPG::GameCore::ILBattleAvatarTag, const ::MethodInfo*);
    struct Hook_CreateAvatarTagConfig { static constexpr ::std::uintptr_t rva = 0xD6F92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAvatarTagConfig"; using Fn = Fn_CreateAvatarTagConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig* CreateAvatarTagConfig(::RPG::GameCore::ILBattleAvatarTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CREATEAVATARTAGCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarTagConfig* (*)(void*, ::RPG::GameCore::ILBattleAvatarTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CREATEAVATARTAGCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarConfig = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarConfig { static constexpr ::std::uintptr_t rva = 0xD6F9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarConfig"; using Fn = Fn_GetAvatarConfig; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* GetAvatarConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarPropertyItemConfig = ::GIGBMMLNGHM* (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_GetAvatarPropertyItemConfig { static constexpr ::std::uintptr_t rva = 0xD6F9450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarPropertyItemConfig"; using Fn = Fn_GetAvatarPropertyItemConfig; };
    ::GIGBMMLNGHM* GetAvatarPropertyItemConfig(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROPERTYITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GIGBMMLNGHM* (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROPERTYITEMCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCorrectAvatarIDByGender = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCorrectAvatarIDByGender { static constexpr ::std::uintptr_t rva = 0xD6F94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCorrectAvatarIDByGender"; using Fn = Fn_GetCorrectAvatarIDByGender; };
    ::System::UInt32 GetCorrectAvatarIDByGender(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCORRECTAVATARIDBYGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCORRECTAVATARIDBYGENDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllAvatarPropertyItemConfigs = ::Il2CppList<::GIGBMMLNGHM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAvatarPropertyItemConfigs { static constexpr ::std::uintptr_t rva = 0xD6F9610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAvatarPropertyItemConfigs"; using Fn = Fn_GetAllAvatarPropertyItemConfigs; };
    ::Il2CppList<::GIGBMMLNGHM*>* GetAllAvatarPropertyItemConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLAVATARPROPERTYITEMCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GIGBMMLNGHM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLAVATARPROPERTYITEMCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateAvatarPropertyItem = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_CreateAvatarPropertyItem { static constexpr ::std::uintptr_t rva = 0xD6F9810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAvatarPropertyItem"; using Fn = Fn_CreateAvatarPropertyItem; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* CreateAvatarPropertyItem(::RPG::GameCore::IdleLiveAvatarPropertyType a1, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CREATEAVATARPROPERTYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPropertyItem* (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CREATEAVATARPROPERTYITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAvatarPromotionConfig = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarPromotionConfig { static constexpr ::std::uintptr_t rva = 0xD6F9890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarPromotionConfig"; using Fn = Fn_GetAvatarPromotionConfig; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* GetAvatarPromotionConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROMOTIONCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROMOTIONCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarPromotionDataByStar = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarPromotionDataByStar { static constexpr ::std::uintptr_t rva = 0xD6F9B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarPromotionDataByStar"; using Fn = Fn_GetAvatarPromotionDataByStar; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* GetAvatarPromotionDataByStar(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROMOTIONDATABYSTAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarPromotionBaseData* (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARPROMOTIONDATABYSTAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsIdleLiveAvatarLongPressTipShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsIdleLiveAvatarLongPressTipShow { static constexpr ::std::uintptr_t rva = 0xD6F9CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdleLiveAvatarLongPressTipShow"; using Fn = Fn_IsIdleLiveAvatarLongPressTipShow; };
    ::System::Boolean IsIdleLiveAvatarLongPressTipShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARLONGPRESSTIPSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARLONGPRESSTIPSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIdleLiveAvatarLongPressTipShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetIdleLiveAvatarLongPressTipShow { static constexpr ::std::uintptr_t rva = 0xD6F9E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIdleLiveAvatarLongPressTipShow"; using Fn = Fn_SetIdleLiveAvatarLongPressTipShow; };
    ::System::Void SetIdleLiveAvatarLongPressTipShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETIDLELIVEAVATARLONGPRESSTIPSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETIDLELIVEAVATARLONGPRESSTIPSHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIdleLiveAvatarHasSeen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsIdleLiveAvatarHasSeen { static constexpr ::std::uintptr_t rva = 0xD6FA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdleLiveAvatarHasSeen"; using Fn = Fn_IsIdleLiveAvatarHasSeen; };
    ::System::Boolean IsIdleLiveAvatarHasSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARHASSEEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsIdleLiveAvatarNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsIdleLiveAvatarNew { static constexpr ::std::uintptr_t rva = 0xD6FA1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdleLiveAvatarNew"; using Fn = Fn_IsIdleLiveAvatarNew; };
    ::System::Boolean IsIdleLiveAvatarNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIdleLiveAvatarSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetIdleLiveAvatarSeen { static constexpr ::std::uintptr_t rva = 0xD6FA300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIdleLiveAvatarSeen"; using Fn = Fn_SetIdleLiveAvatarSeen; };
    ::System::Void SetIdleLiveAvatarSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETIDLELIVEAVATARSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETIDLELIVEAVATARSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAnyIdleLiveAvatarNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyIdleLiveAvatarNew { static constexpr ::std::uintptr_t rva = 0xD6FA450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyIdleLiveAvatarNew"; using Fn = Fn_HasAnyIdleLiveAvatarNew; };
    ::System::Boolean HasAnyIdleLiveAvatarNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_HASANYIDLELIVEAVATARNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_HASANYIDLELIVEAVATARNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAvatarStarById = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarStarById { static constexpr ::std::uintptr_t rva = 0xD6FA5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarStarById"; using Fn = Fn_GetAvatarStarById; };
    ::System::UInt32 GetAvatarStarById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARSTARBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATARSTARBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAvatarInfo = ::System::Void (*)(void*, ::CGBPOHBACGE*, const ::MethodInfo*);
    struct Hook_m_UpdateAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD6FA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAvatarInfo"; using Fn = Fn_m_UpdateAvatarInfo; };
    ::System::Void m_UpdateAvatarInfo(::CGBPOHBACGE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGBPOHBACGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateAddAvatarInfo = ::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*);
    struct Hook_m_UpdateAddAvatarInfo { static constexpr ::std::uintptr_t rva = 0xD6FA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateAddAvatarInfo"; using Fn = Fn_m_UpdateAddAvatarInfo; };
    ::System::Void m_UpdateAddAvatarInfo(::PEPEHIDAKKK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEADDAVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PEPEHIDAKKK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEADDAVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarInfo = ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarInfo { static constexpr ::std::uintptr_t rva = 0xD6FA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarInfo"; using Fn = Fn_get_AvatarInfo; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* get_AvatarInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_AVATARINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_AVATARINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*);
    struct Hook_set_AvatarInfo { static constexpr ::std::uintptr_t rva = 0xD6FA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarInfo"; using Fn = Fn_set_AvatarInfo; };
    ::System::Void set_AvatarInfo(::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_AVATARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveAvatarInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_AVATARINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TeamInfo = ::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamInfo { static constexpr ::std::uintptr_t rva = 0xD6FA740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamInfo"; using Fn = Fn_get_TeamInfo; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo* get_TeamInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TeamInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo*, const ::MethodInfo*);
    struct Hook_set_TeamInfo { static constexpr ::std::uintptr_t rva = 0xD6FA750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TeamInfo"; using Fn = Fn_set_TeamInfo; };
    ::System::Void set_TeamInfo(::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TEAMINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TEAMINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotInfo = ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotInfo { static constexpr ::std::uintptr_t rva = 0xD6FA760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotInfo"; using Fn = Fn_get_SlotInfo; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* get_SlotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_SLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_SLOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo*, const ::MethodInfo*);
    struct Hook_set_SlotInfo { static constexpr ::std::uintptr_t rva = 0xD6FA770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotInfo"; using Fn = Fn_set_SlotInfo; };
    ::System::Void set_SlotInfo(::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_SLOTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_SLOTINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendInfo = ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendInfo { static constexpr ::std::uintptr_t rva = 0xD6FA780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendInfo"; using Fn = Fn_get_RecommendInfo; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo* get_RecommendInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECOMMENDINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECOMMENDINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo*, const ::MethodInfo*);
    struct Hook_set_RecommendInfo { static constexpr ::std::uintptr_t rva = 0xD6FA790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendInfo"; using Fn = Fn_set_RecommendInfo; };
    ::System::Void set_RecommendInfo(::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECOMMENDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamRecommendInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECOMMENDINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Chest = ::RPG::Client::ActivityIdleLive::IdleLiveChestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Chest { static constexpr ::std::uintptr_t rva = 0xD6FA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Chest"; using Fn = Fn_get_Chest; };
    ::RPG::Client::ActivityIdleLive::IdleLiveChestData* get_Chest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveChestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Chest = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChestData*, const ::MethodInfo*);
    struct Hook_set_Chest { static constexpr ::std::uintptr_t rva = 0xD6FA7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Chest"; using Fn = Fn_set_Chest; };
    ::System::Void set_Chest(::RPG::Client::ActivityIdleLive::IdleLiveChestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CHEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveChestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CHEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChestPerHour = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChestPerHour { static constexpr ::std::uintptr_t rva = 0xD6FA7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChestPerHour"; using Fn = Fn_get_ChestPerHour; };
    ::System::UInt32 get_ChestPerHour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHESTPERHOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHESTPERHOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChestPerHour = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChestPerHour { static constexpr ::std::uintptr_t rva = 0xD6FA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChestPerHour"; using Fn = Fn_set_ChestPerHour; };
    ::System::Void set_ChestPerHour(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CHESTPERHOUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CHESTPERHOUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CrystalPerHour = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CrystalPerHour { static constexpr ::std::uintptr_t rva = 0xD6FA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CrystalPerHour"; using Fn = Fn_get_CrystalPerHour; };
    ::System::UInt32 get_CrystalPerHour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CRYSTALPERHOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CRYSTALPERHOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CrystalPerHour = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CrystalPerHour { static constexpr ::std::uintptr_t rva = 0xD6FA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CrystalPerHour"; using Fn = Fn_set_CrystalPerHour; };
    ::System::Void set_CrystalPerHour(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CRYSTALPERHOUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_CRYSTALPERHOUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TicketPerHour = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TicketPerHour { static constexpr ::std::uintptr_t rva = 0xD6FA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TicketPerHour"; using Fn = Fn_get_TicketPerHour; };
    ::System::UInt32 get_TicketPerHour(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TICKETPERHOUR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TICKETPERHOUR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TicketPerHour = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TicketPerHour { static constexpr ::std::uintptr_t rva = 0xD6FA810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TicketPerHour"; using Fn = Fn_set_TicketPerHour; };
    ::System::Void set_TicketPerHour(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TICKETPERHOUR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TICKETPERHOUR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DungeonInfo = ::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DungeonInfo { static constexpr ::std::uintptr_t rva = 0xD6FA820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DungeonInfo"; using Fn = Fn_get_DungeonInfo; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo* get_DungeonInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_DUNGEONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_DUNGEONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DungeonInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo*, const ::MethodInfo*);
    struct Hook_set_DungeonInfo { static constexpr ::std::uintptr_t rva = 0xD6FA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DungeonInfo"; using Fn = Fn_set_DungeonInfo; };
    ::System::Void set_DungeonInfo(::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_DUNGEONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDungeonInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_DUNGEONINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDungeonNew = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsDungeonNew { static constexpr ::std::uintptr_t rva = 0xD6FA840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDungeonNew"; using Fn = Fn_IsDungeonNew; };
    ::System::Boolean IsDungeonNew(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISDUNGEONNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISDUNGEONNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFriendBanned = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFriendBanned { static constexpr ::std::uintptr_t rva = 0xD6FA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFriendBanned"; using Fn = Fn_IsFriendBanned; };
    ::System::Boolean IsFriendBanned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISFRIENDBANNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISFRIENDBANNED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDungeonSeen = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetDungeonSeen { static constexpr ::std::uintptr_t rva = 0xD6FAC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDungeonSeen"; using Fn = Fn_SetDungeonSeen; };
    ::System::Void SetDungeonSeen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETDUNGEONSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETDUNGEONSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawProtoPendingEquip = ::KLNNIAHJBCO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawProtoPendingEquip { static constexpr ::std::uintptr_t rva = 0xD6FADD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawProtoPendingEquip"; using Fn = Fn_get_RawProtoPendingEquip; };
    ::KLNNIAHJBCO* get_RawProtoPendingEquip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RAWPROTOPENDINGEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLNNIAHJBCO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RAWPROTOPENDINGEQUIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawProtoPendingEquip = ::System::Void (*)(void*, ::KLNNIAHJBCO*, const ::MethodInfo*);
    struct Hook_set_RawProtoPendingEquip { static constexpr ::std::uintptr_t rva = 0xD6FADE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawProtoPendingEquip"; using Fn = Fn_set_RawProtoPendingEquip; };
    ::System::Void set_RawProtoPendingEquip(::KLNNIAHJBCO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RAWPROTOPENDINGEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLNNIAHJBCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RAWPROTOPENDINGEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllSpEquipsCopy = ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllSpEquipsCopy { static constexpr ::std::uintptr_t rva = 0xD6FADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSpEquipsCopy"; using Fn = Fn_GetAllSpEquipsCopy; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* GetAllSpEquipsCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLSPEQUIPSCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLSPEQUIPSCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEquippedSpEquipsCopy = ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEquippedSpEquipsCopy { static constexpr ::std::uintptr_t rva = 0xD6FB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquippedSpEquipsCopy"; using Fn = Fn_GetAllEquippedSpEquipsCopy; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* GetAllEquippedSpEquipsCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLEQUIPPEDSPEQUIPSCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::SpecialEquip*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLEQUIPPEDSPEQUIPSCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllEquippedNormalEquipsCopy = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllEquippedNormalEquipsCopy { static constexpr ::std::uintptr_t rva = 0xD6FB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllEquippedNormalEquipsCopy"; using Fn = Fn_GetAllEquippedNormalEquipsCopy; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*>* GetAllEquippedNormalEquipsCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLEQUIPPEDNORMALEQUIPSCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLEQUIPPEDNORMALEQUIPSCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetGotSpEquipById = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetGotSpEquipById { static constexpr ::std::uintptr_t rva = 0xD6FB100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetGotSpEquipById"; using Fn = Fn_TryGetGotSpEquipById; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* TryGetGotSpEquipById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETGOTSPEQUIPBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETGOTSPEQUIPBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*);
    struct Hook_UpdateEquip { static constexpr ::std::uintptr_t rva = 0xD6FB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEquip"; using Fn = Fn_UpdateEquip; };
    ::System::Void UpdateEquip(::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreUpdateEquip = ::System::Void (*)(void*, ::CBNNMKNBLDI*, const ::MethodInfo*);
    struct Hook_PreUpdateEquip { static constexpr ::std::uintptr_t rva = 0xD6FB260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreUpdateEquip"; using Fn = Fn_PreUpdateEquip; };
    ::System::Void PreUpdateEquip(::CBNNMKNBLDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_PREUPDATEEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBNNMKNBLDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_PREUPDATEEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PreUpdateEquipByQuestTreeItemData = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*);
    struct Hook_PreUpdateEquipByQuestTreeItemData { static constexpr ::std::uintptr_t rva = 0xD6FB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreUpdateEquipByQuestTreeItemData"; using Fn = Fn_PreUpdateEquipByQuestTreeItemData; };
    ::System::Void PreUpdateEquipByQuestTreeItemData(::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_PREUPDATEEQUIPBYQUESTTREEITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_PREUPDATEEQUIPBYQUESTTREEITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelPreUpdatedEquips = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPreUpdatedEquips { static constexpr ::std::uintptr_t rva = 0xD6FB320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPreUpdatedEquips"; using Fn = Fn_CancelPreUpdatedEquips; };
    ::System::Void CancelPreUpdatedEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CANCELPREUPDATEDEQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CANCELPREUPDATEDEQUIPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateSpEquipDict = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_UpdateSpEquipDict { static constexpr ::std::uintptr_t rva = 0xD6FB3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateSpEquipDict"; using Fn = Fn_UpdateSpEquipDict; };
    ::System::Void UpdateSpEquipDict(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATESPEQUIPDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATESPEQUIPDICT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryReplaceSpEquip = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_TryReplaceSpEquip { static constexpr ::std::uintptr_t rva = 0xD6FB410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryReplaceSpEquip"; using Fn = Fn_TryReplaceSpEquip; };
    ::System::Void TryReplaceSpEquip(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYREPLACESPEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYREPLACESPEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSpEquipEquipped = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_TryGetSpEquipEquipped { static constexpr ::std::uintptr_t rva = 0xD6FB4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSpEquipEquipped"; using Fn = Fn_TryGetSpEquipEquipped; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* TryGetSpEquipEquipped(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETSPEQUIPEQUIPPED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETSPEQUIPEQUIPPED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetSpEquipOwned = ::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_TryGetSpEquipOwned { static constexpr ::std::uintptr_t rva = 0xD6FB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetSpEquipOwned"; using Fn = Fn_TryGetSpEquipOwned; };
    ::RPG::Client::ActivityIdleLive::SpecialEquip* TryGetSpEquipOwned(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETSPEQUIPOWNED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpecialEquip* (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETSPEQUIPOWNED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpEquipAlreadyGot = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*);
    struct Hook_IsSpEquipAlreadyGot { static constexpr ::std::uintptr_t rva = 0xD6FB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpEquipAlreadyGot"; using Fn = Fn_IsSpEquipAlreadyGot; };
    ::System::Boolean IsSpEquipAlreadyGot(::RPG::Client::ActivityIdleLive::SpecialEquip* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSPEQUIPALREADYGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::SpecialEquip*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSPEQUIPALREADYGOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTotalPropertyDic = ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalPropertyDic { static constexpr ::std::uintptr_t rva = 0xD6FB6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalPropertyDic"; using Fn = Fn_GetTotalPropertyDic; };
    ::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* GetTotalPropertyDic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETTOTALPROPERTYDIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::IdleLiveAvatarPropertyType, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETTOTALPROPERTYDIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSlotUiDataBySlot = ::RPG::Client::ActivityIdleLive::SlotUiData (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSlotUiDataBySlot { static constexpr ::std::uintptr_t rva = 0xD6FB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotUiDataBySlot"; using Fn = Fn_GetSlotUiDataBySlot; };
    ::RPG::Client::ActivityIdleLive::SlotUiData GetSlotUiDataBySlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETSLOTUIDATABYSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SlotUiData (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETSLOTUIDATABYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllSpSlotUiData = ::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetAllSpSlotUiData { static constexpr ::std::uintptr_t rva = 0xD6FB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllSpSlotUiData"; using Fn = Fn_GetAllSpSlotUiData; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* GetAllSpSlotUiData(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLSPSLOTUIDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::SpSlotUiData*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETALLSPSLOTUIDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipUiDataBySlot = ::RPG::Client::ActivityIdleLive::EquipUiData (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipUiDataBySlot { static constexpr ::std::uintptr_t rva = 0xD6FB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipUiDataBySlot"; using Fn = Fn_GetEquipUiDataBySlot; };
    ::RPG::Client::ActivityIdleLive::EquipUiData GetEquipUiDataBySlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETEQUIPUIDATABYSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::EquipUiData (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETEQUIPUIDATABYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAvatarEquippedSpEquipInfo = ::Il2CppList<::NJHJJCFEHPK*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetAvatarEquippedSpEquipInfo { static constexpr ::std::uintptr_t rva = 0xD6FBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarEquippedSpEquipInfo"; using Fn = Fn_GetAvatarEquippedSpEquipInfo; };
    ::Il2CppList<::NJHJJCFEHPK*>* GetAvatarEquippedSpEquipInfo(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATAREQUIPPEDSPEQUIPINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::NJHJJCFEHPK*>* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETAVATAREQUIPPEDSPEQUIPINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetEquipBySlot = ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetEquipBySlot { static constexpr ::std::uintptr_t rva = 0xD6FBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEquipBySlot"; using Fn = Fn_TryGetEquipBySlot; };
    ::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* TryGetEquipBySlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETEQUIPBYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveEquipmentData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETEQUIPBYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetEquipUiDataProviderBySlot = ::EMPEDCMNCKD* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetEquipUiDataProviderBySlot { static constexpr ::std::uintptr_t rva = 0xD6FBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetEquipUiDataProviderBySlot"; using Fn = Fn_TryGetEquipUiDataProviderBySlot; };
    ::EMPEDCMNCKD* TryGetEquipUiDataProviderBySlot(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETEQUIPUIDATAPROVIDERBYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EMPEDCMNCKD* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_TRYGETEQUIPUIDATAPROVIDERBYSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEquipsByServer = ::System::Void (*)(void*, ::PCGMJHKDCOG*, const ::MethodInfo*);
    struct Hook_m_InitEquipsByServer { static constexpr ::std::uintptr_t rva = 0xD6FBB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEquipsByServer"; using Fn = Fn_m_InitEquipsByServer; };
    ::System::Void m_InitEquipsByServer(::PCGMJHKDCOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITEQUIPSBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCGMJHKDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITEQUIPSBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpSlotFull = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSpSlotFull { static constexpr ::std::uintptr_t rva = 0xD6FC780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpSlotFull"; using Fn = Fn_IsSpSlotFull; };
    ::System::Boolean IsSpSlotFull(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSPSLOTFULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISSPSLOTFULL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpEquipSlotInfo = ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpEquipSlotInfo { static constexpr ::std::uintptr_t rva = 0xD6F9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpEquipSlotInfo"; using Fn = Fn_GetSpEquipSlotInfo; };
    ::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* GetSpEquipSlotInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETSPEQUIPSLOTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::SpEquipSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETSPEQUIPSLOTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExtraPowerByEquip = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_GetExtraPowerByEquip { static constexpr ::std::uintptr_t rva = 0xD6FC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraPowerByEquip"; using Fn = Fn_GetExtraPowerByEquip; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetExtraPowerByEquip(::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETEXTRAPOWERBYEQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETEXTRAPOWERBYEQUIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordFinalActStartTime = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RecordFinalActStartTime { static constexpr ::std::uintptr_t rva = 0xD6FC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordFinalActStartTime"; using Fn = Fn_RecordFinalActStartTime; };
    ::System::Void RecordFinalActStartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_RECORDFINALACTSTARTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_RECORDFINALACTSTARTTIME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFinalActCostTimeSec = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFinalActCostTimeSec { static constexpr ::std::uintptr_t rva = 0xD6FC990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalActCostTimeSec"; using Fn = Fn_GetFinalActCostTimeSec; };
    ::System::UInt32 GetFinalActCostTimeSec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFINALACTCOSTTIMESEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFINALACTCOSTTIMESEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitFinalActDict = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitFinalActDict { static constexpr ::std::uintptr_t rva = 0xD6FCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitFinalActDict"; using Fn = Fn_m_InitFinalActDict; };
    ::System::Void m_InitFinalActDict(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITFINALACTDICT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITFINALACTDICT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurChapterFinalActReward = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurChapterFinalActReward { static constexpr ::std::uintptr_t rva = 0xD6FCFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurChapterFinalActReward"; using Fn = Fn_GetCurChapterFinalActReward; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetCurChapterFinalActReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCURCHAPTERFINALACTREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCURCHAPTERFINALACTREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitGacha = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitGacha { static constexpr ::std::uintptr_t rva = 0xD6FD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitGacha"; using Fn = Fn_m_InitGacha; };
    ::System::Void m_InitGacha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITGACHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITGACHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsIdleLiveAvatarStarUpHasSeen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsIdleLiveAvatarStarUpHasSeen { static constexpr ::std::uintptr_t rva = 0xD6FD1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIdleLiveAvatarStarUpHasSeen"; using Fn = Fn_IsIdleLiveAvatarStarUpHasSeen; };
    ::System::Boolean IsIdleLiveAvatarStarUpHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARSTARUPHASSEEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISIDLELIVEAVATARSTARUPHASSEEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsIdleLiveAvatarStarUpHasSeen = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsIdleLiveAvatarStarUpHasSeen { static constexpr ::std::uintptr_t rva = 0xD6FD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsIdleLiveAvatarStarUpHasSeen"; using Fn = Fn_SetIsIdleLiveAvatarStarUpHasSeen; };
    ::System::Void SetIsIdleLiveAvatarStarUpHasSeen(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETISIDLELIVEAVATARSTARUPHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETISIDLELIVEAVATARSTARUPHASSEEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsReachMaxCount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReachMaxCount { static constexpr ::std::uintptr_t rva = 0xD6FD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReachMaxCount"; using Fn = Fn_IsReachMaxCount; };
    ::System::Boolean IsReachMaxCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISREACHMAXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISREACHMAXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GachaInfo = ::RPG::Client::ActivityIdleLive::IdleLiveGachaInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GachaInfo { static constexpr ::std::uintptr_t rva = 0xD6FD450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GachaInfo"; using Fn = Fn_get_GachaInfo; };
    ::RPG::Client::ActivityIdleLive::IdleLiveGachaInfo* get_GachaInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_GACHAINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveGachaInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_GACHAINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GachaInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaInfo*, const ::MethodInfo*);
    struct Hook_set_GachaInfo { static constexpr ::std::uintptr_t rva = 0xD6FD460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GachaInfo"; using Fn = Fn_set_GachaInfo; };
    ::System::Void set_GachaInfo(::RPG::Client::ActivityIdleLive::IdleLiveGachaInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_GACHAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGachaInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_GACHAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClosedGifts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClosedGifts { static constexpr ::std::uintptr_t rva = 0xD6FD470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClosedGifts"; using Fn = Fn_get_ClosedGifts; };
    ::Il2CppObject* get_ClosedGifts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CLOSEDGIFTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CLOSEDGIFTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClosedMessages = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClosedMessages { static constexpr ::std::uintptr_t rva = 0xD6FD480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClosedMessages"; using Fn = Fn_get_ClosedMessages; };
    ::Il2CppObject* get_ClosedMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CLOSEDMESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CLOSEDMESSAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PoppedMessages = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoppedMessages { static constexpr ::std::uintptr_t rva = 0xD6FD490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoppedMessages"; using Fn = Fn_get_PoppedMessages; };
    ::Il2CppObject* get_PoppedMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_POPPEDMESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_POPPEDMESSAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quest = ::RPG::Client::ActivityIdleLive::IdleLiveQuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quest { static constexpr ::std::uintptr_t rva = 0xD6FD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quest"; using Fn = Fn_get_Quest; };
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestData* get_Quest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_QUEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveQuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_QUEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Quest = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestData*, const ::MethodInfo*);
    struct Hook_set_Quest { static constexpr ::std::uintptr_t rva = 0xD6FD4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Quest"; using Fn = Fn_set_Quest; };
    ::System::Void set_Quest(::RPG::Client::ActivityIdleLive::IdleLiveQuestData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_QUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_QUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnReadMessages = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnReadMessages { static constexpr ::std::uintptr_t rva = 0xD6FD4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnReadMessages"; using Fn = Fn_get_UnReadMessages; };
    ::Il2CppList<::System::UInt32>* get_UnReadMessages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_UNREADMESSAGES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_UNREADMESSAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockedInteractions = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockedInteractions { static constexpr ::std::uintptr_t rva = 0xD6FD4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockedInteractions"; using Fn = Fn_get_UnlockedInteractions; };
    ::Il2CppList<::System::UInt32>* get_UnlockedInteractions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_UNLOCKEDINTERACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_UNLOCKEDINTERACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateInteractionsByServer = ::System::Void (*)(void*, ::HIDCLKLDHLE*, ::HANHLKIHCJH*, const ::MethodInfo*);
    struct Hook_m_UpdateInteractionsByServer { static constexpr ::std::uintptr_t rva = 0xD6FD4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateInteractionsByServer"; using Fn = Fn_m_UpdateInteractionsByServer; };
    ::System::Void m_UpdateInteractionsByServer(::HIDCLKLDHLE* a1, ::HANHLKIHCJH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEINTERACTIONSBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIDCLKLDHLE*, ::HANHLKIHCJH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEINTERACTIONSBYSERVER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateFinishedGifts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateFinishedGifts { static constexpr ::std::uintptr_t rva = 0xD6FD5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateFinishedGifts"; using Fn = Fn_m_UpdateFinishedGifts; };
    ::System::Void m_UpdateFinishedGifts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEFINISHEDGIFTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEFINISHEDGIFTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateClosedMessages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateClosedMessages { static constexpr ::std::uintptr_t rva = 0xD6FD9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateClosedMessages"; using Fn = Fn_m_UpdateClosedMessages; };
    ::System::Void m_UpdateClosedMessages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECLOSEDMESSAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECLOSEDMESSAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateContentByContentAutoDelivery = ::System::Void (*)(void*, ::FHLEBDMFCHL*, const ::MethodInfo*);
    struct Hook_m_UpdateContentByContentAutoDelivery { static constexpr ::std::uintptr_t rva = 0xD6FE010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateContentByContentAutoDelivery"; using Fn = Fn_m_UpdateContentByContentAutoDelivery; };
    ::System::Void m_UpdateContentByContentAutoDelivery(::FHLEBDMFCHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECONTENTBYCONTENTAUTODELIVERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHLEBDMFCHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECONTENTBYCONTENTAUTODELIVERY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateContentByTakeContentRsp = ::System::Void (*)(void*, ::LPPKGHJGOCC, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateContentByTakeContentRsp { static constexpr ::std::uintptr_t rva = 0xD6FE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateContentByTakeContentRsp"; using Fn = Fn_m_UpdateContentByTakeContentRsp; };
    ::System::Void m_UpdateContentByTakeContentRsp(::LPPKGHJGOCC a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECONTENTBYTAKECONTENTRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LPPKGHJGOCC, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECONTENTBYTAKECONTENTRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddMessageToUnreadList = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddMessageToUnreadList { static constexpr ::std::uintptr_t rva = 0xD6FDEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddMessageToUnreadList"; using Fn = Fn_m_AddMessageToUnreadList; };
    ::System::Void m_AddMessageToUnreadList(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ADDMESSAGETOUNREADLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ADDMESSAGETOUNREADLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTask = ::System::Void (*)(void*, ::HGPBONMLNAJ*, const ::MethodInfo*);
    struct Hook_m_UpdateTask { static constexpr ::std::uintptr_t rva = 0xD6FE150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTask"; using Fn = Fn_m_UpdateTask; };
    ::System::Void m_UpdateTask(::HGPBONMLNAJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGPBONMLNAJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnReadMessageCnt = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUnReadMessageCnt { static constexpr ::std::uintptr_t rva = 0xD6FE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnReadMessageCnt"; using Fn = Fn_GetUnReadMessageCnt; };
    ::System::Int32 GetUnReadMessageCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETUNREADMESSAGECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETUNREADMESSAGECNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstMessageId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstMessageId { static constexpr ::std::uintptr_t rva = 0xD6FE280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstMessageId"; using Fn = Fn_GetFirstMessageId; };
    ::System::UInt32 GetFirstMessageId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFIRSTMESSAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFIRSTMESSAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstMessageStartContentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstMessageStartContentID { static constexpr ::std::uintptr_t rva = 0xD6FE300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstMessageStartContentID"; using Fn = Fn_GetFirstMessageStartContentID; };
    ::System::UInt32 GetFirstMessageStartContentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFIRSTMESSAGESTARTCONTENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETFIRSTMESSAGESTARTCONTENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckIsUnlockById = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsUnlockById { static constexpr ::std::uintptr_t rva = 0xD6FE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsUnlockById"; using Fn = Fn_CheckIsUnlockById; };
    ::System::Boolean CheckIsUnlockById(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CHECKISUNLOCKBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_CHECKISUNLOCKBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LiveRoomInfo = ::RPG::Client::ActivityIdleLive::LiveRoomInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LiveRoomInfo { static constexpr ::std::uintptr_t rva = 0xD6FE480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LiveRoomInfo"; using Fn = Fn_get_LiveRoomInfo; };
    ::RPG::Client::ActivityIdleLive::LiveRoomInfo* get_LiveRoomInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_LIVEROOMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::LiveRoomInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_LIVEROOMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateLiveRoomByServer = ::System::Void (*)(void*, ::IGOGKCCOIIF*, const ::MethodInfo*);
    struct Hook_m_UpdateLiveRoomByServer { static constexpr ::std::uintptr_t rva = 0xD6FE490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLiveRoomByServer"; using Fn = Fn_m_UpdateLiveRoomByServer; };
    ::System::Void m_UpdateLiveRoomByServer(::IGOGKCCOIIF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATELIVEROOMBYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGOGKCCOIIF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATELIVEROOMBYSERVER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnUpdateCustomInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpdateCustomInfoScRsp { static constexpr ::std::uintptr_t rva = 0xD6FE530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpdateCustomInfoScRsp"; using Fn = Fn_m_OnUpdateCustomInfoScRsp; };
    ::System::Void m_OnUpdateCustomInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONUPDATECUSTOMINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONUPDATECUSTOMINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ResetLiveRoomTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetLiveRoomTitle { static constexpr ::std::uintptr_t rva = 0xD6FE680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetLiveRoomTitle"; using Fn = Fn_m_ResetLiveRoomTitle; };
    ::System::Void m_ResetLiveRoomTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_RESETLIVEROOMTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_RESETLIVEROOMTITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattlePower = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlePower { static constexpr ::std::uintptr_t rva = 0xD6FE700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlePower"; using Fn = Fn_get_BattlePower; };
    ::System::UInt64 get_BattlePower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_BATTLEPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_BATTLEPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattlePower = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_BattlePower { static constexpr ::std::uintptr_t rva = 0xD6FE710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattlePower"; using Fn = Fn_set_BattlePower; };
    ::System::Void set_BattlePower(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_BATTLEPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_BATTLEPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattlePowerRaw = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattlePowerRaw { static constexpr ::std::uintptr_t rva = 0xD6F3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattlePowerRaw"; using Fn = Fn_get_BattlePowerRaw; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_BattlePowerRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_BATTLEPOWERRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_BATTLEPOWERRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamPowerRaw = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamPowerRaw { static constexpr ::std::uintptr_t rva = 0xD6FE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamPowerRaw"; using Fn = Fn_get_TeamPowerRaw; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_TeamPowerRaw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMPOWERRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMPOWERRAW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TeamPower = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TeamPower { static constexpr ::std::uintptr_t rva = 0xD6FE7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TeamPower"; using Fn = Fn_get_TeamPower; };
    ::System::UInt64 get_TeamPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TEAMPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowPowerChangeToast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowPowerChangeToast { static constexpr ::std::uintptr_t rva = 0xD6FE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowPowerChangeToast"; using Fn = Fn_get_IsShowPowerChangeToast; };
    ::System::Boolean get_IsShowPowerChangeToast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ISSHOWPOWERCHANGETOAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ISSHOWPOWERCHANGETOAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsShowPowerChangeToast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsShowPowerChangeToast { static constexpr ::std::uintptr_t rva = 0xD6FE8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsShowPowerChangeToast"; using Fn = Fn_SetIsShowPowerChangeToast; };
    ::System::Void SetIsShowPowerChangeToast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETISSHOWPOWERCHANGETOAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETISSHOWPOWERCHANGETOAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPowerChange = ::System::Void (*)(void*, ::BBIPCFPDEJN*, const ::MethodInfo*);
    struct Hook_m_OnPowerChange { static constexpr ::std::uintptr_t rva = 0xD6FE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPowerChange"; using Fn = Fn_m_OnPowerChange; };
    ::System::Void m_OnPowerChange(::BBIPCFPDEJN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONPOWERCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBIPCFPDEJN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONPOWERCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquipQuestFinished = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEquipQuestFinished { static constexpr ::std::uintptr_t rva = 0xD6FEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipQuestFinished"; using Fn = Fn_IsEquipQuestFinished; };
    ::System::Boolean IsEquipQuestFinished(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISEQUIPQUESTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISEQUIPQUESTFINISHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEquipQuestIDs = ::System::Void (*)(void*, ::PCGMJHKDCOG*, const ::MethodInfo*);
    struct Hook_m_InitEquipQuestIDs { static constexpr ::std::uintptr_t rva = 0xD6FF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEquipQuestIDs"; using Fn = Fn_m_InitEquipQuestIDs; };
    ::System::Void m_InitEquipQuestIDs(::PCGMJHKDCOG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITEQUIPQUESTIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PCGMJHKDCOG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITEQUIPQUESTIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuestTreeInfo = ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuestTreeInfo { static constexpr ::std::uintptr_t rva = 0xD6FF470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuestTreeInfo"; using Fn = Fn_get_QuestTreeInfo; };
    ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeInfo* get_QuestTreeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_QUESTTREEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_QUESTTREEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_QuestTreeInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeInfo*, const ::MethodInfo*);
    struct Hook_set_QuestTreeInfo { static constexpr ::std::uintptr_t rva = 0xD6FF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_QuestTreeInfo"; using Fn = Fn_set_QuestTreeInfo; };
    ::System::Void set_QuestTreeInfo(::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_QUESTTREEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveQuestTreeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_QUESTTREEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordChapterIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordChapterIndex { static constexpr ::std::uintptr_t rva = 0xD6FF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordChapterIndex"; using Fn = Fn_get_RecordChapterIndex; };
    ::System::UInt32 get_RecordChapterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECORDCHAPTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECORDCHAPTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordChapterIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecordChapterIndex { static constexpr ::std::uintptr_t rva = 0xD6FF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordChapterIndex"; using Fn = Fn_set_RecordChapterIndex; };
    ::System::Void set_RecordChapterIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECORDCHAPTERINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECORDCHAPTERINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecordNodeIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordNodeIndex { static constexpr ::std::uintptr_t rva = 0xD6FF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordNodeIndex"; using Fn = Fn_get_RecordNodeIndex; };
    ::System::UInt32 get_RecordNodeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECORDNODEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_RECORDNODEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecordNodeIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecordNodeIndex { static constexpr ::std::uintptr_t rva = 0xD6FF4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecordNodeIndex"; using Fn = Fn_set_RecordNodeIndex; };
    ::System::Void set_RecordNodeIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECORDNODEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_RECORDNODEINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalChatPhase = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalChatPhase { static constexpr ::std::uintptr_t rva = 0xD6FF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalChatPhase"; using Fn = Fn_get_NormalChatPhase; };
    ::System::UInt32 get_NormalChatPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_NORMALCHATPHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_NORMALCHATPHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EventId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventId { static constexpr ::std::uintptr_t rva = 0xD6FF560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventId"; using Fn = Fn_get_EventId; };
    ::System::UInt32 get_EventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EventId { static constexpr ::std::uintptr_t rva = 0xD6FF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventId"; using Fn = Fn_set_EventId; };
    ::System::Void set_EventId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRecordNodeFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecordNodeFinished { static constexpr ::std::uintptr_t rva = 0xD6FF580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecordNodeFinished"; using Fn = Fn_get_IsRecordNodeFinished; };
    ::System::Boolean get_IsRecordNodeFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ISRECORDNODEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ISRECORDNODEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRecordNodeFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRecordNodeFinished { static constexpr ::std::uintptr_t rva = 0xD6FF590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRecordNodeFinished"; using Fn = Fn_set_IsRecordNodeFinished; };
    ::System::Void set_IsRecordNodeFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_ISRECORDNODEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_ISRECORDNODEFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChapterRecords = ::Il2CppList<::BOBCDAJAKGC*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterRecords { static constexpr ::std::uintptr_t rva = 0xD6FF5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterRecords"; using Fn = Fn_get_ChapterRecords; };
    ::Il2CppList<::BOBCDAJAKGC*>* get_ChapterRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHAPTERRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::BOBCDAJAKGC*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_CHAPTERRECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StoryLine = ::RPG::Client::ActivityIdleLive::StoryLine* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StoryLine { static constexpr ::std::uintptr_t rva = 0xD6FF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StoryLine"; using Fn = Fn_get_StoryLine; };
    ::RPG::Client::ActivityIdleLive::StoryLine* get_StoryLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_STORYLINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::StoryLine* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_STORYLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AmphoreusBuff = ::RPG::Client::ActivityIdleLive::AmphoreusTarotBuff* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AmphoreusBuff { static constexpr ::std::uintptr_t rva = 0xD6FF630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AmphoreusBuff"; using Fn = Fn_get_AmphoreusBuff; };
    ::RPG::Client::ActivityIdleLive::AmphoreusTarotBuff* get_AmphoreusBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_AMPHOREUSBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::AmphoreusTarotBuff* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_AMPHOREUSBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AmphoreusBuff = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::AmphoreusTarotBuff*, const ::MethodInfo*);
    struct Hook_set_AmphoreusBuff { static constexpr ::std::uintptr_t rva = 0xD6FF640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AmphoreusBuff"; using Fn = Fn_set_AmphoreusBuff; };
    ::System::Void set_AmphoreusBuff(::RPG::Client::ActivityIdleLive::AmphoreusTarotBuff* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_AMPHOREUSBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::AmphoreusTarotBuff*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_AMPHOREUSBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitDefaultChatPhase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitDefaultChatPhase { static constexpr ::std::uintptr_t rva = 0xD6FF650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitDefaultChatPhase"; using Fn = Fn_m_InitDefaultChatPhase; };
    ::System::Void m_InitDefaultChatPhase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITDEFAULTCHATPHASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITDEFAULTCHATPHASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateChapterByProto = ::System::Void (*)(void*, ::DICEFIGKFCL*, const ::MethodInfo*);
    struct Hook_m_UpdateChapterByProto { static constexpr ::std::uintptr_t rva = 0xD6FF730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateChapterByProto"; using Fn = Fn_m_UpdateChapterByProto; };
    ::System::Void m_UpdateChapterByProto(::DICEFIGKFCL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECHAPTERBYPROTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DICEFIGKFCL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECHAPTERBYPROTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMaxFinishedNodeData = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateMaxFinishedNodeData { static constexpr ::std::uintptr_t rva = 0xD6FFDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMaxFinishedNodeData"; using Fn = Fn_m_UpdateMaxFinishedNodeData; };
    ::System::Void m_UpdateMaxFinishedNodeData(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEMAXFINISHEDNODEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEMAXFINISHEDNODEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateRecordData = ::System::Void (*)(void*, ::AOJEODENHPL*, const ::MethodInfo*);
    struct Hook_m_UpdateRecordData { static constexpr ::std::uintptr_t rva = 0xD6FFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRecordData"; using Fn = Fn_m_UpdateRecordData; };
    ::System::Void m_UpdateRecordData(::AOJEODENHPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATERECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOJEODENHPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATERECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateChapterRecordData = ::System::Void (*)(void*, ::KJMHIDMOBMB*, const ::MethodInfo*);
    struct Hook_m_UpdateChapterRecordData { static constexpr ::std::uintptr_t rva = 0xD6FFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateChapterRecordData"; using Fn = Fn_m_UpdateChapterRecordData; };
    ::System::Void m_UpdateChapterRecordData(::KJMHIDMOBMB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECHAPTERRECORDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJMHIDMOBMB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECHAPTERRECORDDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnFinishChapterFinalAct = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnFinishChapterFinalAct { static constexpr ::std::uintptr_t rva = 0xD7000F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnFinishChapterFinalAct"; using Fn = Fn_m_OnFinishChapterFinalAct; };
    ::System::Void m_OnFinishChapterFinalAct(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONFINISHCHAPTERFINALACT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONFINISHCHAPTERFINALACT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsChapterFinalActPlayed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsChapterFinalActPlayed { static constexpr ::std::uintptr_t rva = 0xD7001D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChapterFinalActPlayed"; using Fn = Fn_IsChapterFinalActPlayed; };
    ::System::Boolean IsChapterFinalActPlayed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISCHAPTERFINALACTPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISCHAPTERFINALACTPLAYED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsTarotFirstAnimPlayed = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTarotFirstAnimPlayed { static constexpr ::std::uintptr_t rva = 0xD6F7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTarotFirstAnimPlayed"; using Fn = Fn_IsTarotFirstAnimPlayed; };
    ::System::Boolean IsTarotFirstAnimPlayed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISTAROTFIRSTANIMPLAYED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ISTAROTFIRSTANIMPLAYED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTarotFirstAnimPlayed = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetTarotFirstAnimPlayed { static constexpr ::std::uintptr_t rva = 0xD6F7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarotFirstAnimPlayed"; using Fn = Fn_SetTarotFirstAnimPlayed; };
    ::System::Void SetTarotFirstAnimPlayed(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETTAROTFIRSTANIMPLAYED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SETTAROTFIRSTANIMPLAYED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TechTreeInfo = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TechTreeInfo { static constexpr ::std::uintptr_t rva = 0xD7002E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TechTreeInfo"; using Fn = Fn_get_TechTreeInfo; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo* get_TechTreeInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TECHTREEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_TECHTREEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TechTreeInfo = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo*, const ::MethodInfo*);
    struct Hook_set_TechTreeInfo { static constexpr ::std::uintptr_t rva = 0xD7002F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TechTreeInfo"; using Fn = Fn_set_TechTreeInfo; };
    ::System::Void set_TechTreeInfo(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TECHTREEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_TECHTREEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasReceivedGetDataRsp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReceivedGetDataRsp { static constexpr ::std::uintptr_t rva = 0xD700300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReceivedGetDataRsp"; using Fn = Fn_get_HasReceivedGetDataRsp; };
    ::System::Boolean get_HasReceivedGetDataRsp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_HASRECEIVEDGETDATARSP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_HASRECEIVEDGETDATARSP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasReceivedGetDataRsp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasReceivedGetDataRsp { static constexpr ::std::uintptr_t rva = 0xD700310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasReceivedGetDataRsp"; using Fn = Fn_set_HasReceivedGetDataRsp; };
    ::System::Void set_HasReceivedGetDataRsp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_HASRECEIVEDGETDATARSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SET_HASRECEIVEDGETDATARSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD700320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_InitReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitReq { static constexpr ::std::uintptr_t rva = 0xD700540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitReq"; using Fn = Fn_m_InitReq; };
    ::System::Void m_InitReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnScheduleClose = ::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*);
    struct Hook_m_OnScheduleClose { static constexpr ::std::uintptr_t rva = 0xD700B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnScheduleClose"; using Fn = Fn_m_OnScheduleClose; };
    ::System::Void m_OnScheduleClose(::RPG::Client::ScheduleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSCHEDULECLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ScheduleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSCHEDULECLOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLoginFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLoginFinish { static constexpr ::std::uintptr_t rva = 0xD700B80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnLoginFinish"; using Fn = Fn_OnLoginFinish; };
    ::System::Void OnLoginFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONLOGINFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONLOGINFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnLoginFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_EnterGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGame { static constexpr ::std::uintptr_t rva = 0xD700BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGame"; using Fn = Fn_EnterGame; };
    ::System::Void EnterGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ENTERGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ENTERGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xD700C50u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnGetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetDataScRsp { static constexpr ::std::uintptr_t rva = 0xD701720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetDataScRsp"; using Fn = Fn_m_OnGetDataScRsp; };
    ::System::Void m_OnGetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateDropRate = ::System::Void (*)(void*, ::EJJBHFOLCEA*, const ::MethodInfo*);
    struct Hook_m_UpdateDropRate { static constexpr ::std::uintptr_t rva = 0xD701D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDropRate"; using Fn = Fn_m_UpdateDropRate; };
    ::System::Void m_UpdateDropRate(::EJJBHFOLCEA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEDROPRATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJJBHFOLCEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATEDROPRATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnReplaceTeamCsRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReplaceTeamCsRsp { static constexpr ::std::uintptr_t rva = 0xD701DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReplaceTeamCsRsp"; using Fn = Fn_m_OnReplaceTeamCsRsp; };
    ::System::Void m_OnReplaceTeamCsRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONREPLACETEAMCSRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONREPLACETEAMCSRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnSyncChangeCsNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnSyncChangeCsNotify { static constexpr ::std::uintptr_t rva = 0xD701EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSyncChangeCsNotify"; using Fn = Fn_m_OnSyncChangeCsNotify; };
    ::System::Void m_OnSyncChangeCsNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSYNCCHANGECSNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSYNCCHANGECSNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnStartDungeonScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartDungeonScRsp { static constexpr ::std::uintptr_t rva = 0xD703010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartDungeonScRsp"; using Fn = Fn_m_OnStartDungeonScRsp; };
    ::System::Void m_OnStartDungeonScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSTARTDUNGEONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSTARTDUNGEONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnEndDungeonScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnEndDungeonScRsp { static constexpr ::std::uintptr_t rva = 0xD7030E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEndDungeonScRsp"; using Fn = Fn_m_OnEndDungeonScRsp; };
    ::System::Void m_OnEndDungeonScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONENDDUNGEONSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONENDDUNGEONSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnStartNodeBattleScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStartNodeBattleScRsp { static constexpr ::std::uintptr_t rva = 0xD7031A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartNodeBattleScRsp"; using Fn = Fn_m_OnStartNodeBattleScRsp; };
    ::System::Void m_OnStartNodeBattleScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSTARTNODEBATTLESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONSTARTNODEBATTLESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTechTreeChangeNodeStateCsRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTechTreeChangeNodeStateCsRsp { static constexpr ::std::uintptr_t rva = 0xD703290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTechTreeChangeNodeStateCsRsp"; using Fn = Fn_m_OnTechTreeChangeNodeStateCsRsp; };
    ::System::Void m_OnTechTreeChangeNodeStateCsRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTECHTREECHANGENODESTATECSRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTECHTREECHANGENODESTATECSRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnHandlePendingEquipScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnHandlePendingEquipScRsp { static constexpr ::std::uintptr_t rva = 0xD703350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHandlePendingEquipScRsp"; using Fn = Fn_m_OnHandlePendingEquipScRsp; };
    ::System::Void m_OnHandlePendingEquipScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONHANDLEPENDINGEQUIPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONHANDLEPENDINGEQUIPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeContentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeContentScRsp { static constexpr ::std::uintptr_t rva = 0xD7033E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeContentScRsp"; using Fn = Fn_m_OnTakeContentScRsp; };
    ::System::Void m_OnTakeContentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKECONTENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKECONTENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeAssistRewardScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeAssistRewardScRsp { static constexpr ::std::uintptr_t rva = 0xD703460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeAssistRewardScRsp"; using Fn = Fn_m_OnTakeAssistRewardScRsp; };
    ::System::Void m_OnTakeAssistRewardScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKEASSISTREWARDSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKEASSISTREWARDSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFriendDungeonInfoScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendDungeonInfoScRsp { static constexpr ::std::uintptr_t rva = 0xD703560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendDungeonInfoScRsp"; using Fn = Fn_m_OnGetFriendDungeonInfoScRsp; };
    ::System::Void m_OnGetFriendDungeonInfoScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETFRIENDDUNGEONINFOSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETFRIENDDUNGEONINFOSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetFriendNewAssistRewardScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetFriendNewAssistRewardScNotify { static constexpr ::std::uintptr_t rva = 0xD703620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetFriendNewAssistRewardScNotify"; using Fn = Fn_m_OnGetFriendNewAssistRewardScNotify; };
    ::System::Void m_OnGetFriendNewAssistRewardScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETFRIENDNEWASSISTREWARDSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONGETFRIENDNEWASSISTREWARDSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDressSpecialEquipScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDressSpecialEquipScRsp { static constexpr ::std::uintptr_t rva = 0xD703740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDressSpecialEquipScRsp"; using Fn = Fn_m_OnDressSpecialEquipScRsp; };
    ::System::Void m_OnDressSpecialEquipScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONDRESSSPECIALEQUIPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONDRESSSPECIALEQUIPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDoGachaScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDoGachaScRsp { static constexpr ::std::uintptr_t rva = 0xD703C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDoGachaScRsp"; using Fn = Fn_m_OnDoGachaScRsp; };
    ::System::Void m_OnDoGachaScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONDOGACHASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONDOGACHASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTakeQuestEquipCsRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTakeQuestEquipCsRsp { static constexpr ::std::uintptr_t rva = 0xD703CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTakeQuestEquipCsRsp"; using Fn = Fn_m_OnTakeQuestEquipCsRsp; };
    ::System::Void m_OnTakeQuestEquipCsRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKEQUESTEQUIPCSRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONTAKEQUESTEQUIPCSRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnUpgradeTeamSlotCsRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnUpgradeTeamSlotCsRsp { static constexpr ::std::uintptr_t rva = 0xD703E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnUpgradeTeamSlotCsRsp"; using Fn = Fn_m_OnUpgradeTeamSlotCsRsp; };
    ::System::Void m_OnUpgradeTeamSlotCsRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONUPGRADETEAMSLOTCSRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONUPGRADETEAMSLOTCSRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_AllCaptains = ::Il2CppList<::RPG::Client::ActivityIdleLive::CaptainData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllCaptains { static constexpr ::std::uintptr_t rva = 0xD703EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllCaptains"; using Fn = Fn_get_AllCaptains; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::CaptainData*>* get_AllCaptains(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ALLCAPTAINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::CaptainData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GET_ALLCAPTAINS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCaptainCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCaptainCount { static constexpr ::std::uintptr_t rva = 0xD703F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptainCount"; using Fn = Fn_GetCaptainCount; };
    ::System::UInt32 GetCaptainCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCAPTAINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCAPTAINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCaptainOneBasedRank = ::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCaptainOneBasedRank { static constexpr ::std::uintptr_t rva = 0xD703F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCaptainOneBasedRank"; using Fn = Fn_GetCaptainOneBasedRank; };
    ::System::Int32 GetCaptainOneBasedRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCAPTAINONEBASEDRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETCAPTAINONEBASEDRANK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopFirstThreeCaptainIcons = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTopFirstThreeCaptainIcons { static constexpr ::std::uintptr_t rva = 0xD7040D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopFirstThreeCaptainIcons"; using Fn = Fn_GetTopFirstThreeCaptainIcons; };
    ::Il2CppList<::System::String*>* GetTopFirstThreeCaptainIcons(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETTOPFIRSTTHREECAPTAINICONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_GETTOPFIRSTTHREECAPTAINICONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SortCaptainByTotalScDescend = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SortCaptainByTotalScDescend { static constexpr ::std::uintptr_t rva = 0xD702E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SortCaptainByTotalScDescend"; using Fn = Fn_m_SortCaptainByTotalScDescend; };
    ::System::Void m_SortCaptainByTotalScDescend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SORTCAPTAINBYTOTALSCDESCEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_SORTCAPTAINBYTOTALSCDESCEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCaptains = ::System::Void (*)(void*, ::HIDCLKLDHLE*, const ::MethodInfo*);
    struct Hook_m_InitCaptains { static constexpr ::std::uintptr_t rva = 0xD701990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCaptains"; using Fn = Fn_m_InitCaptains; };
    ::System::Void m_InitCaptains(::HIDCLKLDHLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITCAPTAINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIDCLKLDHLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INITCAPTAINS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateCaptain = ::System::Void (*)(void*, ::APAMFCKFHLL*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateCaptain { static constexpr ::std::uintptr_t rva = 0xD702BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCaptain"; using Fn = Fn_m_UpdateCaptain; };
    ::System::Void m_UpdateCaptain(::APAMFCKFHLL* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECAPTAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::APAMFCKFHLL*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_UPDATECAPTAIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_HasAnyIdleLiveAvatarNew_b_u_29_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*);
    struct Hook_m_HasAnyIdleLiveAvatarNew_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xD704900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<HasAnyIdleLiveAvatarNew>b__29_0"; using Fn = Fn_m_HasAnyIdleLiveAvatarNew_b_u_29_0; };
    ::System::Boolean m_HasAnyIdleLiveAvatarNew_b_u_29_0(::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_HASANYIDLELIVEAVATARNEW_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTeamAvatarData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_HASANYIDLELIVEAVATARNEW_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_OnFinishChapterFinalAct_b_u_216_0 = ::System::Boolean (*)(void*, ::BOBCDAJAKGC*, const ::MethodInfo*);
    struct Hook_u_u_OnFinishChapterFinalAct_b_u_216_0 { static constexpr ::std::uintptr_t rva = 0xD704930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnFinishChapterFinalAct>b__216_0"; using Fn = Fn_u_u_OnFinishChapterFinalAct_b_u_216_0; };
    ::System::Boolean u_u_OnFinishChapterFinalAct_b_u_216_0(::BOBCDAJAKGC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONFINISHCHAPTERFINALACT_B_216_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BOBCDAJAKGC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_ONFINISHCHAPTERFINALACT_B_216_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Init_b_u_228_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init_b_u_228_0 { static constexpr ::std::uintptr_t rva = 0xD7049D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Init>b__228_0"; using Fn = Fn_m_Init_b_u_228_0; };
    ::System::Void m_Init_b_u_228_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INIT_B_228_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVEMODULE_INIT_B_228_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityIdleLiveModule) == 0x148, "ActivityIdleLiveModule size mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_StoryLine) == 0x10, "ActivityIdleLiveModule.m_StoryLine offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_MaleAvatarIdMap) == 0x18, "ActivityIdleLiveModule.m_MaleAvatarIdMap offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_EquipmentProvider) == 0x20, "ActivityIdleLiveModule.m_EquipmentProvider offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_FinshedEquipQuestIDs) == 0x28, "ActivityIdleLiveModule.m_FinshedEquipQuestIDs offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_AvatarInfo_k_u_BackingField) == 0x30, "ActivityIdleLiveModule.m_AvatarInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_QuestTreeInfo_k_u_BackingField) == 0x38, "ActivityIdleLiveModule.m_QuestTreeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_SlotInfo_k_u_BackingField) == 0x40, "ActivityIdleLiveModule.m_SlotInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_AvatarPropertyItemConfigDic) == 0x48, "ActivityIdleLiveModule.m_AvatarPropertyItemConfigDic offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_LightConeReward_k_u_BackingField) == 0x50, "ActivityIdleLiveModule.m_LightConeReward_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_FinalActRewardDisplayData) == 0x58, "ActivityIdleLiveModule.m_FinalActRewardDisplayData offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_AmphoreusBuff_k_u_BackingField) == 0x60, "ActivityIdleLiveModule.m_AmphoreusBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_ClosedGifts_k_u_BackingField) == 0x68, "ActivityIdleLiveModule.m_ClosedGifts_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_AvatarConfigDic) == 0x70, "ActivityIdleLiveModule.m_AvatarConfigDic offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_UnlockedInteractions_k_u_BackingField) == 0x78, "ActivityIdleLiveModule.m_UnlockedInteractions_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_ClosedMessages_k_u_BackingField) == 0x80, "ActivityIdleLiveModule.m_ClosedMessages_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_UnReadMessages_k_u_BackingField) == 0x88, "ActivityIdleLiveModule.m_UnReadMessages_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_LiveRoomInfo_k_u_BackingField) == 0x90, "ActivityIdleLiveModule.m_LiveRoomInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_FemaleAvatarIdMap) == 0x98, "ActivityIdleLiveModule.m_FemaleAvatarIdMap offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_DungeonInfo_k_u_BackingField) == 0xA0, "ActivityIdleLiveModule.m_DungeonInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_WaitCloseScheduleTask) == 0xA8, "ActivityIdleLiveModule.m_WaitCloseScheduleTask offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_TechTreeInfo_k_u_BackingField) == 0xB0, "ActivityIdleLiveModule.m_TechTreeInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_AllCaptains) == 0xB8, "ActivityIdleLiveModule.m_AllCaptains offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_PoppedMessages_k_u_BackingField) == 0xC0, "ActivityIdleLiveModule.m_PoppedMessages_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_Chest_k_u_BackingField) == 0xC8, "ActivityIdleLiveModule.m_Chest_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_GachaInfo_k_u_BackingField) == 0xD0, "ActivityIdleLiveModule.m_GachaInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_AvatarPromotionIDDic) == 0xD8, "ActivityIdleLiveModule.m_AvatarPromotionIDDic offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_RecommendInfo_k_u_BackingField) == 0xE0, "ActivityIdleLiveModule.m_RecommendInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_ChapterRecords) == 0xE8, "ActivityIdleLiveModule.m_ChapterRecords offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_RawProtoPendingEquip_k_u_BackingField) == 0xF0, "ActivityIdleLiveModule.m_RawProtoPendingEquip_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_TeamInfo_k_u_BackingField) == 0xF8, "ActivityIdleLiveModule.m_TeamInfo_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_Quest_k_u_BackingField) == 0x100, "ActivityIdleLiveModule.m_Quest_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_CrystalPerHour_k_u_BackingField) == 0x108, "ActivityIdleLiveModule.m_CrystalPerHour_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_BattlePower_k_u_BackingField) == 0x110, "ActivityIdleLiveModule.m_BattlePower_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_HasReceivedGetDataRsp_k_u_BackingField) == 0x118, "ActivityIdleLiveModule.m_HasReceivedGetDataRsp_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_IsRecordNodeFinished_k_u_BackingField) == 0x119, "ActivityIdleLiveModule.m_IsRecordNodeFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_IsShowPowerChangeToast) == 0x11A, "ActivityIdleLiveModule.m_IsShowPowerChangeToast offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_EventId_k_u_BackingField) == 0x11C, "ActivityIdleLiveModule.m_EventId_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_MaxReachedChapter) == 0x120, "ActivityIdleLiveModule.m_MaxReachedChapter offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_MaxFinishedNode) == 0x124, "ActivityIdleLiveModule.m_MaxFinishedNode offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_RecordNodeIndex_k_u_BackingField) == 0x128, "ActivityIdleLiveModule.m_RecordNodeIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_RecordChapterIndex_k_u_BackingField) == 0x12C, "ActivityIdleLiveModule.m_RecordChapterIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_DefaultChatPhase) == 0x130, "ActivityIdleLiveModule.m_DefaultChatPhase offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_MaxFinishedChapter) == 0x134, "ActivityIdleLiveModule.m_MaxFinishedChapter offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_TicketPerHour_k_u_BackingField) == 0x138, "ActivityIdleLiveModule.m_TicketPerHour_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_FinalActStartTimestamp) == 0x13C, "ActivityIdleLiveModule.m_FinalActStartTimestamp offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_MaxReachedNode) == 0x140, "ActivityIdleLiveModule.m_MaxReachedNode offset mismatch");
static_assert(offsetof(ActivityIdleLiveModule, m_ChestPerHour_k_u_BackingField) == 0x144, "ActivityIdleLiveModule.m_ChestPerHour_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
