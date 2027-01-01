#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseModule.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/un/UniqueItemKey.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_INVENTORYMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0xE737FD0)
#define RPG_CLIENT_INVENTORYMODULE_UNLOCKALLEQUIPMENTS_OFFSET UNITYSDK_OFFSET(0xE731570)
#define RPG_CLIENT_INVENTORYMODULE_UNLOCKALLRANKMAXEQUIPMENTS_OFFSET UNITYSDK_OFFSET(0xE7319E0)
#define RPG_CLIENT_INVENTORYMODULE_LOCKALLEQUIPMENTS_OFFSET UNITYSDK_OFFSET(0xE732040)
#define RPG_CLIENT_INVENTORYMODULE_ISFAVORITEFOODREACHMAX_OFFSET UNITYSDK_OFFSET(0xE7323C0)
#define RPG_CLIENT_INVENTORYMODULE_GETREVIVEITEMS_OFFSET UNITYSDK_OFFSET(0xE732420)
#define RPG_CLIENT_INVENTORYMODULE_HASMPITEM_OFFSET UNITYSDK_OFFSET(0xE732730)
#define RPG_CLIENT_INVENTORYMODULE_GETMPITEMS_OFFSET UNITYSDK_OFFSET(0xE732980)
#define RPG_CLIENT_INVENTORYMODULE_GETSORTEDMPITEMS_OFFSET UNITYSDK_OFFSET(0xE732C70)
#define RPG_CLIENT_INVENTORYMODULE_GETFOODCOUNTBYCONSUMETYPEID_OFFSET UNITYSDK_OFFSET(0xE732E40)
#define RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMS_OFFSET UNITYSDK_OFFSET(0xE733070)
#define RPG_CLIENT_INVENTORYMODULE_GETFOODITEMSBYCONSUMETYPE_OFFSET UNITYSDK_OFFSET(0xE733440)
#define RPG_CLIENT_INVENTORYMODULE_ISQUICKCONSUMABLETURNSWITCHOPEN_OFFSET UNITYSDK_OFFSET(0xE733700)
#define RPG_CLIENT_INVENTORYMODULE_ISQUICKCONSUMABLETURNSWITCHOPEN_OFFSET_2 UNITYSDK_OFFSET(0xE7337A0)
#define RPG_CLIENT_INVENTORYMODULE_SETTURNFOODSWITCH_OFFSET UNITYSDK_OFFSET(0xE733830)
#define RPG_CLIENT_INVENTORYMODULE_SETTURNFOODSWITCH_OFFSET_2 UNITYSDK_OFFSET(0xE733890)
#define RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMIDBYCONSUMETYPE_OFFSET UNITYSDK_OFFSET(0xE733A10)
#define RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMBYCONSUMETYPE_OFFSET UNITYSDK_OFFSET(0xE733B60)
#define RPG_CLIENT_INVENTORYMODULE_ENABLESETFAVORITE_OFFSET UNITYSDK_OFFSET(0xE733FD0)
#define RPG_CLIENT_INVENTORYMODULE_ISFAVORITENEW_OFFSET UNITYSDK_OFFSET(0xE734080)
#define RPG_CLIENT_INVENTORYMODULE_ONMARKITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xE734180)
#define RPG_CLIENT_INVENTORYMODULE_ONCANCELMARKITEMNOTIFY_OFFSET UNITYSDK_OFFSET(0xE7343B0)
#define RPG_CLIENT_INVENTORYMODULE_ONGETMARKITEMLISTSCRSP_OFFSET UNITYSDK_OFFSET(0xE734500)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDSETTURNFOODSWITCHSCRSP_OFFSET UNITYSDK_OFFSET(0xE734AB0)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDSYNCTURNFOODNOTIFY_OFFSET UNITYSDK_OFFSET(0xE734B00)
#define RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLEITEM_OFFSET UNITYSDK_OFFSET(0xE734BD0)
#define RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLETURNSWITCH_OFFSET UNITYSDK_OFFSET(0xE735080)
#define RPG_CLIENT_INVENTORYMODULE_GET_QUICKCONSUMABLEITEMS_OFFSET UNITYSDK_OFFSET(0xE735550)
#define RPG_CLIENT_INVENTORYMODULE_GET_QUICKCONSUMABLEFEATURECLOSED_OFFSET UNITYSDK_OFFSET(0xE7355B0)
#define RPG_CLIENT_INVENTORYMODULE_GETPETDATABYPETINSTANCEIDENTIFIER_OFFSET UNITYSDK_OFFSET(0xE735690)
#define RPG_CLIENT_INVENTORYMODULE_CLEAREXCEPTPETITEMS_OFFSET UNITYSDK_OFFSET(0xE735850)
#define RPG_CLIENT_INVENTORYMODULE_UPDATENORMALPETS_OFFSET UNITYSDK_OFFSET(0xE736AA0)
#define RPG_CLIENT_INVENTORYMODULE_ADDNORMALPET_OFFSET UNITYSDK_OFFSET(0xE736EC0)
#define RPG_CLIENT_INVENTORYMODULE_REMOVENORMALPET_OFFSET UNITYSDK_OFFSET(0xE737710)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEBLINDBOXPETS_OFFSET UNITYSDK_OFFSET(0xE737820)
#define RPG_CLIENT_INVENTORYMODULE_ADDBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xE737C30)
#define RPG_CLIENT_INVENTORYMODULE_REMOVEBLINDBOXPET_OFFSET UNITYSDK_OFFSET(0xE737ED0)
#define RPG_CLIENT_INVENTORYMODULE_INIT_OFFSET UNITYSDK_OFFSET(0xE738770)
#define RPG_CLIENT_INVENTORYMODULE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE73A720)
#define RPG_CLIENT_INVENTORYMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET UNITYSDK_OFFSET(0xE73ABB0)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMCOUNTBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE73AD90)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMCOUNTAFTERDELETEBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE73ADF0)
#define RPG_CLIENT_INVENTORYMODULE_GETRESBARCOUNTBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE73AFB0)
#define RPG_CLIENT_INVENTORYMODULE_USEITEM_OFFSET UNITYSDK_OFFSET(0xE73B0F0)
#define RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEM_OFFSET UNITYSDK_OFFSET(0xE73B3B0)
#define RPG_CLIENT_INVENTORYMODULE_USEFOODITEM_OFFSET UNITYSDK_OFFSET(0xE73B440)
#define RPG_CLIENT_INVENTORYMODULE_USEGIFTPACKITEM_OFFSET UNITYSDK_OFFSET(0xE73B550)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE733C70)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYUID_OFFSET UNITYSDK_OFFSET(0xE73B680)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYUNIQUEKEY_OFFSET UNITYSDK_OFFSET(0xE7357A0)
#define RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTMAXRANKBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE73B780)
#define RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTMAXRANKANDCOUNTBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE73BA00)
#define RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTDATABYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE73BC80)
#define RPG_CLIENT_INVENTORYMODULE_FINDEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xE73BE20)
#define RPG_CLIENT_INVENTORYMODULE_FINDALLEQUIPMENTS_OFFSET UNITYSDK_OFFSET(0xE73BFA0)
#define RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTDATABYUID_OFFSET UNITYSDK_OFFSET(0xE73C1F0)
#define RPG_CLIENT_INVENTORYMODULE_GETRELICDATABYUID_OFFSET UNITYSDK_OFFSET(0xE73C280)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMSBYSUBTYPE_OFFSET UNITYSDK_OFFSET(0xE73C310)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMSBYSUBTYPES_OFFSET UNITYSDK_OFFSET(0xE7326D0)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMSBYMAINTYPES_OFFSET UNITYSDK_OFFSET(0xE7318E0)
#define RPG_CLIENT_INVENTORYMODULE_GETLIGHTCONECOUNT_OFFSET UNITYSDK_OFFSET(0xE73D050)
#define RPG_CLIENT_INVENTORYMODULE_GETSUPERRARELIGHTCONECOUNT_OFFSET UNITYSDK_OFFSET(0xE73D100)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMSINTYPES_OFFSET UNITYSDK_OFFSET(0xE73C3B0)
#define RPG_CLIENT_INVENTORYMODULE_FINDTABIDBYITEMID_OFFSET UNITYSDK_OFFSET(0xE73D640)
#define RPG_CLIENT_INVENTORYMODULE_GETINVENTORYTABITEMS_OFFSET UNITYSDK_OFFSET(0xE73D9F0)
#define RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMSCOUNT_OFFSET UNITYSDK_OFFSET(0xE73E600)
#define RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMSCOUNTBYMAINTYPE_OFFSET UNITYSDK_OFFSET(0xE73E660)
#define RPG_CLIENT_INVENTORYMODULE_GETPILEITEMS_OFFSET UNITYSDK_OFFSET(0xE73E7C0)
#define RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMS_OFFSET UNITYSDK_OFFSET(0xE73E800)
#define RPG_CLIENT_INVENTORYMODULE_GETFOODITEMSBYMAZEBUFFPOOL_OFFSET UNITYSDK_OFFSET(0xE73E850)
#define RPG_CLIENT_INVENTORYMODULE_HASITEMINSUBTYPE_OFFSET UNITYSDK_OFFSET(0xE73EB50)
#define RPG_CLIENT_INVENTORYMODULE_ONEXPIREDITEMSSHOWN_OFFSET UNITYSDK_OFFSET(0xE73F0F0)
#define RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDDISPLAYITEMS_OFFSET UNITYSDK_OFFSET(0xE73F300)
#define RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDITEMS_OFFSET UNITYSDK_OFFSET(0xE73F430)
#define RPG_CLIENT_INVENTORYMODULE_TRYSHOWEXPIREDITEMS_OFFSET UNITYSDK_OFFSET(0xE73F6B0)
#define RPG_CLIENT_INVENTORYMODULE_ISITEMEXPIRED_OFFSET UNITYSDK_OFFSET(0xE73F890)
#define RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDTIMEBYITEMID_OFFSET UNITYSDK_OFFSET(0xE73FAA0)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMAUTOCONVERSIONRECORDS_OFFSET UNITYSDK_OFFSET(0xE73FB70)
#define RPG_CLIENT_INVENTORYMODULE_GETONETIMESYNCITEMAUTOCONVERSIONRECORD_OFFSET UNITYSDK_OFFSET(0xE73FBB0)
#define RPG_CLIENT_INVENTORYMODULE_SENDCANCELAUTOCONVERSIONCACHECSREQ_OFFSET UNITYSDK_OFFSET(0xE73FBF0)
#define RPG_CLIENT_INVENTORYMODULE_ISITEMCONVERSIONED_OFFSET UNITYSDK_OFFSET(0xE73FCE0)
#define RPG_CLIENT_INVENTORYMODULE_RECORDITEMAUTOCONVERSION_OFFSET UNITYSDK_OFFSET(0xE73FD50)
#define RPG_CLIENT_INVENTORYMODULE_RECORDONETIMESYNCITEMAUTOCONVERSION_OFFSET UNITYSDK_OFFSET(0xE740290)
#define RPG_CLIENT_INVENTORYMODULE_CHECKISHEROAVATAREIDOLONITEMTYPE_OFFSET UNITYSDK_OFFSET(0xE7403A0)
#define RPG_CLIENT_INVENTORYMODULE_SYNCVIRTUALITEMNUM_OFFSET UNITYSDK_OFFSET(0xE740470)
#define RPG_CLIENT_INVENTORYMODULE_GETAETHERSKILLCOREITEMDATABYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE7405B0)
#define RPG_CLIENT_INVENTORYMODULE_SETITEMVISIBLEPREDICATE_OFFSET UNITYSDK_OFFSET(0xE740670)
#define RPG_CLIENT_INVENTORYMODULE_ISREWARDITEMREACHPILELIMIT_OFFSET UNITYSDK_OFFSET(0xE7406C0)
#define RPG_CLIENT_INVENTORYMODULE_ISITEMREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xE740FE0)
#define RPG_CLIENT_INVENTORYMODULE_GETCONVERTIBLEITEMDATABYITEMSUBTYPE_OFFSET UNITYSDK_OFFSET(0xE7411B0)
#define RPG_CLIENT_INVENTORYMODULE_GETCONVERTIBLEITEMDATABYITEMID_OFFSET UNITYSDK_OFFSET(0xE7412B0)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMROW_OFFSET UNITYSDK_OFFSET(0xE7413B0)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMRARITYCONFIG_OFFSET UNITYSDK_OFFSET(0xE7414D0)
#define RPG_CLIENT_INVENTORYMODULE_GETSORTTYPENAME_OFFSET UNITYSDK_OFFSET(0xE741580)
#define RPG_CLIENT_INVENTORYMODULE_GETHCOINCONFIGID_OFFSET UNITYSDK_OFFSET(0xE7416C0)
#define RPG_CLIENT_INVENTORYMODULE_GETLIGHTCONEITEMSMAXNUM_OFFSET UNITYSDK_OFFSET(0xE741740)
#define RPG_CLIENT_INVENTORYMODULE_GETRELICITEMSMAXNUM_OFFSET UNITYSDK_OFFSET(0xE741840)
#define RPG_CLIENT_INVENTORYMODULE_GETISPILEBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE741130)
#define RPG_CLIENT_INVENTORYMODULE_GETISPILEBYITEMMAINTYPE_OFFSET UNITYSDK_OFFSET(0xE741940)
#define RPG_CLIENT_INVENTORYMODULE_GETISPILEBYITEMSUBTYPE_OFFSET UNITYSDK_OFFSET(0xE73F090)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMUSEDATAROWBYCONFIGID_OFFSET UNITYSDK_OFFSET(0xE741990)
#define RPG_CLIENT_INVENTORYMODULE_GETREWARDITEMDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE7419F0)
#define RPG_CLIENT_INVENTORYMODULE_ISITEMIMPORTHINT_OFFSET UNITYSDK_OFFSET(0xE741C80)
#define RPG_CLIENT_INVENTORYMODULE_ISITEMIMPORTHINTBYID_OFFSET UNITYSDK_OFFSET(0xE741DC0)
#define RPG_CLIENT_INVENTORYMODULE_GETITEMCOMEFROM_OFFSET UNITYSDK_OFFSET(0xE741E10)
#define RPG_CLIENT_INVENTORYMODULE_ISCOMEFROMVALID_OFFSET UNITYSDK_OFFSET(0xE742470)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEAETHERSKILLCORE_OFFSET UNITYSDK_OFFSET(0xE742A30)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEAETHERSPIRITFRAGMENT_OFFSET UNITYSDK_OFFSET(0xE742C00)
#define RPG_CLIENT_INVENTORYMODULE_CLEAREXCEPTVIRTUALITEMS_OFFSET UNITYSDK_OFFSET(0xE742E10)
#define RPG_CLIENT_INVENTORYMODULE_INITVIRTUALITEM_OFFSET UNITYSDK_OFFSET(0xE738980)
#define RPG_CLIENT_INVENTORYMODULE_INITSUBTYPEFILTER_OFFSET UNITYSDK_OFFSET(0xE738F90)
#define RPG_CLIENT_INVENTORYMODULE_INITMAINTYPEFILTER_OFFSET UNITYSDK_OFFSET(0xE739600)
#define RPG_CLIENT_INVENTORYMODULE_INITCONVERTIBLEITEM_OFFSET UNITYSDK_OFFSET(0xE739C70)
#define RPG_CLIENT_INVENTORYMODULE_INITHEROAVATAREIDOLONITEMIDLIST_OFFSET UNITYSDK_OFFSET(0xE739EB0)
#define RPG_CLIENT_INVENTORYMODULE_RESETSUBTYPEFILTER_OFFSET UNITYSDK_OFFSET(0xE73D430)
#define RPG_CLIENT_INVENTORYMODULE_RESETMAINTYPEFILTER_OFFSET UNITYSDK_OFFSET(0xE73D2E0)
#define RPG_CLIENT_INVENTORYMODULE_ADDITEM_OFFSET UNITYSDK_OFFSET(0xE7371E0)
#define RPG_CLIENT_INVENTORYMODULE_REMOVEITEM_OFFSET UNITYSDK_OFFSET(0xE736610)
#define RPG_CLIENT_INVENTORYMODULE_REMOVEITEMBYSUBTYPE_OFFSET UNITYSDK_OFFSET(0xE743720)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEVIRTUALITEMS_OFFSET UNITYSDK_OFFSET(0xE743E20)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEBASICMODULE_OFFSET UNITYSDK_OFFSET(0xE743F90)
#define RPG_CLIENT_INVENTORYMODULE_UPDATESTAMINAINFO_OFFSET UNITYSDK_OFFSET(0xE743FF0)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEPLAYERBOARDMODULE_OFFSET UNITYSDK_OFFSET(0xE744080)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEVIRTUALITEMCOUNT_OFFSET UNITYSDK_OFFSET(0xE743EC0)
#define RPG_CLIENT_INVENTORYMODULE_ADDUNIQUEITEMS_OFFSET UNITYSDK_OFFSET(0xE744D60)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEMATERIALS_OFFSET UNITYSDK_OFFSET(0xE744F80)
#define RPG_CLIENT_INVENTORYMODULE_PROCESSNEWMATERIALITEM_OFFSET UNITYSDK_OFFSET(0xE745400)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEPLATFORMBOUNDGIFTS_OFFSET UNITYSDK_OFFSET(0xE7456D0)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEEQUIPMENTS_OFFSET UNITYSDK_OFFSET(0xE7461D0)
#define RPG_CLIENT_INVENTORYMODULE_DELETEEQUIPMENTS_OFFSET UNITYSDK_OFFSET(0xE746550)
#define RPG_CLIENT_INVENTORYMODULE_UPDATERELICS_OFFSET UNITYSDK_OFFSET(0xE746860)
#define RPG_CLIENT_INVENTORYMODULE_DELETERELICS_OFFSET UNITYSDK_OFFSET(0xE746D80)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEHEADICONS_OFFSET UNITYSDK_OFFSET(0xE744B80)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEPERSONALCARDS_OFFSET UNITYSDK_OFFSET(0xE747090)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEWAITDELRESOUCE_OFFSET UNITYSDK_OFFSET(0xE7470D0)
#define RPG_CLIENT_INVENTORYMODULE_SYNCGENERALVIRTUALITEMS_OFFSET UNITYSDK_OFFSET(0xE747290)
#define RPG_CLIENT_INVENTORYMODULE_CLEARMISSINGFIATITEMS_OFFSET UNITYSDK_OFFSET(0xE747510)
#define RPG_CLIENT_INVENTORYMODULE_SYNCFIATITEMS_OFFSET UNITYSDK_OFFSET(0xE747B60)
#define RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEM_OFFSET_2 UNITYSDK_OFFSET(0xE73B340)
#define RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEMBP_OFFSET UNITYSDK_OFFSET(0xE747F40)
#define RPG_CLIENT_INVENTORYMODULE_CHECKPLATFORMBOUNDGIFT_OFFSET UNITYSDK_OFFSET(0xE7482D0)
#define RPG_CLIENT_INVENTORYMODULE_GETCURRENTPLATFORMTYPE_OFFSET UNITYSDK_OFFSET(0xE7484C0)
#define RPG_CLIENT_INVENTORYMODULE_TRYHANDLEREBATEITEMS_OFFSET UNITYSDK_OFFSET(0xE7485B0)
#define RPG_CLIENT_INVENTORYMODULE_TRYSHOWUSEMONTHCARDITEMHINT_OFFSET UNITYSDK_OFFSET(0xE748610)
#define RPG_CLIENT_INVENTORYMODULE_TRYSHOWUSEBPITEMHINT_OFFSET UNITYSDK_OFFSET(0xE748790)
#define RPG_CLIENT_INVENTORYMODULE_RECORDEXPIREDITEMS_OFFSET UNITYSDK_OFFSET(0xE748C90)
#define RPG_CLIENT_INVENTORYMODULE_RECORDEXPIREDITEMS_OFFSET_2 UNITYSDK_OFFSET(0xE749110)
#define RPG_CLIENT_INVENTORYMODULE_TRYSETEXPIREDTIME_OFFSET UNITYSDK_OFFSET(0xE7455C0)
#define RPG_CLIENT_INVENTORYMODULE_UPDATEPILEITEMWITHCOUNT_OFFSET UNITYSDK_OFFSET(0xE742CA0)
#define RPG_CLIENT_INVENTORYMODULE_DEFAULTVISIBLEPREDICATE_OFFSET UNITYSDK_OFFSET(0xE749590)
#define RPG_CLIENT_INVENTORYMODULE_ADDNOTIFYHANDLERS_OFFSET UNITYSDK_OFFSET(0xE7495E0)
#define RPG_CLIENT_INVENTORYMODULE_ONBLINDBOXPETCHROMAEFFECTIVECHANGED_OFFSET UNITYSDK_OFFSET(0xE7496B0)
#define RPG_CLIENT_INVENTORYMODULE_ADDPACKETHANDLERS_OFFSET UNITYSDK_OFFSET(0xE749710)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDGETBAGSCRSP_OFFSET UNITYSDK_OFFSET(0xE74A5E0)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDPLAYERLOGINSCRSP_OFFSET UNITYSDK_OFFSET(0xE74A780)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDGETRECYLETIMESCRSP_OFFSET UNITYSDK_OFFSET(0xE74A820)
#define RPG_CLIENT_INVENTORYMODULE_ONSTAMINAINFOSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE74AC60)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE74ACD0)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDUSEITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xE74B010)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDEXPUPEQUIPMENTSCRSP_OFFSET UNITYSDK_OFFSET(0xE74B5D0)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDPROMOTEEQUIPMENTSCRSP_OFFSET UNITYSDK_OFFSET(0xE74B830)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDEQUIPMENTQUICKUPSCRSP_OFFSET UNITYSDK_OFFSET(0xE74B890)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDRANKUPEQUIPMENTSCRSP_OFFSET UNITYSDK_OFFSET(0xE74BAF0)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDLOCKEQUIPMENTSCRSP_OFFSET UNITYSDK_OFFSET(0xE74BB50)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDEXPUPRELICSCRSP_OFFSET UNITYSDK_OFFSET(0xE74BBA0)
#define RPG_CLIENT_INVENTORYMODULE_ONDISCARDRELICSCRSP_OFFSET UNITYSDK_OFFSET(0xE74BE00)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDLOCKRELICSCRSP_OFFSET UNITYSDK_OFFSET(0xE74BEB0)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDSELLITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xE74BF00)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDDESTROYITEMSCRSP_OFFSET UNITYSDK_OFFSET(0xE74C110)
#define RPG_CLIENT_INVENTORYMODULE_ONGETPLAYERBOARDDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE74C1A0)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDADDEQUIPMENTSCRSP_OFFSET UNITYSDK_OFFSET(0xE74C250)
#define RPG_CLIENT_INVENTORYMODULE_ONGENERALVIRTUALITEMDATANOTIFY_OFFSET UNITYSDK_OFFSET(0xE74C350)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDGETPETDATASCRSP_OFFSET UNITYSDK_OFFSET(0xE74C430)
#define RPG_CLIENT_INVENTORYMODULE_ONCMDPETDATACHANGESCNOTIFY_OFFSET UNITYSDK_OFFSET(0xE74C510)
#define RPG_CLIENT_INVENTORYMODULE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE74CC20)
#define RPG_CLIENT_INVENTORYMODULE_GET_ITEMVISIBALEPREDICATE_OFFSET UNITYSDK_OFFSET(0xE74CCA0)
#define RPG_CLIENT_INVENTORYMODULE_SET_ITEMVISIBALEPREDICATE_OFFSET UNITYSDK_OFFSET(0xE74CCB0)
#define RPG_CLIENT_INVENTORYMODULE_GET_GOTOLOCATEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE74CCC0)
#define RPG_CLIENT_INVENTORYMODULE_SET_GOTOLOCATEITEMDATA_OFFSET UNITYSDK_OFFSET(0xE74CCD0)
#define RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLEITEM_B_24_0_OFFSET UNITYSDK_OFFSET(0xE74CCE0)
#define RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLETURNSWITCH_B_25_0_OFFSET UNITYSDK_OFFSET(0xE74CD80)

namespace RPG::Client {
namespace offsets {
struct InventoryModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68802u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainTypeFilter = 0x10u;
    static constexpr ::std::size_t kField_m_ConvertibleItems = 0x18u;
    static constexpr ::std::size_t kField_m_EmptyList = 0x20u;
    static constexpr ::std::size_t kField_m_SubTypeFilter = 0x28u;
    static constexpr ::std::size_t kField_m_WaitDelItemCount = 0x30u;
    static constexpr ::std::size_t kField_m_FavoriteFoodItems = 0x38u;
    static constexpr ::std::size_t kField_m_ExpiredItems = 0x40u;
    static constexpr ::std::size_t kField_m_GotoLocateItemData_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ItemVisibalePredicate_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ItemAutoConversionRecords = 0x58u;
    static constexpr ::std::size_t kField_m_OneTimeSyncItemAutoConversionRecord = 0x60u;
    static constexpr ::std::size_t kField_m_QuickConsumableSwitches = 0x68u;
    static constexpr ::std::size_t kField_m_ConsumableRow = 0x70u;
    static constexpr ::std::size_t kField_m_PileItems = 0x78u;
    static constexpr ::std::size_t kField_m_PileItemSubTypes = 0x80u;
    static constexpr ::std::size_t kField_m_HeroAvatarEidolonItemIdList = 0x88u;
    static constexpr ::std::size_t kField_m_ExpiredTimes = 0x90u;
    static constexpr ::std::size_t kField_m_FoundItemDatasCache = 0x98u;
    static constexpr ::std::size_t kField_m_UniqueItemSubTypes = 0xA0u;
    static constexpr ::std::size_t kField_m_UniqueItems = 0xA8u;
    static constexpr ::std::size_t kField_m_QuickConsumbaleItems = 0xB0u;
    static constexpr ::std::size_t kField_m_UniqueItemCountDict = 0xB8u;
    static constexpr ::std::size_t kField_m_FavoriteFoodMaxCount = 0xC0u;
    static constexpr ::std::size_t kField_LastOpenTabIndex = 0xC4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE737FD0u;
    static constexpr ::std::uintptr_t kRva_UnlockAllEquipments = 0xE731570u;
    static constexpr ::std::uintptr_t kRva_UnlockAllRankMaxEquipments = 0xE7319E0u;
    static constexpr ::std::uintptr_t kRva_LockAllEquipments = 0xE732040u;
    static constexpr ::std::uintptr_t kRva_IsFavoriteFoodReachMax = 0xE7323C0u;
    static constexpr ::std::uintptr_t kRva_GetReviveItems = 0xE732420u;
    static constexpr ::std::uintptr_t kRva_HasMPItem = 0xE732730u;
    static constexpr ::std::uintptr_t kRva_GetMPItems = 0xE732980u;
    static constexpr ::std::uintptr_t kRva_GetSortedMPItems = 0xE732C70u;
    static constexpr ::std::uintptr_t kRva_GetFoodCountByConsumeTypeID = 0xE732E40u;
    static constexpr ::std::uintptr_t kRva_GetQuickConsumableItems = 0xE733070u;
    static constexpr ::std::uintptr_t kRva_GetFoodItemsByConsumeType = 0xE733440u;
    static constexpr ::std::uintptr_t kRva_IsQuickConsumableTurnSwitchOpen = 0xE733700u;
    static constexpr ::std::uintptr_t kRva_IsQuickConsumableTurnSwitchOpen_2 = 0xE7337A0u;
    static constexpr ::std::uintptr_t kRva_SetTurnFoodSwitch = 0xE733830u;
    static constexpr ::std::uintptr_t kRva_SetTurnFoodSwitch_2 = 0xE733890u;
    static constexpr ::std::uintptr_t kRva_GetQuickConsumableItemIDByConsumeType = 0xE733A10u;
    static constexpr ::std::uintptr_t kRva_GetQuickConsumableItemByConsumeType = 0xE733B60u;
    static constexpr ::std::uintptr_t kRva_EnableSetFavorite = 0xE733FD0u;
    static constexpr ::std::uintptr_t kRva_IsFavoriteNew = 0xE734080u;
    static constexpr ::std::uintptr_t kRva_m_OnMarkItemScRsp = 0xE734180u;
    static constexpr ::std::uintptr_t kRva_m_OnCancelMarkItemNotify = 0xE7343B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetMarkItemListScRsp = 0xE734500u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSetTurnFoodSwitchScRsp = 0xE734AB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSyncTurnFoodNotify = 0xE734B00u;
    static constexpr ::std::uintptr_t kRva_m_SyncQuickConsumableItem = 0xE734BD0u;
    static constexpr ::std::uintptr_t kRva_m_SyncQuickConsumableTurnSwitch = 0xE735080u;
    static constexpr ::std::uintptr_t kRva_get_QuickConsumableItems = 0xE735550u;
    static constexpr ::std::uintptr_t kRva_get_u_QuickConsumableFeatureClosed = 0xE7355B0u;
    static constexpr ::std::uintptr_t kRva_GetPetDataByPetInstanceIdentifier = 0xE735690u;
    static constexpr ::std::uintptr_t kRva_m_ClearExceptPetItems = 0xE735850u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNormalPets = 0xE736AA0u;
    static constexpr ::std::uintptr_t kRva_m_AddNormalPet = 0xE736EC0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveNormalPet = 0xE737710u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBlindBoxPets = 0xE737820u;
    static constexpr ::std::uintptr_t kRva_m_AddBlindBoxPet = 0xE737C30u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBlindBoxPet = 0xE737ED0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE738770u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE73A720u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_SendPacketsAfterLoginFinished = 0xE73ABB0u;
    static constexpr ::std::uintptr_t kRva_GetItemCountByConfigID = 0xE73AD90u;
    static constexpr ::std::uintptr_t kRva_GetItemCountAfterDeleteByConfigID = 0xE73ADF0u;
    static constexpr ::std::uintptr_t kRva_GetResBarCountByConfigID = 0xE73AFB0u;
    static constexpr ::std::uintptr_t kRva_UseItem = 0xE73B0F0u;
    static constexpr ::std::uintptr_t kRva_CheckUseItem = 0xE73B3B0u;
    static constexpr ::std::uintptr_t kRva_UseFoodItem = 0xE73B440u;
    static constexpr ::std::uintptr_t kRva_UseGiftPackItem = 0xE73B550u;
    static constexpr ::std::uintptr_t kRva_GetItemDataByConfigID = 0xE733C70u;
    static constexpr ::std::uintptr_t kRva_GetItemDataByUID = 0xE73B680u;
    static constexpr ::std::uintptr_t kRva_GetItemDataByUniqueKey = 0xE7357A0u;
    static constexpr ::std::uintptr_t kRva_GetEquipmentMaxRankByConfigID = 0xE73B780u;
    static constexpr ::std::uintptr_t kRva_GetEquipmentMaxRankAndCountByConfigID = 0xE73BA00u;
    static constexpr ::std::uintptr_t kRva_GetEquipmentDataByConfigID = 0xE73BC80u;
    static constexpr ::std::uintptr_t kRva_FindEquipment = 0xE73BE20u;
    static constexpr ::std::uintptr_t kRva_FindAllEquipments = 0xE73BFA0u;
    static constexpr ::std::uintptr_t kRva_GetEquipmentDataByUID = 0xE73C1F0u;
    static constexpr ::std::uintptr_t kRva_GetRelicDataByUID = 0xE73C280u;
    static constexpr ::std::uintptr_t kRva_GetItemsBySubType = 0xE73C310u;
    static constexpr ::std::uintptr_t kRva_GetItemsBySubTypes = 0xE7326D0u;
    static constexpr ::std::uintptr_t kRva_GetItemsByMainTypes = 0xE7318E0u;
    static constexpr ::std::uintptr_t kRva_GetLightConeCount = 0xE73D050u;
    static constexpr ::std::uintptr_t kRva_GetSuperRareLightConeCount = 0xE73D100u;
    static constexpr ::std::uintptr_t kRva_GetItemsInTypes = 0xE73C3B0u;
    static constexpr ::std::uintptr_t kRva_FindTabIDByItemID = 0xE73D640u;
    static constexpr ::std::uintptr_t kRva_GetInventoryTabItems = 0xE73D9F0u;
    static constexpr ::std::uintptr_t kRva_GetUniqueItemsCount = 0xE73E600u;
    static constexpr ::std::uintptr_t kRva_GetUniqueItemsCountByMainType = 0xE73E660u;
    static constexpr ::std::uintptr_t kRva_GetPileItems = 0xE73E7C0u;
    static constexpr ::std::uintptr_t kRva_GetUniqueItems = 0xE73E800u;
    static constexpr ::std::uintptr_t kRva_GetFoodItemsByMazeBuffPool = 0xE73E850u;
    static constexpr ::std::uintptr_t kRva_HasItemInSubType = 0xE73EB50u;
    static constexpr ::std::uintptr_t kRva_OnExpiredItemsShown = 0xE73F0F0u;
    static constexpr ::std::uintptr_t kRva_TryGetExpiredDisplayItems = 0xE73F300u;
    static constexpr ::std::uintptr_t kRva_TryGetExpiredItems = 0xE73F430u;
    static constexpr ::std::uintptr_t kRva_TryShowExpiredItems = 0xE73F6B0u;
    static constexpr ::std::uintptr_t kRva_IsItemExpired = 0xE73F890u;
    static constexpr ::std::uintptr_t kRva_TryGetExpiredTimeByItemID = 0xE73FAA0u;
    static constexpr ::std::uintptr_t kRva_GetItemAutoConversionRecords = 0xE73FB70u;
    static constexpr ::std::uintptr_t kRva_GetOneTimeSyncItemAutoConversionRecord = 0xE73FBB0u;
    static constexpr ::std::uintptr_t kRva_SendCancelAutoConversionCacheCsReq = 0xE73FBF0u;
    static constexpr ::std::uintptr_t kRva_IsItemConversioned = 0xE73FCE0u;
    static constexpr ::std::uintptr_t kRva_m_RecordItemAutoConversion = 0xE73FD50u;
    static constexpr ::std::uintptr_t kRva_m_RecordOneTimeSyncItemAutoConversion = 0xE740290u;
    static constexpr ::std::uintptr_t kRva_CheckIsHeroAvatarEidolonItemType = 0xE7403A0u;
    static constexpr ::std::uintptr_t kRva_SyncVirtualItemNum = 0xE740470u;
    static constexpr ::std::uintptr_t kRva_GetAetherSkillCoreItemDataByConfigID = 0xE7405B0u;
    static constexpr ::std::uintptr_t kRva_SetItemVisiblePredicate = 0xE740670u;
    static constexpr ::std::uintptr_t kRva_IsRewardItemReachPileLimit = 0xE7406C0u;
    static constexpr ::std::uintptr_t kRva_m_IsItemReachLimit = 0xE740FE0u;
    static constexpr ::std::uintptr_t kRva_GetConvertibleItemDataByitemSubType = 0xE7411B0u;
    static constexpr ::std::uintptr_t kRva_GetConvertibleItemDataByItemID = 0xE7412B0u;
    static constexpr ::std::uintptr_t kRva_GetItemRow = 0xE7413B0u;
    static constexpr ::std::uintptr_t kRva_GetItemRarityConfig = 0xE7414D0u;
    static constexpr ::std::uintptr_t kRva_GetSortTypeName = 0xE741580u;
    static constexpr ::std::uintptr_t kRva_GetHCoinConfigID = 0xE7416C0u;
    static constexpr ::std::uintptr_t kRva_GetLightConeItemsMaxNum = 0xE741740u;
    static constexpr ::std::uintptr_t kRva_GetRelicItemsMaxNum = 0xE741840u;
    static constexpr ::std::uintptr_t kRva_GetIsPileByConfigID = 0xE741130u;
    static constexpr ::std::uintptr_t kRva_GetIsPileByItemMainType = 0xE741940u;
    static constexpr ::std::uintptr_t kRva_GetIsPileByItemSubType = 0xE73F090u;
    static constexpr ::std::uintptr_t kRva_GetItemUseDataRowByConfigID = 0xE741990u;
    static constexpr ::std::uintptr_t kRva_GetRewardItemDisplayData = 0xE7419F0u;
    static constexpr ::std::uintptr_t kRva_IsItemImportHint = 0xE741C80u;
    static constexpr ::std::uintptr_t kRva_IsItemImportHintByID = 0xE741DC0u;
    static constexpr ::std::uintptr_t kRva_GetItemComeFrom = 0xE741E10u;
    static constexpr ::std::uintptr_t kRva_IsComeFromValid = 0xE742470u;
    static constexpr ::std::uintptr_t kRva_UpdateAetherSkillCore = 0xE742A30u;
    static constexpr ::std::uintptr_t kRva_UpdateAetherSpiritFragment = 0xE742C00u;
    static constexpr ::std::uintptr_t kRva_m_ClearExceptVirtualItems = 0xE742E10u;
    static constexpr ::std::uintptr_t kRva_m_InitVirtualItem = 0xE738980u;
    static constexpr ::std::uintptr_t kRva_m_InitSubTypeFilter = 0xE738F90u;
    static constexpr ::std::uintptr_t kRva_m_InitMainTypeFilter = 0xE739600u;
    static constexpr ::std::uintptr_t kRva_m_InitConvertibleItem = 0xE739C70u;
    static constexpr ::std::uintptr_t kRva_m_InitHeroAvatarEidolonItemIdList = 0xE739EB0u;
    static constexpr ::std::uintptr_t kRva_m_ResetSubTypeFilter = 0xE73D430u;
    static constexpr ::std::uintptr_t kRva_m_ResetMainTypeFilter = 0xE73D2E0u;
    static constexpr ::std::uintptr_t kRva_m_AddItem = 0xE7371E0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveItem = 0xE736610u;
    static constexpr ::std::uintptr_t kRva_m_RemoveItemBySubType = 0xE743720u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVirtualItems = 0xE743E20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateBasicModule = 0xE743F90u;
    static constexpr ::std::uintptr_t kRva_m_UpdateStaminaInfo = 0xE743FF0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlayerBoardModule = 0xE744080u;
    static constexpr ::std::uintptr_t kRva_m_UpdateVirtualItemCount = 0xE743EC0u;
    static constexpr ::std::uintptr_t kRva_m_AddUniqueItems = 0xE744D60u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMaterials = 0xE744F80u;
    static constexpr ::std::uintptr_t kRva_m_ProcessNewMaterialItem = 0xE745400u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePlatformBoundGifts = 0xE7456D0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateEquipments = 0xE7461D0u;
    static constexpr ::std::uintptr_t kRva_m_DeleteEquipments = 0xE746550u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRelics = 0xE746860u;
    static constexpr ::std::uintptr_t kRva_m_DeleteRelics = 0xE746D80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateHeadIcons = 0xE744B80u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePersonalCards = 0xE747090u;
    static constexpr ::std::uintptr_t kRva_m_UpdateWaitDelResouce = 0xE7470D0u;
    static constexpr ::std::uintptr_t kRva_m_SyncGeneralVirtualItems = 0xE747290u;
    static constexpr ::std::uintptr_t kRva_m_ClearMissingFiatItems = 0xE747510u;
    static constexpr ::std::uintptr_t kRva_m_SyncFiatItems = 0xE747B60u;
    static constexpr ::std::uintptr_t kRva_m_CheckUseItem = 0xE73B340u;
    static constexpr ::std::uintptr_t kRva_m_CheckUseItemBP = 0xE747F40u;
    static constexpr ::std::uintptr_t kRva_m_CheckPlatformBoundGift = 0xE7482D0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentPlatformType = 0xE7484C0u;
    static constexpr ::std::uintptr_t kRva_TryhandleRebateItems = 0xE7485B0u;
    static constexpr ::std::uintptr_t kRva_TryShowUseMonthCardItemHint = 0xE748610u;
    static constexpr ::std::uintptr_t kRva_TryShowUseBPItemHint = 0xE748790u;
    static constexpr ::std::uintptr_t kRva_RecordExpiredItems = 0xE748C90u;
    static constexpr ::std::uintptr_t kRva_RecordExpiredItems_2 = 0xE749110u;
    static constexpr ::std::uintptr_t kRva_TrySetExpiredTime = 0xE7455C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePileItemWithCount = 0xE742CA0u;
    static constexpr ::std::uintptr_t kRva_m_DefaultVisiblePredicate = 0xE749590u;
    static constexpr ::std::uintptr_t kRva_m_AddNotifyHandlers = 0xE7495E0u;
    static constexpr int kSlot_m_AddNotifyHandlers = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBlindBoxPetChromaEffectiveChanged = 0xE7496B0u;
    static constexpr ::std::uintptr_t kRva_m_AddPacketHandlers = 0xE749710u;
    static constexpr int kSlot_m_AddPacketHandlers = 10;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetBagScRsp = 0xE74A5E0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPlayerLoginScRsp = 0xE74A780u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetRecyleTimeScRsp = 0xE74A820u;
    static constexpr ::std::uintptr_t kRva_m_OnStaminaInfoScNotify = 0xE74AC60u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPlayerSyncScNotify = 0xE74ACD0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdUseItemScRsp = 0xE74B010u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdExpUpEquipmentScRsp = 0xE74B5D0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPromoteEquipmentScRsp = 0xE74B830u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdEquipmentQuickUpScRsp = 0xE74B890u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdRankUpEquipmentScRsp = 0xE74BAF0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLockEquipmentScRsp = 0xE74BB50u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdExpUpRelicScRsp = 0xE74BBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnDiscardRelicScRsp = 0xE74BE00u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdLockRelicScRsp = 0xE74BEB0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdSellItemScRsp = 0xE74BF00u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdDestroyItemScRsp = 0xE74C110u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPlayerBoardDataScRsp = 0xE74C1A0u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdAddEquipmentScRsp = 0xE74C250u;
    static constexpr ::std::uintptr_t kRva_m_OnGeneralVirtualItemDataNotify = 0xE74C350u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdGetPetDataScRsp = 0xE74C430u;
    static constexpr ::std::uintptr_t kRva_m_OnCmdPetDataChangeScNotify = 0xE74C510u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE74CC20u;
    static constexpr ::std::uintptr_t kRva_get_ItemVisibalePredicate = 0xE74CCA0u;
    static constexpr ::std::uintptr_t kRva_set_ItemVisibalePredicate = 0xE74CCB0u;
    static constexpr ::std::uintptr_t kRva_get_GotoLocateItemData = 0xE74CCC0u;
    static constexpr ::std::uintptr_t kRva_set_GotoLocateItemData = 0xE74CCD0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncQuickConsumableItem_b_u_24_0 = 0xE74CCE0u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncQuickConsumableTurnSwitch_b_u_25_0 = 0xE74CD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InventoryModule_TypeDefinitionIndex = 68802u;
#pragma pack(push, 1)
class InventoryModule : public ::RPG::Client::BaseModule {
public:
    using u_u_O = ::RPG::Client::InventoryModule__u_u_O;
    using u_u_c = ::RPG::Client::InventoryModule__u_u_c;
    using u_u_c_u_DisplayClass112_0 = ::RPG::Client::InventoryModule__u_u_c_u_DisplayClass112_0;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::InventoryModule__u_u_c_u_DisplayClass7_0;
    using u_u_c_u_DisplayClass97_0 = ::RPG::Client::InventoryModule__u_u_c_u_DisplayClass97_0;
    using u_u_c_u_DisplayClass98_0 = ::RPG::Client::InventoryModule__u_u_c_u_DisplayClass98_0;
    ::Il2CppDictionary<::RPG::GameCore::ItemMainType, ::System::Boolean>* m_MainTypeFilter; // 0x10
    ::Il2CppList<::RPG::Client::ConvertibleItemData*>* m_ConvertibleItems; // 0x18
    ::Il2CppList<::System::UInt32>* m_EmptyList; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::ItemSubType, ::System::Boolean>* m_SubTypeFilter; // 0x28
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_WaitDelItemCount; // 0x30
    ::Il2CppList<::System::UInt32>* m_FavoriteFoodItems; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemDisplayData*>* m_ExpiredItems; // 0x40
    ::RPG::Client::ItemData* m_GotoLocateItemData_k_u_BackingField; // 0x48
    ::Il2CppObject* m_ItemVisibalePredicate_k_u_BackingField; // 0x50
    ::Il2CppList<::RPG::Client::ItemAutoConversionRecord*>* m_ItemAutoConversionRecords; // 0x58
    ::RPG::Client::ItemAutoConversionRecord* m_OneTimeSyncItemAutoConversionRecord; // 0x60
    ::Il2CppObject* m_QuickConsumableSwitches; // 0x68
    ::RPG::GameCore::InventoryTabRow* m_ConsumableRow; // 0x70
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemData*>* m_PileItems; // 0x78
    ::Il2CppObject* m_PileItemSubTypes; // 0x80
    ::Il2CppList<::System::UInt32>* m_HeroAvatarEidolonItemIdList; // 0x88
    ::Il2CppDictionary<::System::UInt32, ::System::UInt64>* m_ExpiredTimes; // 0x90
    ::Il2CppList<::RPG::Client::ItemData*>* m_FoundItemDatasCache; // 0x98
    ::Il2CppObject* m_UniqueItemSubTypes; // 0xA0
    ::Il2CppDictionary<::RPG::Client::UniqueItemKey, ::RPG::Client::ItemData*>* m_UniqueItems; // 0xA8
    ::Il2CppList<::System::UInt32>* m_QuickConsumbaleItems; // 0xB0
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_UniqueItemCountDict; // 0xB8
    ::System::UInt32 m_FavoriteFoodMaxCount; // 0xC0
    ::System::Int32 LastOpenTabIndex; // 0xC4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE737FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnlockAllEquipments = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_UnlockAllEquipments { static constexpr ::std::uintptr_t rva = 0xE731570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockAllEquipments"; using Fn = Fn_UnlockAllEquipments; };
    ::System::Void UnlockAllEquipments(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UNLOCKALLEQUIPMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UNLOCKALLEQUIPMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlockAllRankMaxEquipments = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_UnlockAllRankMaxEquipments { static constexpr ::std::uintptr_t rva = 0xE7319E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockAllRankMaxEquipments"; using Fn = Fn_UnlockAllRankMaxEquipments; };
    ::System::Void UnlockAllRankMaxEquipments(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UNLOCKALLRANKMAXEQUIPMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UNLOCKALLRANKMAXEQUIPMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockAllEquipments = ::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_LockAllEquipments { static constexpr ::std::uintptr_t rva = 0xE732040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockAllEquipments"; using Fn = Fn_LockAllEquipments; };
    ::System::Void LockAllEquipments(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_LOCKALLEQUIPMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_LOCKALLEQUIPMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFavoriteFoodReachMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFavoriteFoodReachMax { static constexpr ::std::uintptr_t rva = 0xE7323C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFavoriteFoodReachMax"; using Fn = Fn_IsFavoriteFoodReachMax; };
    ::System::Boolean IsFavoriteFoodReachMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISFAVORITEFOODREACHMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISFAVORITEFOODREACHMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetReviveItems = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetReviveItems { static constexpr ::std::uintptr_t rva = 0xE732420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReviveItems"; using Fn = Fn_GetReviveItems; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetReviveItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETREVIVEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETREVIVEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasMPItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasMPItem { static constexpr ::std::uintptr_t rva = 0xE732730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMPItem"; using Fn = Fn_HasMPItem; };
    ::System::Boolean HasMPItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_HASMPITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_HASMPITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMPItems = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMPItems { static constexpr ::std::uintptr_t rva = 0xE732980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMPItems"; using Fn = Fn_GetMPItems; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetMPItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETMPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETMPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSortedMPItems = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSortedMPItems { static constexpr ::std::uintptr_t rva = 0xE732C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortedMPItems"; using Fn = Fn_GetSortedMPItems; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetSortedMPItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETSORTEDMPITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETSORTEDMPITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFoodCountByConsumeTypeID = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFoodCountByConsumeTypeID { static constexpr ::std::uintptr_t rva = 0xE732E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFoodCountByConsumeTypeID"; using Fn = Fn_GetFoodCountByConsumeTypeID; };
    ::System::UInt32 GetFoodCountByConsumeTypeID(::System::UInt32 a1, ::System::Boolean a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETFOODCOUNTBYCONSUMETYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETFOODCOUNTBYCONSUMETYPEID_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetQuickConsumableItems = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuickConsumableItems { static constexpr ::std::uintptr_t rva = 0xE733070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickConsumableItems"; using Fn = Fn_GetQuickConsumableItems; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetQuickConsumableItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFoodItemsByConsumeType = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFoodItemsByConsumeType { static constexpr ::std::uintptr_t rva = 0xE733440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFoodItemsByConsumeType"; using Fn = Fn_GetFoodItemsByConsumeType; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetFoodItemsByConsumeType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETFOODITEMSBYCONSUMETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETFOODITEMSBYCONSUMETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsQuickConsumableTurnSwitchOpen = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsQuickConsumableTurnSwitchOpen { static constexpr ::std::uintptr_t rva = 0xE733700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuickConsumableTurnSwitchOpen"; using Fn = Fn_IsQuickConsumableTurnSwitchOpen; };
    ::System::Boolean IsQuickConsumableTurnSwitchOpen(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISQUICKCONSUMABLETURNSWITCHOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISQUICKCONSUMABLETURNSWITCHOPEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsQuickConsumableTurnSwitchOpen_2 = ::System::Boolean (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*);
    struct Hook_IsQuickConsumableTurnSwitchOpen_2 { static constexpr ::std::uintptr_t rva = 0xE7337A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuickConsumableTurnSwitchOpen"; using Fn = Fn_IsQuickConsumableTurnSwitchOpen_2; };
    ::System::Boolean IsQuickConsumableTurnSwitchOpen_2(::FHLEKKNDBBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISQUICKCONSUMABLETURNSWITCHOPEN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISQUICKCONSUMABLETURNSWITCHOPEN_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTurnFoodSwitch = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTurnFoodSwitch { static constexpr ::std::uintptr_t rva = 0xE733830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTurnFoodSwitch"; using Fn = Fn_SetTurnFoodSwitch; };
    ::System::Void SetTurnFoodSwitch(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SETTURNFOODSWITCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SETTURNFOODSWITCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTurnFoodSwitch_2 = ::System::Void (*)(void*, ::FHLEKKNDBBE, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTurnFoodSwitch_2 { static constexpr ::std::uintptr_t rva = 0xE733890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTurnFoodSwitch"; using Fn = Fn_SetTurnFoodSwitch_2; };
    ::System::Void SetTurnFoodSwitch_2(::FHLEKKNDBBE a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SETTURNFOODSWITCH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHLEKKNDBBE, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SETTURNFOODSWITCH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetQuickConsumableItemIDByConsumeType = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuickConsumableItemIDByConsumeType { static constexpr ::std::uintptr_t rva = 0xE733A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickConsumableItemIDByConsumeType"; using Fn = Fn_GetQuickConsumableItemIDByConsumeType; };
    ::System::UInt32 GetQuickConsumableItemIDByConsumeType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMIDBYCONSUMETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMIDBYCONSUMETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuickConsumableItemByConsumeType = ::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetQuickConsumableItemByConsumeType { static constexpr ::std::uintptr_t rva = 0xE733B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuickConsumableItemByConsumeType"; using Fn = Fn_GetQuickConsumableItemByConsumeType; };
    ::RPG::Client::ItemData* GetQuickConsumableItemByConsumeType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMBYCONSUMETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETQUICKCONSUMABLEITEMBYCONSUMETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableSetFavorite = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*);
    struct Hook_EnableSetFavorite { static constexpr ::std::uintptr_t rva = 0xE733FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableSetFavorite"; using Fn = Fn_EnableSetFavorite; };
    ::System::Boolean EnableSetFavorite(::RPG::GameCore::ItemSubType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ENABLESETFAVORITE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ENABLESETFAVORITE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsFavoriteNew = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsFavoriteNew { static constexpr ::std::uintptr_t rva = 0xE734080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFavoriteNew"; using Fn = Fn_IsFavoriteNew; };
    ::System::Boolean IsFavoriteNew(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISFAVORITENEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISFAVORITENEW_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnMarkItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnMarkItemScRsp { static constexpr ::std::uintptr_t rva = 0xE734180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnMarkItemScRsp"; using Fn = Fn_m_OnMarkItemScRsp; };
    ::System::Void m_OnMarkItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONMARKITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONMARKITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCancelMarkItemNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCancelMarkItemNotify { static constexpr ::std::uintptr_t rva = 0xE7343B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCancelMarkItemNotify"; using Fn = Fn_m_OnCancelMarkItemNotify; };
    ::System::Void m_OnCancelMarkItemNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCANCELMARKITEMNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCANCELMARKITEMNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetMarkItemListScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetMarkItemListScRsp { static constexpr ::std::uintptr_t rva = 0xE734500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetMarkItemListScRsp"; using Fn = Fn_m_OnGetMarkItemListScRsp; };
    ::System::Void m_OnGetMarkItemListScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONGETMARKITEMLISTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONGETMARKITEMLISTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSetTurnFoodSwitchScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSetTurnFoodSwitchScRsp { static constexpr ::std::uintptr_t rva = 0xE734AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSetTurnFoodSwitchScRsp"; using Fn = Fn_m_OnCmdSetTurnFoodSwitchScRsp; };
    ::System::Void m_OnCmdSetTurnFoodSwitchScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDSETTURNFOODSWITCHSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDSETTURNFOODSWITCHSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSyncTurnFoodNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSyncTurnFoodNotify { static constexpr ::std::uintptr_t rva = 0xE734B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSyncTurnFoodNotify"; using Fn = Fn_m_OnCmdSyncTurnFoodNotify; };
    ::System::Void m_OnCmdSyncTurnFoodNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDSYNCTURNFOODNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDSYNCTURNFOODNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SyncQuickConsumableItem = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncQuickConsumableItem { static constexpr ::std::uintptr_t rva = 0xE734BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncQuickConsumableItem"; using Fn = Fn_m_SyncQuickConsumableItem; };
    ::System::Boolean m_SyncQuickConsumableItem(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncQuickConsumableTurnSwitch = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncQuickConsumableTurnSwitch { static constexpr ::std::uintptr_t rva = 0xE735080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncQuickConsumableTurnSwitch"; using Fn = Fn_m_SyncQuickConsumableTurnSwitch; };
    ::System::Boolean m_SyncQuickConsumableTurnSwitch(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLETURNSWITCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLETURNSWITCH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_QuickConsumableItems = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuickConsumableItems { static constexpr ::std::uintptr_t rva = 0xE735550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuickConsumableItems"; using Fn = Fn_get_QuickConsumableItems; };
    ::Il2CppList<::System::UInt32>* get_QuickConsumableItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GET_QUICKCONSUMABLEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GET_QUICKCONSUMABLEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_QuickConsumableFeatureClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_QuickConsumableFeatureClosed { static constexpr ::std::uintptr_t rva = 0xE7355B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__QuickConsumableFeatureClosed"; using Fn = Fn_get_u_QuickConsumableFeatureClosed; };
    ::System::Boolean get_u_QuickConsumableFeatureClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GET_QUICKCONSUMABLEFEATURECLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GET_QUICKCONSUMABLEFEATURECLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPetDataByPetInstanceIdentifier = ::RPG::Client::PetInstanceItemData* (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_GetPetDataByPetInstanceIdentifier { static constexpr ::std::uintptr_t rva = 0xE735690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPetDataByPetInstanceIdentifier"; using Fn = Fn_GetPetDataByPetInstanceIdentifier; };
    ::RPG::Client::PetInstanceItemData* GetPetDataByPetInstanceIdentifier(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETPETDATABYPETINSTANCEIDENTIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetInstanceItemData* (*)(void*, ::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETPETDATABYPETINSTANCEIDENTIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearExceptPetItems = ::System::Void (*)(void*, ::IHFGDIHNHMC*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_ClearExceptPetItems { static constexpr ::std::uintptr_t rva = 0xE735850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearExceptPetItems"; using Fn = Fn_m_ClearExceptPetItems; };
    ::System::Void m_ClearExceptPetItems(::IHFGDIHNHMC* a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CLEAREXCEPTPETITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IHFGDIHNHMC*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CLEAREXCEPTPETITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateNormalPets = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateNormalPets { static constexpr ::std::uintptr_t rva = 0xE736AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateNormalPets"; using Fn = Fn_m_UpdateNormalPets; };
    ::System::Void m_UpdateNormalPets(::Il2CppObject* a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATENORMALPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATENORMALPETS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddNormalPet = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddNormalPet { static constexpr ::std::uintptr_t rva = 0xE736EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddNormalPet"; using Fn = Fn_m_AddNormalPet; };
    ::System::Void m_AddNormalPet(::System::UInt32 a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ADDNORMALPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ADDNORMALPET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RemoveNormalPet = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_RemoveNormalPet { static constexpr ::std::uintptr_t rva = 0xE737710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveNormalPet"; using Fn = Fn_m_RemoveNormalPet; };
    ::System::Void m_RemoveNormalPet(::System::UInt32 a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_REMOVENORMALPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_REMOVENORMALPET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateBlindBoxPets = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateBlindBoxPets { static constexpr ::std::uintptr_t rva = 0xE737820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBlindBoxPets"; using Fn = Fn_m_UpdateBlindBoxPets; };
    ::System::Void m_UpdateBlindBoxPets(::Il2CppObject* a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEBLINDBOXPETS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEBLINDBOXPETS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddBlindBoxPet = ::System::Void (*)(void*, ::JGDOHOFOFOF*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xE737C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddBlindBoxPet"; using Fn = Fn_m_AddBlindBoxPet; };
    ::System::Void m_AddBlindBoxPet(::JGDOHOFOFOF* a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ADDBLINDBOXPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JGDOHOFOFOF*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ADDBLINDBOXPET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RemoveBlindBoxPet = ::System::Void (*)(void*, ::System::UInt64, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_m_RemoveBlindBoxPet { static constexpr ::std::uintptr_t rva = 0xE737ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveBlindBoxPet"; using Fn = Fn_m_RemoveBlindBoxPet; };
    ::System::Void m_RemoveBlindBoxPet(::System::UInt64 a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_REMOVEBLINDBOXPET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_REMOVEBLINDBOXPET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE738770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Init() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE73A720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_SendPacketsAfterLoginFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendPacketsAfterLoginFinished { static constexpr ::std::uintptr_t rva = 0xE73ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendPacketsAfterLoginFinished"; using Fn = Fn_SendPacketsAfterLoginFinished; };
    ::System::Void SendPacketsAfterLoginFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SENDPACKETSAFTERLOGINFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemCountByConfigID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemCountByConfigID { static constexpr ::std::uintptr_t rva = 0xE73AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemCountByConfigID"; using Fn = Fn_GetItemCountByConfigID; };
    ::System::UInt32 GetItemCountByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMCOUNTBYCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMCOUNTBYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemCountAfterDeleteByConfigID = ::System::Int64 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemCountAfterDeleteByConfigID { static constexpr ::std::uintptr_t rva = 0xE73ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemCountAfterDeleteByConfigID"; using Fn = Fn_GetItemCountAfterDeleteByConfigID; };
    ::System::Int64 GetItemCountAfterDeleteByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMCOUNTAFTERDELETEBYCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMCOUNTAFTERDELETEBYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResBarCountByConfigID = ::System::Int64 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetResBarCountByConfigID { static constexpr ::std::uintptr_t rva = 0xE73AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResBarCountByConfigID"; using Fn = Fn_GetResBarCountByConfigID; };
    ::System::Int64 GetResBarCountByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETRESBARCOUNTBYCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETRESBARCOUNTBYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseItem = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UseItem { static constexpr ::std::uintptr_t rva = 0xE73B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseItem"; using Fn = Fn_UseItem; };
    ::System::Void UseItem(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_USEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_USEITEM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckUseItem = ::System::Boolean (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_CheckUseItem { static constexpr ::std::uintptr_t rva = 0xE73B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUseItem"; using Fn = Fn_CheckUseItem; };
    ::System::Boolean CheckUseItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UseFoodItem = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::ACINIALAFDE, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UseFoodItem { static constexpr ::std::uintptr_t rva = 0xE73B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseFoodItem"; using Fn = Fn_UseFoodItem; };
    ::System::Void UseFoodItem(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::ACINIALAFDE a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_USEFOODITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::ACINIALAFDE, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_USEFOODITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_UseGiftPackItem = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UseGiftPackItem { static constexpr ::std::uintptr_t rva = 0xE73B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseGiftPackItem"; using Fn = Fn_UseGiftPackItem; };
    ::System::Void UseGiftPackItem(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_USEGIFTPACKITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_USEGIFTPACKITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetItemDataByConfigID = ::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemDataByConfigID { static constexpr ::std::uintptr_t rva = 0xE733C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDataByConfigID"; using Fn = Fn_GetItemDataByConfigID; };
    ::RPG::Client::ItemData* GetItemDataByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemDataByUID = ::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemDataByUID { static constexpr ::std::uintptr_t rva = 0xE73B680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDataByUID"; using Fn = Fn_GetItemDataByUID; };
    ::RPG::Client::ItemData* GetItemDataByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemDataByUniqueKey = ::RPG::Client::ItemData* (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*);
    struct Hook_GetItemDataByUniqueKey { static constexpr ::std::uintptr_t rva = 0xE7357A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemDataByUniqueKey"; using Fn = Fn_GetItemDataByUniqueKey; };
    ::RPG::Client::ItemData* GetItemDataByUniqueKey(::RPG::Client::UniqueItemKey a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYUNIQUEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, ::RPG::Client::UniqueItemKey, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMDATABYUNIQUEKEY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipmentMaxRankByConfigID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipmentMaxRankByConfigID { static constexpr ::std::uintptr_t rva = 0xE73B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipmentMaxRankByConfigID"; using Fn = Fn_GetEquipmentMaxRankByConfigID; };
    ::System::UInt32 GetEquipmentMaxRankByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTMAXRANKBYCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTMAXRANKBYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipmentMaxRankAndCountByConfigID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetEquipmentMaxRankAndCountByConfigID { static constexpr ::std::uintptr_t rva = 0xE73BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipmentMaxRankAndCountByConfigID"; using Fn = Fn_GetEquipmentMaxRankAndCountByConfigID; };
    ::System::Void GetEquipmentMaxRankAndCountByConfigID(::System::UInt32 a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTMAXRANKANDCOUNTBYCONFIGID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTMAXRANKANDCOUNTBYCONFIGID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetEquipmentDataByConfigID = ::RPG::Client::EquipmentItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipmentDataByConfigID { static constexpr ::std::uintptr_t rva = 0xE73BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipmentDataByConfigID"; using Fn = Fn_GetEquipmentDataByConfigID; };
    ::RPG::Client::EquipmentItemData* GetEquipmentDataByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTDATABYCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTDATABYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindEquipment = ::RPG::Client::EquipmentItemData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindEquipment { static constexpr ::std::uintptr_t rva = 0xE73BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindEquipment"; using Fn = Fn_FindEquipment; };
    ::RPG::Client::EquipmentItemData* FindEquipment(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_FINDEQUIPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_FINDEQUIPMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindAllEquipments = ::Il2CppList<::RPG::Client::EquipmentItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FindAllEquipments { static constexpr ::std::uintptr_t rva = 0xE73BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindAllEquipments"; using Fn = Fn_FindAllEquipments; };
    ::Il2CppList<::RPG::Client::EquipmentItemData*>* FindAllEquipments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_FINDALLEQUIPMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::EquipmentItemData*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_FINDALLEQUIPMENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquipmentDataByUID = ::RPG::Client::EquipmentItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEquipmentDataByUID { static constexpr ::std::uintptr_t rva = 0xE73C1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquipmentDataByUID"; using Fn = Fn_GetEquipmentDataByUID; };
    ::RPG::Client::EquipmentItemData* GetEquipmentDataByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTDATABYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::EquipmentItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETEQUIPMENTDATABYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRelicDataByUID = ::RPG::Client::RelicItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRelicDataByUID { static constexpr ::std::uintptr_t rva = 0xE73C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicDataByUID"; using Fn = Fn_GetRelicDataByUID; };
    ::RPG::Client::RelicItemData* GetRelicDataByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETRELICDATABYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RelicItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETRELICDATABYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemsBySubType = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*);
    struct Hook_GetItemsBySubType { static constexpr ::std::uintptr_t rva = 0xE73C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemsBySubType"; using Fn = Fn_GetItemsBySubType; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetItemsBySubType(::RPG::GameCore::ItemSubType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMSBYSUBTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMSBYSUBTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemsBySubTypes = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemSubType>*, const ::MethodInfo*);
    struct Hook_GetItemsBySubTypes { static constexpr ::std::uintptr_t rva = 0xE7326D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemsBySubTypes"; using Fn = Fn_GetItemsBySubTypes; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetItemsBySubTypes(::Il2CppArray<::RPG::GameCore::ItemSubType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMSBYSUBTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemSubType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMSBYSUBTYPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemsByMainTypes = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemMainType>*, const ::MethodInfo*);
    struct Hook_GetItemsByMainTypes { static constexpr ::std::uintptr_t rva = 0xE7318E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemsByMainTypes"; using Fn = Fn_GetItemsByMainTypes; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetItemsByMainTypes(::Il2CppArray<::RPG::GameCore::ItemMainType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMSBYMAINTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemMainType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMSBYMAINTYPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLightConeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLightConeCount { static constexpr ::std::uintptr_t rva = 0xE73D050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeCount"; using Fn = Fn_GetLightConeCount; };
    ::System::Int32 GetLightConeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETLIGHTCONECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETLIGHTCONECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSuperRareLightConeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSuperRareLightConeCount { static constexpr ::std::uintptr_t rva = 0xE73D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSuperRareLightConeCount"; using Fn = Fn_GetSuperRareLightConeCount; };
    ::System::Int32 GetSuperRareLightConeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETSUPERRARELIGHTCONECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETSUPERRARELIGHTCONECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetItemsInTypes = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemMainType>*, ::Il2CppArray<::RPG::GameCore::ItemSubType>*, const ::MethodInfo*);
    struct Hook_GetItemsInTypes { static constexpr ::std::uintptr_t rva = 0xE73C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemsInTypes"; using Fn = Fn_GetItemsInTypes; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetItemsInTypes(::Il2CppArray<::RPG::GameCore::ItemMainType>* a1, ::Il2CppArray<::RPG::GameCore::ItemSubType>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMSINTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemMainType>*, ::Il2CppArray<::RPG::GameCore::ItemSubType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMSINTYPES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FindTabIDByItemID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FindTabIDByItemID { static constexpr ::std::uintptr_t rva = 0xE73D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindTabIDByItemID"; using Fn = Fn_FindTabIDByItemID; };
    ::System::UInt32 FindTabIDByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_FINDTABIDBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_FINDTABIDBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInventoryTabItems = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::RPG::GameCore::InventoryTabRow*, const ::MethodInfo*);
    struct Hook_GetInventoryTabItems { static constexpr ::std::uintptr_t rva = 0xE73D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInventoryTabItems"; using Fn = Fn_GetInventoryTabItems; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetInventoryTabItems(::RPG::GameCore::InventoryTabRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETINVENTORYTABITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::RPG::GameCore::InventoryTabRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETINVENTORYTABITEMS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUniqueItemsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUniqueItemsCount { static constexpr ::std::uintptr_t rva = 0xE73E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueItemsCount"; using Fn = Fn_GetUniqueItemsCount; };
    ::System::Int32 GetUniqueItemsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUniqueItemsCountByMainType = ::System::Int32 (*)(void*, ::RPG::GameCore::ItemMainType, const ::MethodInfo*);
    struct Hook_GetUniqueItemsCountByMainType { static constexpr ::std::uintptr_t rva = 0xE73E660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueItemsCountByMainType"; using Fn = Fn_GetUniqueItemsCountByMainType; };
    ::System::Int32 GetUniqueItemsCountByMainType(::RPG::GameCore::ItemMainType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMSCOUNTBYMAINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::ItemMainType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMSCOUNTBYMAINTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPileItems = ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPileItems { static constexpr ::std::uintptr_t rva = 0xE73E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPileItems"; using Fn = Fn_GetPileItems; };
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemData*>* GetPileItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETPILEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETPILEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUniqueItems = ::Il2CppDictionary<::RPG::Client::UniqueItemKey, ::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUniqueItems { static constexpr ::std::uintptr_t rva = 0xE73E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueItems"; using Fn = Fn_GetUniqueItems; };
    ::Il2CppDictionary<::RPG::Client::UniqueItemKey, ::RPG::Client::ItemData*>* GetUniqueItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::RPG::Client::UniqueItemKey, ::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETUNIQUEITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFoodItemsByMazeBuffPool = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFoodItemsByMazeBuffPool { static constexpr ::std::uintptr_t rva = 0xE73E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFoodItemsByMazeBuffPool"; using Fn = Fn_GetFoodItemsByMazeBuffPool; };
    ::Il2CppList<::RPG::Client::ItemData*>* GetFoodItemsByMazeBuffPool(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETFOODITEMSBYMAZEBUFFPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETFOODITEMSBYMAZEBUFFPOOL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasItemInSubType = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasItemInSubType { static constexpr ::std::uintptr_t rva = 0xE73EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasItemInSubType"; using Fn = Fn_HasItemInSubType; };
    ::System::Boolean HasItemInSubType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_HASITEMINSUBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_HASITEMINSUBTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnExpiredItemsShown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExpiredItemsShown { static constexpr ::std::uintptr_t rva = 0xE73F0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExpiredItemsShown"; using Fn = Fn_OnExpiredItemsShown; };
    ::System::Void OnExpiredItemsShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONEXPIREDITEMSSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONEXPIREDITEMSSHOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetExpiredDisplayItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetExpiredDisplayItems { static constexpr ::std::uintptr_t rva = 0xE73F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetExpiredDisplayItems"; using Fn = Fn_TryGetExpiredDisplayItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* TryGetExpiredDisplayItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDDISPLAYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDDISPLAYITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetExpiredItems = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_TryGetExpiredItems { static constexpr ::std::uintptr_t rva = 0xE73F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetExpiredItems"; using Fn = Fn_TryGetExpiredItems; };
    ::Il2CppList<::RPG::Client::ItemData*>* TryGetExpiredItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryShowExpiredItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryShowExpiredItems { static constexpr ::std::uintptr_t rva = 0xE73F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowExpiredItems"; using Fn = Fn_TryShowExpiredItems; };
    ::System::Void TryShowExpiredItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_TRYSHOWEXPIREDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_TRYSHOWEXPIREDITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsItemExpired = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsItemExpired { static constexpr ::std::uintptr_t rva = 0xE73F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemExpired"; using Fn = Fn_IsItemExpired; };
    ::System::Boolean IsItemExpired(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISITEMEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISITEMEXPIRED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetExpiredTimeByItemID = ::System::UInt64 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetExpiredTimeByItemID { static constexpr ::std::uintptr_t rva = 0xE73FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetExpiredTimeByItemID"; using Fn = Fn_TryGetExpiredTimeByItemID; };
    ::System::UInt64 TryGetExpiredTimeByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDTIMEBYITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_TRYGETEXPIREDTIMEBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemAutoConversionRecords = ::Il2CppList<::RPG::Client::ItemAutoConversionRecord*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetItemAutoConversionRecords { static constexpr ::std::uintptr_t rva = 0xE73FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemAutoConversionRecords"; using Fn = Fn_GetItemAutoConversionRecords; };
    ::Il2CppList<::RPG::Client::ItemAutoConversionRecord*>* GetItemAutoConversionRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMAUTOCONVERSIONRECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemAutoConversionRecord*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMAUTOCONVERSIONRECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOneTimeSyncItemAutoConversionRecord = ::RPG::Client::ItemAutoConversionRecord* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOneTimeSyncItemAutoConversionRecord { static constexpr ::std::uintptr_t rva = 0xE73FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOneTimeSyncItemAutoConversionRecord"; using Fn = Fn_GetOneTimeSyncItemAutoConversionRecord; };
    ::RPG::Client::ItemAutoConversionRecord* GetOneTimeSyncItemAutoConversionRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETONETIMESYNCITEMAUTOCONVERSIONRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemAutoConversionRecord* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETONETIMESYNCITEMAUTOCONVERSIONRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SendCancelAutoConversionCacheCsReq = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SendCancelAutoConversionCacheCsReq { static constexpr ::std::uintptr_t rva = 0xE73FBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendCancelAutoConversionCacheCsReq"; using Fn = Fn_SendCancelAutoConversionCacheCsReq; };
    ::System::Void SendCancelAutoConversionCacheCsReq(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SENDCANCELAUTOCONVERSIONCACHECSREQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SENDCANCELAUTOCONVERSIONCACHECSREQ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsItemConversioned = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsItemConversioned { static constexpr ::std::uintptr_t rva = 0xE73FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemConversioned"; using Fn = Fn_IsItemConversioned; };
    ::System::Boolean IsItemConversioned(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISITEMCONVERSIONED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISITEMCONVERSIONED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordItemAutoConversion = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RecordItemAutoConversion { static constexpr ::std::uintptr_t rva = 0xE73FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordItemAutoConversion"; using Fn = Fn_m_RecordItemAutoConversion; };
    ::System::Void m_RecordItemAutoConversion(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_RECORDITEMAUTOCONVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_RECORDITEMAUTOCONVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RecordOneTimeSyncItemAutoConversion = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RecordOneTimeSyncItemAutoConversion { static constexpr ::std::uintptr_t rva = 0xE740290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RecordOneTimeSyncItemAutoConversion"; using Fn = Fn_m_RecordOneTimeSyncItemAutoConversion; };
    ::System::Void m_RecordOneTimeSyncItemAutoConversion(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_RECORDONETIMESYNCITEMAUTOCONVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_RECORDONETIMESYNCITEMAUTOCONVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsHeroAvatarEidolonItemType = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckIsHeroAvatarEidolonItemType { static constexpr ::std::uintptr_t rva = 0xE7403A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsHeroAvatarEidolonItemType"; using Fn = Fn_CheckIsHeroAvatarEidolonItemType; };
    ::System::Boolean CheckIsHeroAvatarEidolonItemType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CHECKISHEROAVATAREIDOLONITEMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CHECKISHEROAVATAREIDOLONITEMTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncVirtualItemNum = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncVirtualItemNum { static constexpr ::std::uintptr_t rva = 0xE740470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncVirtualItemNum"; using Fn = Fn_SyncVirtualItemNum; };
    ::System::Void SyncVirtualItemNum(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SYNCVIRTUALITEMNUM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SYNCVIRTUALITEMNUM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetAetherSkillCoreItemDataByConfigID = ::RPG::Client::AetherSkillCoreItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAetherSkillCoreItemDataByConfigID { static constexpr ::std::uintptr_t rva = 0xE7405B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAetherSkillCoreItemDataByConfigID"; using Fn = Fn_GetAetherSkillCoreItemDataByConfigID; };
    ::RPG::Client::AetherSkillCoreItemData* GetAetherSkillCoreItemDataByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETAETHERSKILLCOREITEMDATABYCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AetherSkillCoreItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETAETHERSKILLCOREITEMDATABYCONFIGID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItemVisiblePredicate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetItemVisiblePredicate { static constexpr ::std::uintptr_t rva = 0xE740670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemVisiblePredicate"; using Fn = Fn_SetItemVisiblePredicate; };
    ::System::Void SetItemVisiblePredicate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SETITEMVISIBLEPREDICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SETITEMVISIBLEPREDICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRewardItemReachPileLimit = ::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_IsRewardItemReachPileLimit { static constexpr ::std::uintptr_t rva = 0xE7406C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRewardItemReachPileLimit"; using Fn = Fn_IsRewardItemReachPileLimit; };
    ::System::Boolean IsRewardItemReachPileLimit(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISREWARDITEMREACHPILELIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISREWARDITEMREACHPILELIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsItemReachLimit = ::System::Boolean (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_m_IsItemReachLimit { static constexpr ::std::uintptr_t rva = 0xE740FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsItemReachLimit"; using Fn = Fn_m_IsItemReachLimit; };
    ::System::Boolean m_IsItemReachLimit(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISITEMREACHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISITEMREACHLIMIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConvertibleItemDataByitemSubType = ::RPG::Client::ConvertibleItemData* (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*);
    struct Hook_GetConvertibleItemDataByitemSubType { static constexpr ::std::uintptr_t rva = 0xE7411B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConvertibleItemDataByitemSubType"; using Fn = Fn_GetConvertibleItemDataByitemSubType; };
    ::RPG::Client::ConvertibleItemData* GetConvertibleItemDataByitemSubType(::RPG::GameCore::ItemSubType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETCONVERTIBLEITEMDATABYITEMSUBTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvertibleItemData* (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETCONVERTIBLEITEMDATABYITEMSUBTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConvertibleItemDataByItemID = ::RPG::Client::ConvertibleItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConvertibleItemDataByItemID { static constexpr ::std::uintptr_t rva = 0xE7412B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConvertibleItemDataByItemID"; using Fn = Fn_GetConvertibleItemDataByItemID; };
    ::RPG::Client::ConvertibleItemData* GetConvertibleItemDataByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETCONVERTIBLEITEMDATABYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ConvertibleItemData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETCONVERTIBLEITEMDATABYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItemRow = ::RPG::GameCore::ItemRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemRow { static constexpr ::std::uintptr_t rva = 0xE7413B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemRow"; using Fn = Fn_GetItemRow; };
    static ::RPG::GameCore::ItemRow* GetItemRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetItemRarityConfig = ::RPG::GameCore::ItemRarityConfigRow* (*)(::RPG::GameCore::ItemRarity, const ::MethodInfo*);
    struct Hook_GetItemRarityConfig { static constexpr ::std::uintptr_t rva = 0xE7414D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemRarityConfig"; using Fn = Fn_GetItemRarityConfig; };
    static ::RPG::GameCore::ItemRarityConfigRow* GetItemRarityConfig(::RPG::GameCore::ItemRarity a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMRARITYCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRarityConfigRow* (*)(::RPG::GameCore::ItemRarity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMRARITYCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSortTypeName = ::RPG::Client::TextID (*)(::RPG::GameCore::InventorySortType, const ::MethodInfo*);
    struct Hook_GetSortTypeName { static constexpr ::std::uintptr_t rva = 0xE741580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSortTypeName"; using Fn = Fn_GetSortTypeName; };
    static ::RPG::Client::TextID GetSortTypeName(::RPG::GameCore::InventorySortType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETSORTTYPENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::GameCore::InventorySortType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETSORTTYPENAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHCoinConfigID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetHCoinConfigID { static constexpr ::std::uintptr_t rva = 0xE7416C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHCoinConfigID"; using Fn = Fn_GetHCoinConfigID; };
    static ::System::UInt32 GetHCoinConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETHCOINCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETHCOINCONFIGID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLightConeItemsMaxNum = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetLightConeItemsMaxNum { static constexpr ::std::uintptr_t rva = 0xE741740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLightConeItemsMaxNum"; using Fn = Fn_GetLightConeItemsMaxNum; };
    static ::System::Int32 GetLightConeItemsMaxNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETLIGHTCONEITEMSMAXNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETLIGHTCONEITEMSMAXNUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRelicItemsMaxNum = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetRelicItemsMaxNum { static constexpr ::std::uintptr_t rva = 0xE741840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRelicItemsMaxNum"; using Fn = Fn_GetRelicItemsMaxNum; };
    static ::System::Int32 GetRelicItemsMaxNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETRELICITEMSMAXNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETRELICITEMSMAXNUM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetIsPileByConfigID = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetIsPileByConfigID { static constexpr ::std::uintptr_t rva = 0xE741130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsPileByConfigID"; using Fn = Fn_GetIsPileByConfigID; };
    static ::System::Boolean GetIsPileByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETISPILEBYCONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETISPILEBYCONFIGID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsPileByItemMainType = ::System::Boolean (*)(::RPG::GameCore::ItemMainType, const ::MethodInfo*);
    struct Hook_GetIsPileByItemMainType { static constexpr ::std::uintptr_t rva = 0xE741940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsPileByItemMainType"; using Fn = Fn_GetIsPileByItemMainType; };
    static ::System::Boolean GetIsPileByItemMainType(::RPG::GameCore::ItemMainType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETISPILEBYITEMMAINTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ItemMainType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETISPILEBYITEMMAINTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetIsPileByItemSubType = ::System::Boolean (*)(::RPG::GameCore::ItemSubType, const ::MethodInfo*);
    struct Hook_GetIsPileByItemSubType { static constexpr ::std::uintptr_t rva = 0xE73F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIsPileByItemSubType"; using Fn = Fn_GetIsPileByItemSubType; };
    static ::System::Boolean GetIsPileByItemSubType(::RPG::GameCore::ItemSubType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETISPILEBYITEMSUBTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ItemSubType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETISPILEBYITEMSUBTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetItemUseDataRowByConfigID = ::RPG::GameCore::ItemUseDataRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemUseDataRowByConfigID { static constexpr ::std::uintptr_t rva = 0xE741990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemUseDataRowByConfigID"; using Fn = Fn_GetItemUseDataRowByConfigID; };
    static ::RPG::GameCore::ItemUseDataRow* GetItemUseDataRowByConfigID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMUSEDATAROWBYCONFIGID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemUseDataRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMUSEDATAROWBYCONFIGID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetRewardItemDisplayData = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Proto::ItemList*, const ::MethodInfo*);
    struct Hook_GetRewardItemDisplayData { static constexpr ::std::uintptr_t rva = 0xE7419F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardItemDisplayData"; using Fn = Fn_GetRewardItemDisplayData; };
    static ::Il2CppList<::RPG::Client::ItemDisplayData*>* GetRewardItemDisplayData(::Proto::ItemList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETREWARDITEMDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(::Proto::ItemList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETREWARDITEMDISPLAYDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsItemImportHint = ::System::Boolean (*)(::RPG::GameCore::ItemRow*, const ::MethodInfo*);
    struct Hook_IsItemImportHint { static constexpr ::std::uintptr_t rva = 0xE741C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemImportHint"; using Fn = Fn_IsItemImportHint; };
    static ::System::Boolean IsItemImportHint(::RPG::GameCore::ItemRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISITEMIMPORTHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ItemRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISITEMIMPORTHINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsItemImportHintByID = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsItemImportHintByID { static constexpr ::std::uintptr_t rva = 0xE741DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemImportHintByID"; using Fn = Fn_IsItemImportHintByID; };
    static ::System::Boolean IsItemImportHintByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISITEMIMPORTHINTBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISITEMIMPORTHINTBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetItemComeFrom = ::Il2CppList<::RPG::GameCore::ItemComefromRow*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetItemComeFrom { static constexpr ::std::uintptr_t rva = 0xE741E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItemComeFrom"; using Fn = Fn_GetItemComeFrom; };
    static ::Il2CppList<::RPG::GameCore::ItemComefromRow*>* GetItemComeFrom(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETITEMCOMEFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ItemComefromRow*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETITEMCOMEFROM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsComeFromValid = ::System::Boolean (*)(::RPG::GameCore::ItemComefromRow*, const ::MethodInfo*);
    struct Hook_IsComeFromValid { static constexpr ::std::uintptr_t rva = 0xE742470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsComeFromValid"; using Fn = Fn_IsComeFromValid; };
    static ::System::Boolean IsComeFromValid(::RPG::GameCore::ItemComefromRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ISCOMEFROMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::ItemComefromRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ISCOMEFROMVALID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateAetherSkillCore = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateAetherSkillCore { static constexpr ::std::uintptr_t rva = 0xE742A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAetherSkillCore"; using Fn = Fn_UpdateAetherSkillCore; };
    ::System::Void UpdateAetherSkillCore(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEAETHERSKILLCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEAETHERSKILLCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateAetherSpiritFragment = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateAetherSpiritFragment { static constexpr ::std::uintptr_t rva = 0xE742C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAetherSpiritFragment"; using Fn = Fn_UpdateAetherSpiritFragment; };
    ::System::Void UpdateAetherSpiritFragment(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEAETHERSPIRITFRAGMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEAETHERSPIRITFRAGMENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ClearExceptVirtualItems = ::System::Void (*)(void*, ::GJDACOJFAGG*, const ::MethodInfo*);
    struct Hook_m_ClearExceptVirtualItems { static constexpr ::std::uintptr_t rva = 0xE742E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearExceptVirtualItems"; using Fn = Fn_m_ClearExceptVirtualItems; };
    ::System::Void m_ClearExceptVirtualItems(::GJDACOJFAGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CLEAREXCEPTVIRTUALITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GJDACOJFAGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CLEAREXCEPTVIRTUALITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitVirtualItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVirtualItem { static constexpr ::std::uintptr_t rva = 0xE738980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitVirtualItem"; using Fn = Fn_m_InitVirtualItem; };
    ::System::Void m_InitVirtualItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_INITVIRTUALITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_INITVIRTUALITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSubTypeFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSubTypeFilter { static constexpr ::std::uintptr_t rva = 0xE738F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSubTypeFilter"; using Fn = Fn_m_InitSubTypeFilter; };
    ::System::Void m_InitSubTypeFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_INITSUBTYPEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_INITSUBTYPEFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitMainTypeFilter = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitMainTypeFilter { static constexpr ::std::uintptr_t rva = 0xE739600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitMainTypeFilter"; using Fn = Fn_m_InitMainTypeFilter; };
    ::System::Void m_InitMainTypeFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_INITMAINTYPEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_INITMAINTYPEFILTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitConvertibleItem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitConvertibleItem { static constexpr ::std::uintptr_t rva = 0xE739C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitConvertibleItem"; using Fn = Fn_m_InitConvertibleItem; };
    ::System::Void m_InitConvertibleItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_INITCONVERTIBLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_INITCONVERTIBLEITEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitHeroAvatarEidolonItemIdList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitHeroAvatarEidolonItemIdList { static constexpr ::std::uintptr_t rva = 0xE739EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitHeroAvatarEidolonItemIdList"; using Fn = Fn_m_InitHeroAvatarEidolonItemIdList; };
    ::System::Void m_InitHeroAvatarEidolonItemIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_INITHEROAVATAREIDOLONITEMIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_INITHEROAVATAREIDOLONITEMIDLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ResetSubTypeFilter = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemSubType>*, const ::MethodInfo*);
    struct Hook_m_ResetSubTypeFilter { static constexpr ::std::uintptr_t rva = 0xE73D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSubTypeFilter"; using Fn = Fn_m_ResetSubTypeFilter; };
    ::System::Void m_ResetSubTypeFilter(::Il2CppArray<::RPG::GameCore::ItemSubType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_RESETSUBTYPEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemSubType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_RESETSUBTYPEFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetMainTypeFilter = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemMainType>*, const ::MethodInfo*);
    struct Hook_m_ResetMainTypeFilter { static constexpr ::std::uintptr_t rva = 0xE73D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetMainTypeFilter"; using Fn = Fn_m_ResetMainTypeFilter; };
    ::System::Void m_ResetMainTypeFilter(::Il2CppArray<::RPG::GameCore::ItemMainType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_RESETMAINTYPEFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ItemMainType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_RESETMAINTYPEFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_AddItem { static constexpr ::std::uintptr_t rva = 0xE7371E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddItem"; using Fn = Fn_m_AddItem; };
    ::System::Void m_AddItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ADDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ADDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_RemoveItem { static constexpr ::std::uintptr_t rva = 0xE736610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveItem"; using Fn = Fn_m_RemoveItem; };
    ::System::Void m_RemoveItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_REMOVEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_REMOVEITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveItemBySubType = ::System::Void (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*);
    struct Hook_m_RemoveItemBySubType { static constexpr ::std::uintptr_t rva = 0xE743720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveItemBySubType"; using Fn = Fn_m_RemoveItemBySubType; };
    ::System::Void m_RemoveItemBySubType(::RPG::GameCore::ItemSubType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_REMOVEITEMBYSUBTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ItemSubType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_REMOVEITEMBYSUBTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateVirtualItems = ::System::Void (*)(void*, ::NKELBKHIEKB*, const ::MethodInfo*);
    struct Hook_m_UpdateVirtualItems { static constexpr ::std::uintptr_t rva = 0xE743E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVirtualItems"; using Fn = Fn_m_UpdateVirtualItems; };
    ::System::Void m_UpdateVirtualItems(::NKELBKHIEKB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEVIRTUALITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKELBKHIEKB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEVIRTUALITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateBasicModule = ::System::Void (*)(void*, ::IAIDGGGMBPJ*, const ::MethodInfo*);
    struct Hook_m_UpdateBasicModule { static constexpr ::std::uintptr_t rva = 0xE743F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateBasicModule"; using Fn = Fn_m_UpdateBasicModule; };
    ::System::Void m_UpdateBasicModule(::IAIDGGGMBPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEBASICMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IAIDGGGMBPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEBASICMODULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateStaminaInfo = ::System::Void (*)(void*, ::DDDDKIANBGI*, const ::MethodInfo*);
    struct Hook_m_UpdateStaminaInfo { static constexpr ::std::uintptr_t rva = 0xE743FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateStaminaInfo"; using Fn = Fn_m_UpdateStaminaInfo; };
    ::System::Void m_UpdateStaminaInfo(::DDDDKIANBGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATESTAMINAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DDDDKIANBGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATESTAMINAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePlayerBoardModule = ::System::Void (*)(void*, ::NHGJGMAEBCI*, const ::MethodInfo*);
    struct Hook_m_UpdatePlayerBoardModule { static constexpr ::std::uintptr_t rva = 0xE744080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePlayerBoardModule"; using Fn = Fn_m_UpdatePlayerBoardModule; };
    ::System::Void m_UpdatePlayerBoardModule(::NHGJGMAEBCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEPLAYERBOARDMODULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NHGJGMAEBCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEPLAYERBOARDMODULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateVirtualItemCount = ::System::Void (*)(void*, ::JEOPNAHLJHA, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateVirtualItemCount { static constexpr ::std::uintptr_t rva = 0xE743EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateVirtualItemCount"; using Fn = Fn_m_UpdateVirtualItemCount; };
    ::System::Void m_UpdateVirtualItemCount(::JEOPNAHLJHA a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEVIRTUALITEMCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JEOPNAHLJHA, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEVIRTUALITEMCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddUniqueItems = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_AddUniqueItems { static constexpr ::std::uintptr_t rva = 0xE744D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddUniqueItems"; using Fn = Fn_m_AddUniqueItems; };
    ::System::Void m_AddUniqueItems(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ADDUNIQUEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ADDUNIQUEITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateMaterials = ::System::Void (*)(void*, ::Il2CppArray<::MKBLHJNNPEF*>*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateMaterials { static constexpr ::std::uintptr_t rva = 0xE744F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMaterials"; using Fn = Fn_m_UpdateMaterials; };
    ::System::Void m_UpdateMaterials(::Il2CppArray<::MKBLHJNNPEF*>* a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::MKBLHJNNPEF*>*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEMATERIALS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ProcessNewMaterialItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_ProcessNewMaterialItem { static constexpr ::std::uintptr_t rva = 0xE745400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ProcessNewMaterialItem"; using Fn = Fn_m_ProcessNewMaterialItem; };
    ::System::Void m_ProcessNewMaterialItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_PROCESSNEWMATERIALITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_PROCESSNEWMATERIALITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePlatformBoundGifts = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdatePlatformBoundGifts { static constexpr ::std::uintptr_t rva = 0xE7456D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePlatformBoundGifts"; using Fn = Fn_m_UpdatePlatformBoundGifts; };
    ::System::Void m_UpdatePlatformBoundGifts(::Il2CppObject* a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEPLATFORMBOUNDGIFTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEPLATFORMBOUNDGIFTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_UpdateEquipments = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateEquipments { static constexpr ::std::uintptr_t rva = 0xE7461D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateEquipments"; using Fn = Fn_m_UpdateEquipments; };
    ::System::Void m_UpdateEquipments(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEEQUIPMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEEQUIPMENTS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DeleteEquipments = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DeleteEquipments { static constexpr ::std::uintptr_t rva = 0xE746550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeleteEquipments"; using Fn = Fn_m_DeleteEquipments; };
    ::System::Void m_DeleteEquipments(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_DELETEEQUIPMENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_DELETEEQUIPMENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateRelics = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateRelics { static constexpr ::std::uintptr_t rva = 0xE746860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRelics"; using Fn = Fn_m_UpdateRelics; };
    ::System::Void m_UpdateRelics(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATERELICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATERELICS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_DeleteRelics = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_DeleteRelics { static constexpr ::std::uintptr_t rva = 0xE746D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeleteRelics"; using Fn = Fn_m_DeleteRelics; };
    ::System::Void m_DeleteRelics(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_DELETERELICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_DELETERELICS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateHeadIcons = ::System::Void (*)(void*, ::Il2CppArray<::FPMOEFOEJEE*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdateHeadIcons { static constexpr ::std::uintptr_t rva = 0xE744B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateHeadIcons"; using Fn = Fn_m_UpdateHeadIcons; };
    ::System::Void m_UpdateHeadIcons(::Il2CppArray<::FPMOEFOEJEE*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEHEADICONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::FPMOEFOEJEE*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEHEADICONS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdatePersonalCards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdatePersonalCards { static constexpr ::std::uintptr_t rva = 0xE747090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePersonalCards"; using Fn = Fn_m_UpdatePersonalCards; };
    ::System::Void m_UpdatePersonalCards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEPERSONALCARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEPERSONALCARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateWaitDelResouce = ::System::Void (*)(void*, ::Il2CppArray<::PJLJFPBKPII*>*, const ::MethodInfo*);
    struct Hook_m_UpdateWaitDelResouce { static constexpr ::std::uintptr_t rva = 0xE7470D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateWaitDelResouce"; using Fn = Fn_m_UpdateWaitDelResouce; };
    ::System::Void m_UpdateWaitDelResouce(::Il2CppArray<::PJLJFPBKPII*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEWAITDELRESOUCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::PJLJFPBKPII*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEWAITDELRESOUCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncGeneralVirtualItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncGeneralVirtualItems { static constexpr ::std::uintptr_t rva = 0xE747290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncGeneralVirtualItems"; using Fn = Fn_m_SyncGeneralVirtualItems; };
    ::System::Void m_SyncGeneralVirtualItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SYNCGENERALVIRTUALITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SYNCGENERALVIRTUALITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearMissingFiatItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_ClearMissingFiatItems { static constexpr ::std::uintptr_t rva = 0xE747510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearMissingFiatItems"; using Fn = Fn_m_ClearMissingFiatItems; };
    ::System::Void m_ClearMissingFiatItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CLEARMISSINGFIATITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CLEARMISSINGFIATITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SyncFiatItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncFiatItems { static constexpr ::std::uintptr_t rva = 0xE747B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncFiatItems"; using Fn = Fn_m_SyncFiatItems; };
    ::System::Void m_SyncFiatItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SYNCFIATITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SYNCFIATITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckUseItem = ::System::Boolean (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_CheckUseItem { static constexpr ::std::uintptr_t rva = 0xE73B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckUseItem"; using Fn = Fn_m_CheckUseItem; };
    ::System::Boolean m_CheckUseItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEM_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckUseItemBP = ::System::Boolean (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_CheckUseItemBP { static constexpr ::std::uintptr_t rva = 0xE747F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckUseItemBP"; using Fn = Fn_m_CheckUseItemBP; };
    ::System::Boolean m_CheckUseItemBP(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEMBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CHECKUSEITEMBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckPlatformBoundGift = ::System::Boolean (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_m_CheckPlatformBoundGift { static constexpr ::std::uintptr_t rva = 0xE7482D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckPlatformBoundGift"; using Fn = Fn_m_CheckPlatformBoundGift; };
    ::System::Boolean m_CheckPlatformBoundGift(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_CHECKPLATFORMBOUNDGIFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_CHECKPLATFORMBOUNDGIFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentPlatformType = ::RPG::Client::ItemData__ProductPlatformType (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentPlatformType { static constexpr ::std::uintptr_t rva = 0xE7484C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentPlatformType"; using Fn = Fn_m_GetCurrentPlatformType; };
    ::RPG::Client::ItemData__ProductPlatformType m_GetCurrentPlatformType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GETCURRENTPLATFORMTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData__ProductPlatformType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GETCURRENTPLATFORMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryhandleRebateItems = ::System::Void (*)(void*, ::FKOIIHNOICH*, const ::MethodInfo*);
    struct Hook_TryhandleRebateItems { static constexpr ::std::uintptr_t rva = 0xE7485B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryhandleRebateItems"; using Fn = Fn_TryhandleRebateItems; };
    ::System::Void TryhandleRebateItems(::FKOIIHNOICH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_TRYHANDLEREBATEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKOIIHNOICH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_TRYHANDLEREBATEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowUseMonthCardItemHint = ::System::Void (*)(void*, ::FKOIIHNOICH*, const ::MethodInfo*);
    struct Hook_TryShowUseMonthCardItemHint { static constexpr ::std::uintptr_t rva = 0xE748610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowUseMonthCardItemHint"; using Fn = Fn_TryShowUseMonthCardItemHint; };
    ::System::Void TryShowUseMonthCardItemHint(::FKOIIHNOICH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_TRYSHOWUSEMONTHCARDITEMHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKOIIHNOICH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_TRYSHOWUSEMONTHCARDITEMHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryShowUseBPItemHint = ::System::Void (*)(void*, ::FKOIIHNOICH*, const ::MethodInfo*);
    struct Hook_TryShowUseBPItemHint { static constexpr ::std::uintptr_t rva = 0xE748790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryShowUseBPItemHint"; using Fn = Fn_TryShowUseBPItemHint; };
    ::System::Void TryShowUseBPItemHint(::FKOIIHNOICH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_TRYSHOWUSEBPITEMHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKOIIHNOICH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_TRYSHOWUSEBPITEMHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RecordExpiredItems = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_RecordExpiredItems { static constexpr ::std::uintptr_t rva = 0xE748C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordExpiredItems"; using Fn = Fn_RecordExpiredItems; };
    ::System::Void RecordExpiredItems(::Il2CppObject* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemDisplayData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_RECORDEXPIREDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_RECORDEXPIREDITEMS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RecordExpiredItems_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_RecordExpiredItems_2 { static constexpr ::std::uintptr_t rva = 0xE749110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordExpiredItems"; using Fn = Fn_RecordExpiredItems_2; };
    ::System::Void RecordExpiredItems_2(::Il2CppObject* a1, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemDisplayData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_RECORDEXPIREDITEMS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_RECORDEXPIREDITEMS_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TrySetExpiredTime = ::System::Void (*)(void*, ::RPG::Client::ItemData*, ::MKBLHJNNPEF*, const ::MethodInfo*);
    struct Hook_TrySetExpiredTime { static constexpr ::std::uintptr_t rva = 0xE7455C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetExpiredTime"; using Fn = Fn_TrySetExpiredTime; };
    ::System::Void TrySetExpiredTime(::RPG::Client::ItemData* a1, ::MKBLHJNNPEF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_TRYSETEXPIREDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, ::MKBLHJNNPEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_TRYSETEXPIREDTIME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdatePileItemWithCount = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UpdatePileItemWithCount { static constexpr ::std::uintptr_t rva = 0xE742CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePileItemWithCount"; using Fn = Fn_m_UpdatePileItemWithCount; };
    ::System::Void m_UpdatePileItemWithCount(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_UPDATEPILEITEMWITHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_UPDATEPILEITEMWITHCOUNT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_DefaultVisiblePredicate = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_DefaultVisiblePredicate { static constexpr ::std::uintptr_t rva = 0xE749590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DefaultVisiblePredicate"; using Fn = Fn_m_DefaultVisiblePredicate; };
    ::System::Boolean m_DefaultVisiblePredicate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_DEFAULTVISIBLEPREDICATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_DEFAULTVISIBLEPREDICATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddNotifyHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddNotifyHandlers { static constexpr ::std::uintptr_t rva = 0xE7495E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_AddNotifyHandlers"; using Fn = Fn_m_AddNotifyHandlers; };
    ::System::Void m_AddNotifyHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ADDNOTIFYHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ADDNOTIFYHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddNotifyHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnBlindBoxPetChromaEffectiveChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnBlindBoxPetChromaEffectiveChanged { static constexpr ::std::uintptr_t rva = 0xE7496B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBlindBoxPetChromaEffectiveChanged"; using Fn = Fn_m_OnBlindBoxPetChromaEffectiveChanged; };
    ::System::Void m_OnBlindBoxPetChromaEffectiveChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONBLINDBOXPETCHROMAEFFECTIVECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONBLINDBOXPETCHROMAEFFECTIVECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddPacketHandlers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddPacketHandlers { static constexpr ::std::uintptr_t rva = 0xE749710u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_AddPacketHandlers"; using Fn = Fn_m_AddPacketHandlers; };
    ::System::Void m_AddPacketHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ADDPACKETHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ADDPACKETHANDLERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_AddPacketHandlers() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_m_OnCmdGetBagScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetBagScRsp { static constexpr ::std::uintptr_t rva = 0xE74A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetBagScRsp"; using Fn = Fn_m_OnCmdGetBagScRsp; };
    ::System::Void m_OnCmdGetBagScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDGETBAGSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDGETBAGSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdPlayerLoginScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPlayerLoginScRsp { static constexpr ::std::uintptr_t rva = 0xE74A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPlayerLoginScRsp"; using Fn = Fn_m_OnCmdPlayerLoginScRsp; };
    ::System::Void m_OnCmdPlayerLoginScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDPLAYERLOGINSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDPLAYERLOGINSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetRecyleTimeScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetRecyleTimeScRsp { static constexpr ::std::uintptr_t rva = 0xE74A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetRecyleTimeScRsp"; using Fn = Fn_m_OnCmdGetRecyleTimeScRsp; };
    ::System::Void m_OnCmdGetRecyleTimeScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDGETRECYLETIMESCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDGETRECYLETIMESCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnStaminaInfoScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnStaminaInfoScNotify { static constexpr ::std::uintptr_t rva = 0xE74AC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStaminaInfoScNotify"; using Fn = Fn_m_OnStaminaInfoScNotify; };
    ::System::Void m_OnStaminaInfoScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONSTAMINAINFOSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONSTAMINAINFOSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdPlayerSyncScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPlayerSyncScNotify { static constexpr ::std::uintptr_t rva = 0xE74ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPlayerSyncScNotify"; using Fn = Fn_m_OnCmdPlayerSyncScNotify; };
    ::System::Void m_OnCmdPlayerSyncScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDPLAYERSYNCSCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdUseItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdUseItemScRsp { static constexpr ::std::uintptr_t rva = 0xE74B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdUseItemScRsp"; using Fn = Fn_m_OnCmdUseItemScRsp; };
    ::System::Void m_OnCmdUseItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDUSEITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDUSEITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdExpUpEquipmentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdExpUpEquipmentScRsp { static constexpr ::std::uintptr_t rva = 0xE74B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdExpUpEquipmentScRsp"; using Fn = Fn_m_OnCmdExpUpEquipmentScRsp; };
    ::System::Void m_OnCmdExpUpEquipmentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDEXPUPEQUIPMENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDEXPUPEQUIPMENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdPromoteEquipmentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPromoteEquipmentScRsp { static constexpr ::std::uintptr_t rva = 0xE74B830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPromoteEquipmentScRsp"; using Fn = Fn_m_OnCmdPromoteEquipmentScRsp; };
    ::System::Void m_OnCmdPromoteEquipmentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDPROMOTEEQUIPMENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDPROMOTEEQUIPMENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdEquipmentQuickUpScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdEquipmentQuickUpScRsp { static constexpr ::std::uintptr_t rva = 0xE74B890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdEquipmentQuickUpScRsp"; using Fn = Fn_m_OnCmdEquipmentQuickUpScRsp; };
    ::System::Void m_OnCmdEquipmentQuickUpScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDEQUIPMENTQUICKUPSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDEQUIPMENTQUICKUPSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdRankUpEquipmentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdRankUpEquipmentScRsp { static constexpr ::std::uintptr_t rva = 0xE74BAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdRankUpEquipmentScRsp"; using Fn = Fn_m_OnCmdRankUpEquipmentScRsp; };
    ::System::Void m_OnCmdRankUpEquipmentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDRANKUPEQUIPMENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDRANKUPEQUIPMENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLockEquipmentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLockEquipmentScRsp { static constexpr ::std::uintptr_t rva = 0xE74BB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLockEquipmentScRsp"; using Fn = Fn_m_OnCmdLockEquipmentScRsp; };
    ::System::Void m_OnCmdLockEquipmentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDLOCKEQUIPMENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDLOCKEQUIPMENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdExpUpRelicScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdExpUpRelicScRsp { static constexpr ::std::uintptr_t rva = 0xE74BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdExpUpRelicScRsp"; using Fn = Fn_m_OnCmdExpUpRelicScRsp; };
    ::System::Void m_OnCmdExpUpRelicScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDEXPUPRELICSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDEXPUPRELICSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnDiscardRelicScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnDiscardRelicScRsp { static constexpr ::std::uintptr_t rva = 0xE74BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDiscardRelicScRsp"; using Fn = Fn_m_OnDiscardRelicScRsp; };
    ::System::Void m_OnDiscardRelicScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONDISCARDRELICSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONDISCARDRELICSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdLockRelicScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdLockRelicScRsp { static constexpr ::std::uintptr_t rva = 0xE74BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdLockRelicScRsp"; using Fn = Fn_m_OnCmdLockRelicScRsp; };
    ::System::Void m_OnCmdLockRelicScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDLOCKRELICSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDLOCKRELICSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdSellItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdSellItemScRsp { static constexpr ::std::uintptr_t rva = 0xE74BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdSellItemScRsp"; using Fn = Fn_m_OnCmdSellItemScRsp; };
    ::System::Void m_OnCmdSellItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDSELLITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDSELLITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdDestroyItemScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdDestroyItemScRsp { static constexpr ::std::uintptr_t rva = 0xE74C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdDestroyItemScRsp"; using Fn = Fn_m_OnCmdDestroyItemScRsp; };
    ::System::Void m_OnCmdDestroyItemScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDDESTROYITEMSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDDESTROYITEMSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPlayerBoardDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGetPlayerBoardDataScRsp { static constexpr ::std::uintptr_t rva = 0xE74C1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPlayerBoardDataScRsp"; using Fn = Fn_m_OnGetPlayerBoardDataScRsp; };
    ::System::Void m_OnGetPlayerBoardDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONGETPLAYERBOARDDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONGETPLAYERBOARDDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdAddEquipmentScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdAddEquipmentScRsp { static constexpr ::std::uintptr_t rva = 0xE74C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdAddEquipmentScRsp"; using Fn = Fn_m_OnCmdAddEquipmentScRsp; };
    ::System::Void m_OnCmdAddEquipmentScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDADDEQUIPMENTSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDADDEQUIPMENTSCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGeneralVirtualItemDataNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnGeneralVirtualItemDataNotify { static constexpr ::std::uintptr_t rva = 0xE74C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGeneralVirtualItemDataNotify"; using Fn = Fn_m_OnGeneralVirtualItemDataNotify; };
    ::System::Void m_OnGeneralVirtualItemDataNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONGENERALVIRTUALITEMDATANOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONGENERALVIRTUALITEMDATANOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdGetPetDataScRsp = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdGetPetDataScRsp { static constexpr ::std::uintptr_t rva = 0xE74C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdGetPetDataScRsp"; using Fn = Fn_m_OnCmdGetPetDataScRsp; };
    ::System::Void m_OnCmdGetPetDataScRsp(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDGETPETDATASCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDGETPETDATASCRSP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnCmdPetDataChangeScNotify = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnCmdPetDataChangeScNotify { static constexpr ::std::uintptr_t rva = 0xE74C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCmdPetDataChangeScNotify"; using Fn = Fn_m_OnCmdPetDataChangeScNotify; };
    ::System::Void m_OnCmdPetDataChangeScNotify(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_ONCMDPETDATACHANGESCNOTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_ONCMDPETDATACHANGESCNOTIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::InventoryModule* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE74CC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::InventoryModule* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InventoryModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ItemVisibalePredicate = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemVisibalePredicate { static constexpr ::std::uintptr_t rva = 0xE74CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemVisibalePredicate"; using Fn = Fn_get_ItemVisibalePredicate; };
    ::Il2CppObject* get_ItemVisibalePredicate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GET_ITEMVISIBALEPREDICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GET_ITEMVISIBALEPREDICATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemVisibalePredicate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_ItemVisibalePredicate { static constexpr ::std::uintptr_t rva = 0xE74CCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemVisibalePredicate"; using Fn = Fn_set_ItemVisibalePredicate; };
    ::System::Void set_ItemVisibalePredicate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SET_ITEMVISIBALEPREDICATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SET_ITEMVISIBALEPREDICATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GotoLocateItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoLocateItemData { static constexpr ::std::uintptr_t rva = 0xE74CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoLocateItemData"; using Fn = Fn_get_GotoLocateItemData; };
    ::RPG::Client::ItemData* get_GotoLocateItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_GET_GOTOLOCATEITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_GET_GOTOLOCATEITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GotoLocateItemData = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_GotoLocateItemData { static constexpr ::std::uintptr_t rva = 0xE74CCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GotoLocateItemData"; using Fn = Fn_set_GotoLocateItemData; };
    ::System::Void set_GotoLocateItemData(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SET_GOTOLOCATEITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SET_GOTOLOCATEITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncQuickConsumableItem_b_u_24_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_SyncQuickConsumableItem_b_u_24_0 { static constexpr ::std::uintptr_t rva = 0xE74CCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncQuickConsumableItem>b__24_0"; using Fn = Fn_u_u_SyncQuickConsumableItem_b_u_24_0; };
    ::System::Boolean u_u_SyncQuickConsumableItem_b_u_24_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLEITEM_B_24_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLEITEM_B_24_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_SyncQuickConsumableTurnSwitch_b_u_25_0 = ::System::Boolean (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*);
    struct Hook_u_u_SyncQuickConsumableTurnSwitch_b_u_25_0 { static constexpr ::std::uintptr_t rva = 0xE74CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncQuickConsumableTurnSwitch>b__25_0"; using Fn = Fn_u_u_SyncQuickConsumableTurnSwitch_b_u_25_0; };
    ::System::Boolean u_u_SyncQuickConsumableTurnSwitch_b_u_25_0(::FHLEKKNDBBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLETURNSWITCH_B_25_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INVENTORYMODULE_SYNCQUICKCONSUMABLETURNSWITCH_B_25_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InventoryModule) == 0xC8, "InventoryModule size mismatch");
static_assert(offsetof(InventoryModule, m_MainTypeFilter) == 0x10, "InventoryModule.m_MainTypeFilter offset mismatch");
static_assert(offsetof(InventoryModule, m_ConvertibleItems) == 0x18, "InventoryModule.m_ConvertibleItems offset mismatch");
static_assert(offsetof(InventoryModule, m_EmptyList) == 0x20, "InventoryModule.m_EmptyList offset mismatch");
static_assert(offsetof(InventoryModule, m_SubTypeFilter) == 0x28, "InventoryModule.m_SubTypeFilter offset mismatch");
static_assert(offsetof(InventoryModule, m_WaitDelItemCount) == 0x30, "InventoryModule.m_WaitDelItemCount offset mismatch");
static_assert(offsetof(InventoryModule, m_FavoriteFoodItems) == 0x38, "InventoryModule.m_FavoriteFoodItems offset mismatch");
static_assert(offsetof(InventoryModule, m_ExpiredItems) == 0x40, "InventoryModule.m_ExpiredItems offset mismatch");
static_assert(offsetof(InventoryModule, m_GotoLocateItemData_k_u_BackingField) == 0x48, "InventoryModule.m_GotoLocateItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(InventoryModule, m_ItemVisibalePredicate_k_u_BackingField) == 0x50, "InventoryModule.m_ItemVisibalePredicate_k_u_BackingField offset mismatch");
static_assert(offsetof(InventoryModule, m_ItemAutoConversionRecords) == 0x58, "InventoryModule.m_ItemAutoConversionRecords offset mismatch");
static_assert(offsetof(InventoryModule, m_OneTimeSyncItemAutoConversionRecord) == 0x60, "InventoryModule.m_OneTimeSyncItemAutoConversionRecord offset mismatch");
static_assert(offsetof(InventoryModule, m_QuickConsumableSwitches) == 0x68, "InventoryModule.m_QuickConsumableSwitches offset mismatch");
static_assert(offsetof(InventoryModule, m_ConsumableRow) == 0x70, "InventoryModule.m_ConsumableRow offset mismatch");
static_assert(offsetof(InventoryModule, m_PileItems) == 0x78, "InventoryModule.m_PileItems offset mismatch");
static_assert(offsetof(InventoryModule, m_PileItemSubTypes) == 0x80, "InventoryModule.m_PileItemSubTypes offset mismatch");
static_assert(offsetof(InventoryModule, m_HeroAvatarEidolonItemIdList) == 0x88, "InventoryModule.m_HeroAvatarEidolonItemIdList offset mismatch");
static_assert(offsetof(InventoryModule, m_ExpiredTimes) == 0x90, "InventoryModule.m_ExpiredTimes offset mismatch");
static_assert(offsetof(InventoryModule, m_FoundItemDatasCache) == 0x98, "InventoryModule.m_FoundItemDatasCache offset mismatch");
static_assert(offsetof(InventoryModule, m_UniqueItemSubTypes) == 0xA0, "InventoryModule.m_UniqueItemSubTypes offset mismatch");
static_assert(offsetof(InventoryModule, m_UniqueItems) == 0xA8, "InventoryModule.m_UniqueItems offset mismatch");
static_assert(offsetof(InventoryModule, m_QuickConsumbaleItems) == 0xB0, "InventoryModule.m_QuickConsumbaleItems offset mismatch");
static_assert(offsetof(InventoryModule, m_UniqueItemCountDict) == 0xB8, "InventoryModule.m_UniqueItemCountDict offset mismatch");
static_assert(offsetof(InventoryModule, m_FavoriteFoodMaxCount) == 0xC0, "InventoryModule.m_FavoriteFoodMaxCount offset mismatch");
static_assert(offsetof(InventoryModule, LastOpenTabIndex) == 0xC4, "InventoryModule.LastOpenTabIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
