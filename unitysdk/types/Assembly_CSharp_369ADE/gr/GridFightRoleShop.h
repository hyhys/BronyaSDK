#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTROLESHOP_CTOR_OFFSET UNITYSDK_OFFSET(0xE5FC1F0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_CCTOR_OFFSET UNITYSDK_OFFSET(0xE5FC320)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_INIT_OFFSET UNITYSDK_OFFSET(0xE5F4400)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xE5F4610)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERUPDATE_OFFSET UNITYSDK_OFFSET(0xE5F4990)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERREMOVE_OFFSET UNITYSDK_OFFSET(0xE5F4B00)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_CONSUMEPENDINGHIDEGOODSVFXINDICES_OFFSET UNITYSDK_OFFSET(0xE5F4CA0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ONHIDEGOODSSHOPINDEXCHANGED_OFFSET UNITYSDK_OFFSET(0xE5F4790)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ONAVATARDATACHANGED_OFFSET UNITYSDK_OFFSET(0xE5F4D80)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE5F4F40)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SYNC_OFFSET UNITYSDK_OFFSET(0xE5F52B0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_UPDATE_OFFSET UNITYSDK_OFFSET(0xE5F5480)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_CHECKROLELEVELUP_OFFSET UNITYSDK_OFFSET(0xE5F57A0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLECOUNTBYIDANDSTAR_OFFSET UNITYSDK_OFFSET(0xE5F5880)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLECOUNTBYID_OFFSET UNITYSDK_OFFSET(0xE5F5980)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_TRYBUYROLE_OFFSET UNITYSDK_OFFSET(0xE5F5A70)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLELEVELUP_OFFSET UNITYSDK_OFFSET(0xE5F61A0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ISROLERECOMMAND_OFFSET UNITYSDK_OFFSET(0xE5F6310)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GETCURRARITYWEIGHT_OFFSET UNITYSDK_OFFSET(0xE5F6360)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ISRARITYWEIGHTENHANCED_OFFSET UNITYSDK_OFFSET(0xE5F6590)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GETRARITYWEIGHT_OFFSET UNITYSDK_OFFSET(0xE5F6970)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLEBUYPRICE_OFFSET UNITYSDK_OFFSET(0xE5F6A60)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLESELLPRICE_OFFSET UNITYSDK_OFFSET(0xE5F6E40)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSHOPGOODS_OFFSET UNITYSDK_OFFSET(0xE5F70C0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLE_OFFSET UNITYSDK_OFFSET(0xE5F72E0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLE_OFFSET_2 UNITYSDK_OFFSET(0xE5F7560)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ONBUYGOODSSCRSP_OFFSET UNITYSDK_OFFSET(0xE5F7C80)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_CLEARPENDINGBUYONRECONNECT_OFFSET UNITYSDK_OFFSET(0xE5F7ED0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_TRYMARKPENDINGBUY_OFFSET UNITYSDK_OFFSET(0xE5F74E0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_FILTERANDMARKPENDINGBUY_OFFSET UNITYSDK_OFFSET(0xE5F7700)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SELLROLE_OFFSET UNITYSDK_OFFSET(0xE5F7F60)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SELLEQUIP_OFFSET UNITYSDK_OFFSET(0xE5F8190)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_LOCKSHOP_OFFSET UNITYSDK_OFFSET(0xE5F8370)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLEBYINDEX_OFFSET UNITYSDK_OFFSET(0xE5F8440)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE5F84B0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_UNSOLDSHOPGOODS_OFFSET UNITYSDK_OFFSET(0xE5F8520)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_UNSOLDSHOPROLES_OFFSET UNITYSDK_OFFSET(0xE5F8680)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_RARITYWEIGHTS_OFFSET UNITYSDK_OFFSET(0xE5F86D0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SET_RARITYWEIGHTS_OFFSET UNITYSDK_OFFSET(0xE5F86E0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xE5F86F0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xE5F8700)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPUPROLESTARLEFTREFRESHCNT_OFFSET UNITYSDK_OFFSET(0xE5F8710)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISFREEREFRESH_OFFSET UNITYSDK_OFFSET(0xE5F8870)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISREFRESHGOLDCHANGED_OFFSET UNITYSDK_OFFSET(0xE5F88D0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_FREEREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE5F8A20)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SET_FREEREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE5F8A30)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHTIME_OFFSET UNITYSDK_OFFSET(0xE5F8A40)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHSTARTTIME_OFFSET UNITYSDK_OFFSET(0xE5F8AA0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_INCLEARREFRESHCOUNTDOWN_OFFSET UNITYSDK_OFFSET(0xE5F8B00)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFTRATIO_OFFSET UNITYSDK_OFFSET(0xE5F8C30)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFTSECS_OFFSET UNITYSDK_OFFSET(0xE5F8E00)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFT_OFFSET UNITYSDK_OFFSET(0xE5F8F30)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHENDTIMEMS_OFFSET UNITYSDK_OFFSET(0xE5F9050)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHSTARTTIMEMS_OFFSET UNITYSDK_OFFSET(0xE5F9310)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHINTERVAL_OFFSET UNITYSDK_OFFSET(0xE5F9480)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_INAUTOREFRESH_OFFSET UNITYSDK_OFFSET(0xE5F95F0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHTIMES_OFFSET UNITYSDK_OFFSET(0xE5F96D0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHEDTIMES_OFFSET UNITYSDK_OFFSET(0xE5F9840)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHTIMERATIO_OFFSET UNITYSDK_OFFSET(0xE5F98F0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHLEFTSEC_OFFSET UNITYSDK_OFFSET(0xE5F9A10)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPREPLACEROLE_OFFSET UNITYSDK_OFFSET(0xE5F9B30)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SET_SHOPREPLACEROLE_OFFSET UNITYSDK_OFFSET(0xE5F9B40)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_EXCEPTEDROLEIDS_OFFSET UNITYSDK_OFFSET(0xE5F9B50)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_SET_EXCEPTEDROLEIDS_OFFSET UNITYSDK_OFFSET(0xE5F9B60)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPROLES_OFFSET UNITYSDK_OFFSET(0xE5F9B70)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPSPECIAL_OFFSET UNITYSDK_OFFSET(0xE5F9DB0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_LASTUPDATECHANGEDGOODINDICES_OFFSET UNITYSDK_OFFSET(0xE5F9FF0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_GET_NEEDSHOWREFRESH_OFFSET UNITYSDK_OFFSET(0xE5FA030)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_BEGINPRESERVETRAITEFFECTRANKUP_OFFSET UNITYSDK_OFFSET(0xE5FA080)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ENDPRESERVETRAITEFFECTRANKUP_OFFSET UNITYSDK_OFFSET(0xE5FA0C0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ADDTRAITEFFECTRANKUP_OFFSET UNITYSDK_OFFSET(0xE5FA100)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_REMOVETRAITEFFECTRANKUPWHEREIDENTITYCHANGED_OFFSET UNITYSDK_OFFSET(0xE5FA710)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_COLLECTCHANGEDGOODINDICES_OFFSET UNITYSDK_OFFSET(0xE5FAF50)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_APPLYTRAITEFFECTRANKUP_OFFSET UNITYSDK_OFFSET(0xE5FA5C0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_UPDATESHOPROLES_OFFSET UNITYSDK_OFFSET(0xE5FB310)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ONOPTIONROLECHANGED_OFFSET UNITYSDK_OFFSET(0xE5FB910)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_ENTERPREPAREREPORT_OFFSET UNITYSDK_OFFSET(0xE5FBED0)
#define RPG_CLIENT_GRIDFIGHTROLESHOP_TRYNOTIFYAUTOBUYREFRESH_OFFSET UNITYSDK_OFFSET(0xE5FBFB0)

namespace RPG::Client {
namespace offsets {
struct GridFightRoleShop_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68121u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingHideGoodsVfxIndices = 0x18u;
    static constexpr ::std::size_t kField_m_LastUpdateChangedGoodIndices = 0x20u;
    static constexpr ::std::size_t kField_m_AutoRefreshModifier = 0x28u;
    static constexpr ::std::size_t kField_m_TraitEffectRankUpIndices = 0x30u;
    static constexpr ::std::size_t kField_m_PendingBuyGoodsIndices = 0x38u;
    static constexpr ::std::size_t kField_m_ShopReplaceRole_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ClearRefreshModifier = 0x48u;
    static constexpr ::std::size_t kField_m_LastHideGoodIndices = 0x50u;
    static constexpr ::std::size_t kField_m_ExceptedRoleIDs_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ShopGoods = 0x60u;
    static constexpr ::std::size_t kField_m_RarityWeights_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_FreeRefreshTimes_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_IsLocked_k_u_BackingField = 0x74u;
    static constexpr ::std::size_t kField_m_EnterNodeRefresh = 0x75u;
    static constexpr ::std::size_t kField_m_PreserveTraitEffectRankUp = 0x76u;
    static constexpr ::std::uint32_t kStatic_ShopSlotNum = 0x6F30u;
    static constexpr ::std::uint32_t kStatic_ShopRefreshGold = 0x6F34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5FC1F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE5FC320u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE5F4400u;
    static constexpr ::std::uintptr_t kRva_OnModifierAdd = 0xE5F4610u;
    static constexpr ::std::uintptr_t kRva_OnModifierUpdate = 0xE5F4990u;
    static constexpr ::std::uintptr_t kRva_OnModifierRemove = 0xE5F4B00u;
    static constexpr ::std::uintptr_t kRva_ConsumePendingHideGoodsVfxIndices = 0xE5F4CA0u;
    static constexpr ::std::uintptr_t kRva_m_OnHideGoodsShopIndexChanged = 0xE5F4790u;
    static constexpr ::std::uintptr_t kRva_OnAvatarDataChanged = 0xE5F4D80u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE5F4F40u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE5F52B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE5F5480u;
    static constexpr ::std::uintptr_t kRva_CheckRoleLevelUp = 0xE5F57A0u;
    static constexpr ::std::uintptr_t kRva_GetShopRoleCountByIDAndStar = 0xE5F5880u;
    static constexpr ::std::uintptr_t kRva_GetShopRoleCountByID = 0xE5F5980u;
    static constexpr ::std::uintptr_t kRva_TryBuyRole = 0xE5F5A70u;
    static constexpr ::std::uintptr_t kRva_GetRoleLevelUp = 0xE5F61A0u;
    static constexpr ::std::uintptr_t kRva_IsRoleRecommand = 0xE5F6310u;
    static constexpr ::std::uintptr_t kRva_GetCurRarityWeight = 0xE5F6360u;
    static constexpr ::std::uintptr_t kRva_IsRarityWeightEnhanced = 0xE5F6590u;
    static constexpr ::std::uintptr_t kRva_GetRarityWeight = 0xE5F6970u;
    static constexpr ::std::uintptr_t kRva_GetRoleBuyPrice = 0xE5F6A60u;
    static constexpr ::std::uintptr_t kRva_GetRoleSellPrice = 0xE5F6E40u;
    static constexpr ::std::uintptr_t kRva_RefreshShopGoods = 0xE5F70C0u;
    static constexpr ::std::uintptr_t kRva_BuyRole = 0xE5F72E0u;
    static constexpr ::std::uintptr_t kRva_BuyRole_2 = 0xE5F7560u;
    static constexpr ::std::uintptr_t kRva_OnBuyGoodsScRsp = 0xE5F7C80u;
    static constexpr ::std::uintptr_t kRva_ClearPendingBuyOnReconnect = 0xE5F7ED0u;
    static constexpr ::std::uintptr_t kRva_m_TryMarkPendingBuy = 0xE5F74E0u;
    static constexpr ::std::uintptr_t kRva_m_FilterAndMarkPendingBuy = 0xE5F7700u;
    static constexpr ::std::uintptr_t kRva_SellRole = 0xE5F7F60u;
    static constexpr ::std::uintptr_t kRva_SellEquip = 0xE5F8190u;
    static constexpr ::std::uintptr_t kRva_LockShop = 0xE5F8370u;
    static constexpr ::std::uintptr_t kRva_GetShopRoleByIndex = 0xE5F8440u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE5F84B0u;
    static constexpr ::std::uintptr_t kRva_get_UnsoldShopGoods = 0xE5F8520u;
    static constexpr ::std::uintptr_t kRva_get_UnsoldShopRoles = 0xE5F8680u;
    static constexpr ::std::uintptr_t kRva_get_RarityWeights = 0xE5F86D0u;
    static constexpr ::std::uintptr_t kRva_set_RarityWeights = 0xE5F86E0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xE5F86F0u;
    static constexpr ::std::uintptr_t kRva_set_IsLocked = 0xE5F8700u;
    static constexpr ::std::uintptr_t kRva_get_ShopUpRoleStarLeftRefreshCnt = 0xE5F8710u;
    static constexpr ::std::uintptr_t kRva_get_IsFreeRefresh = 0xE5F8870u;
    static constexpr ::std::uintptr_t kRva_get_IsRefreshGoldChanged = 0xE5F88D0u;
    static constexpr ::std::uintptr_t kRva_get_FreeRefreshTimes = 0xE5F8A20u;
    static constexpr ::std::uintptr_t kRva_set_FreeRefreshTimes = 0xE5F8A30u;
    static constexpr ::std::uintptr_t kRva_get_ClearRefreshTime = 0xE5F8A40u;
    static constexpr ::std::uintptr_t kRva_get_ClearRefreshStartTime = 0xE5F8AA0u;
    static constexpr ::std::uintptr_t kRva_get_InClearRefreshCountDown = 0xE5F8B00u;
    static constexpr ::std::uintptr_t kRva_get_ClearRefreshLeftRatio = 0xE5F8C30u;
    static constexpr ::std::uintptr_t kRva_get_ClearRefreshLeftSecs = 0xE5F8E00u;
    static constexpr ::std::uintptr_t kRva_get_ClearRefreshLeft = 0xE5F8F30u;
    static constexpr ::std::uintptr_t kRva_get_AutoRefreshEndTimeMs = 0xE5F9050u;
    static constexpr ::std::uintptr_t kRva_get_AutoRefreshStartTimeMs = 0xE5F9310u;
    static constexpr ::std::uintptr_t kRva_get_AutoRefreshInterval = 0xE5F9480u;
    static constexpr ::std::uintptr_t kRva_get_InAutoRefresh = 0xE5F95F0u;
    static constexpr ::std::uintptr_t kRva_get_AutoRefreshTimes = 0xE5F96D0u;
    static constexpr ::std::uintptr_t kRva_get_AutoRefreshedTimes = 0xE5F9840u;
    static constexpr ::std::uintptr_t kRva_get_AutoRefreshTimeRatio = 0xE5F98F0u;
    static constexpr ::std::uintptr_t kRva_get_AutoRefreshLeftSec = 0xE5F9A10u;
    static constexpr ::std::uintptr_t kRva_get_ShopReplaceRole = 0xE5F9B30u;
    static constexpr ::std::uintptr_t kRva_set_ShopReplaceRole = 0xE5F9B40u;
    static constexpr ::std::uintptr_t kRva_get_ExceptedRoleIDs = 0xE5F9B50u;
    static constexpr ::std::uintptr_t kRva_set_ExceptedRoleIDs = 0xE5F9B60u;
    static constexpr ::std::uintptr_t kRva_get_u_ShopRoles = 0xE5F9B70u;
    static constexpr ::std::uintptr_t kRva_get_u_ShopSpecial = 0xE5F9DB0u;
    static constexpr ::std::uintptr_t kRva_get_LastUpdateChangedGoodIndices = 0xE5F9FF0u;
    static constexpr ::std::uintptr_t kRva_get_NeedShowRefresh = 0xE5FA030u;
    static constexpr ::std::uintptr_t kRva_BeginPreserveTraitEffectRankUp = 0xE5FA080u;
    static constexpr ::std::uintptr_t kRva_EndPreserveTraitEffectRankUp = 0xE5FA0C0u;
    static constexpr ::std::uintptr_t kRva_AddTraitEffectRankUp = 0xE5FA100u;
    static constexpr ::std::uintptr_t kRva_m_RemoveTraitEffectRankUpWhereIdentityChanged = 0xE5FA710u;
    static constexpr ::std::uintptr_t kRva_m_CollectChangedGoodIndices = 0xE5FAF50u;
    static constexpr ::std::uintptr_t kRva_m_ApplyTraitEffectRankUp = 0xE5FA5C0u;
    static constexpr ::std::uintptr_t kRva_UpdateShopRoles = 0xE5FB310u;
    static constexpr ::std::uintptr_t kRva_OnOptionRoleChanged = 0xE5FB910u;
    static constexpr ::std::uintptr_t kRva_EnterPrepareReport = 0xE5FBED0u;
    static constexpr ::std::uintptr_t kRva_TryNotifyAutoBuyRefresh = 0xE5FBFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightRoleShop_TypeDefinitionIndex = 68121u;
#pragma pack(push, 1)
class GridFightRoleShop : public ::Sofa::Core::ObservableObject {
public:
    using BuyRoleSummerize = ::RPG::Client::GridFightRoleShop__BuyRoleSummerize;
    using BuyItemSummarizer = ::RPG::Client::GridFightRoleShop__BuyItemSummarizer;
    using CyreneShopSUmmarizer = ::RPG::Client::GridFightRoleShop__CyreneShopSUmmarizer;
    using RefreshSummarizer = ::RPG::Client::GridFightRoleShop__RefreshSummarizer;
    using ShopRoleReplaceSummarizer = ::RPG::Client::GridFightRoleShop__ShopRoleReplaceSummarizer;
    using TraitEffectShopRankUpSummarizer = ::RPG::Client::GridFightRoleShop__TraitEffectShopRankUpSummarizer;
    using u_u_c = ::RPG::Client::GridFightRoleShop__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::GridFightRoleShop__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::GridFightRoleShop__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::GridFightRoleShop__u_u_c_u_DisplayClass19_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::GridFightRoleShop__u_u_c_u_DisplayClass20_0;
    ::Il2CppObject* m_PendingHideGoodsVfxIndices; // 0x18
    ::Il2CppObject* m_LastUpdateChangedGoodIndices; // 0x20
    ::RPG::Client::GridFightShopAutoRefreshModifier* m_AutoRefreshModifier; // 0x28
    ::Il2CppObject* m_TraitEffectRankUpIndices; // 0x30
    ::Il2CppObject* m_PendingBuyGoodsIndices; // 0x38
    ::RPG::Client::GridFightShopReplaceRoleEvent* m_ShopReplaceRole_k_u_BackingField; // 0x40
    ::AGAAGLBPIFA* m_ClearRefreshModifier; // 0x48
    ::Il2CppObject* m_LastHideGoodIndices; // 0x50
    ::Il2CppList<::System::UInt32>* m_ExceptedRoleIDs_k_u_BackingField; // 0x58
    ::Il2CppArray<::RPG::Client::GridFightShopGood*>* m_ShopGoods; // 0x60
    ::Il2CppArray<::System::UInt32>* m_RarityWeights_k_u_BackingField; // 0x68
    ::System::UInt32 m_FreeRefreshTimes_k_u_BackingField; // 0x70
    ::System::Boolean m_IsLocked_k_u_BackingField; // 0x74
    ::System::Boolean m_EnterNodeRefresh; // 0x75
    ::System::Boolean m_PreserveTraitEffectRankUp; // 0x76
    ::std::uint8_t _tail_pad_0x77[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_ShopSlotNum() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop_TypeDefinitionIndex, 0x6F30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ShopRefreshGold() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(GridFightRoleShop_TypeDefinitionIndex, 0x6F34u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5FC1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE5FC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE5F4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::GridFightModifierInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightModifierInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierAdd = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierAdd { static constexpr ::std::uintptr_t rva = 0xE5F4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierAdd"; using Fn = Fn_OnModifierAdd; };
    ::System::Void OnModifierAdd(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierUpdate = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierUpdate { static constexpr ::std::uintptr_t rva = 0xE5F4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierUpdate"; using Fn = Fn_OnModifierUpdate; };
    ::System::Void OnModifierUpdate(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnModifierRemove = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_OnModifierRemove { static constexpr ::std::uintptr_t rva = 0xE5F4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnModifierRemove"; using Fn = Fn_OnModifierRemove; };
    ::System::Void OnModifierRemove(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ONMODIFIERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConsumePendingHideGoodsVfxIndices = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_ConsumePendingHideGoodsVfxIndices { static constexpr ::std::uintptr_t rva = 0xE5F4CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumePendingHideGoodsVfxIndices"; using Fn = Fn_ConsumePendingHideGoodsVfxIndices; };
    ::Il2CppList<::System::UInt32>* ConsumePendingHideGoodsVfxIndices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CONSUMEPENDINGHIDEGOODSVFXINDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CONSUMEPENDINGHIDEGOODSVFXINDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnHideGoodsShopIndexChanged = ::System::Void (*)(void*, ::RPG::Client::GridFightHideGoodsShopIndex*, const ::MethodInfo*);
    struct Hook_m_OnHideGoodsShopIndexChanged { static constexpr ::std::uintptr_t rva = 0xE5F4790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnHideGoodsShopIndexChanged"; using Fn = Fn_m_OnHideGoodsShopIndexChanged; };
    ::System::Void m_OnHideGoodsShopIndexChanged(::RPG::Client::GridFightHideGoodsShopIndex* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ONHIDEGOODSSHOPINDEXCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightHideGoodsShopIndex*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ONHIDEGOODSSHOPINDEXCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAvatarDataChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnAvatarDataChanged { static constexpr ::std::uintptr_t rva = 0xE5F4D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAvatarDataChanged"; using Fn = Fn_OnAvatarDataChanged; };
    ::System::Void OnAvatarDataChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ONAVATARDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ONAVATARDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE5F4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::POCJDMMANBM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE5F52B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::POCJDMMANBM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::POCJDMMANBM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE5F5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::HONNGJEMGGH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HONNGJEMGGH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckRoleLevelUp = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckRoleLevelUp { static constexpr ::std::uintptr_t rva = 0xE5F57A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckRoleLevelUp"; using Fn = Fn_CheckRoleLevelUp; };
    ::System::Boolean CheckRoleLevelUp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CHECKROLELEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CHECKROLELEVELUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShopRoleCountByIDAndStar = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShopRoleCountByIDAndStar { static constexpr ::std::uintptr_t rva = 0xE5F5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopRoleCountByIDAndStar"; using Fn = Fn_GetShopRoleCountByIDAndStar; };
    ::System::UInt32 GetShopRoleCountByIDAndStar(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLECOUNTBYIDANDSTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLECOUNTBYIDANDSTAR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShopRoleCountByID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShopRoleCountByID { static constexpr ::std::uintptr_t rva = 0xE5F5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopRoleCountByID"; using Fn = Fn_GetShopRoleCountByID; };
    ::System::UInt32 GetShopRoleCountByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLECOUNTBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLECOUNTBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryBuyRole = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryBuyRole { static constexpr ::std::uintptr_t rva = 0xE5F5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBuyRole"; using Fn = Fn_TryBuyRole; };
    ::System::Boolean TryBuyRole(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_TRYBUYROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_TRYBUYROLE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRoleLevelUp = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleLevelUp { static constexpr ::std::uintptr_t rva = 0xE5F61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleLevelUp"; using Fn = Fn_GetRoleLevelUp; };
    ::System::UInt32 GetRoleLevelUp(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLELEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLELEVELUP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsRoleRecommand = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleRecommand { static constexpr ::std::uintptr_t rva = 0xE5F6310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleRecommand"; using Fn = Fn_IsRoleRecommand; };
    ::System::Boolean IsRoleRecommand(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ISROLERECOMMAND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ISROLERECOMMAND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurRarityWeight = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCurRarityWeight { static constexpr ::std::uintptr_t rva = 0xE5F6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurRarityWeight"; using Fn = Fn_GetCurRarityWeight; };
    ::System::UInt32 GetCurRarityWeight(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GETCURRARITYWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GETCURRARITYWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRarityWeightEnhanced = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRarityWeightEnhanced { static constexpr ::std::uintptr_t rva = 0xE5F6590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRarityWeightEnhanced"; using Fn = Fn_IsRarityWeightEnhanced; };
    ::System::Boolean IsRarityWeightEnhanced(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ISRARITYWEIGHTENHANCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ISRARITYWEIGHTENHANCED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRarityWeight = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRarityWeight { static constexpr ::std::uintptr_t rva = 0xE5F6970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarityWeight"; using Fn = Fn_GetRarityWeight; };
    ::System::UInt32 GetRarityWeight(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GETRARITYWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GETRARITYWEIGHT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRoleBuyPrice = ::System::UInt32 (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*);
    struct Hook_GetRoleBuyPrice { static constexpr ::std::uintptr_t rva = 0xE5F6A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleBuyPrice"; using Fn = Fn_GetRoleBuyPrice; };
    ::System::UInt32 GetRoleBuyPrice(::RPG::Client::GridFightShopRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLEBUYPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::GridFightShopRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLEBUYPRICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRoleSellPrice = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRoleSellPrice { static constexpr ::std::uintptr_t rva = 0xE5F6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRoleSellPrice"; using Fn = Fn_GetRoleSellPrice; };
    ::System::UInt32 GetRoleSellPrice(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLESELLPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GETROLESELLPRICE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshShopGoods = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshShopGoods { static constexpr ::std::uintptr_t rva = 0xE5F70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshShopGoods"; using Fn = Fn_RefreshShopGoods; };
    ::System::Void RefreshShopGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSHOPGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_REFRESHSHOPGOODS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuyRole = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuyRole { static constexpr ::std::uintptr_t rva = 0xE5F72E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyRole"; using Fn = Fn_BuyRole; };
    ::System::Void BuyRole(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BuyRole_2 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BuyRole_2 { static constexpr ::std::uintptr_t rva = 0xE5F7560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyRole"; using Fn = Fn_BuyRole_2; };
    ::System::Void BuyRole_2(::Il2CppList<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BUYROLE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnBuyGoodsScRsp = ::System::Void (*)(void*, ::CBEEKLPIEMK*, const ::MethodInfo*);
    struct Hook_OnBuyGoodsScRsp { static constexpr ::std::uintptr_t rva = 0xE5F7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBuyGoodsScRsp"; using Fn = Fn_OnBuyGoodsScRsp; };
    ::System::Void OnBuyGoodsScRsp(::CBEEKLPIEMK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ONBUYGOODSSCRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CBEEKLPIEMK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ONBUYGOODSSCRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPendingBuyOnReconnect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPendingBuyOnReconnect { static constexpr ::std::uintptr_t rva = 0xE5F7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPendingBuyOnReconnect"; using Fn = Fn_ClearPendingBuyOnReconnect; };
    ::System::Void ClearPendingBuyOnReconnect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_CLEARPENDINGBUYONRECONNECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_CLEARPENDINGBUYONRECONNECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryMarkPendingBuy = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryMarkPendingBuy { static constexpr ::std::uintptr_t rva = 0xE5F74E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryMarkPendingBuy"; using Fn = Fn_m_TryMarkPendingBuy; };
    ::System::Boolean m_TryMarkPendingBuy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_TRYMARKPENDINGBUY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_TRYMARKPENDINGBUY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FilterAndMarkPendingBuy = ::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_FilterAndMarkPendingBuy { static constexpr ::std::uintptr_t rva = 0xE5F7700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FilterAndMarkPendingBuy"; using Fn = Fn_m_FilterAndMarkPendingBuy; };
    ::Il2CppList<::System::UInt32>* m_FilterAndMarkPendingBuy(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_FILTERANDMARKPENDINGBUY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_FILTERANDMARKPENDINGBUY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SellRole = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SellRole { static constexpr ::std::uintptr_t rva = 0xE5F7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SellRole"; using Fn = Fn_SellRole; };
    ::System::Void SellRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SELLROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SELLROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SellEquip = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SellEquip { static constexpr ::std::uintptr_t rva = 0xE5F8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SellEquip"; using Fn = Fn_SellEquip; };
    ::System::Void SellEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SELLEQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SELLEQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockShop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LockShop { static constexpr ::std::uintptr_t rva = 0xE5F8370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockShop"; using Fn = Fn_LockShop; };
    ::System::Void LockShop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_LOCKSHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_LOCKSHOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShopRoleByIndex = ::RPG::Client::GridFightShopGood* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShopRoleByIndex { static constexpr ::std::uintptr_t rva = 0xE5F8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopRoleByIndex"; using Fn = Fn_GetShopRoleByIndex; };
    ::RPG::Client::GridFightShopGood* GetShopRoleByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLEBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopGood* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GETSHOPROLEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::GridFightShopGood* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE5F84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightShopGood* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopGood* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UnsoldShopGoods = ::Il2CppList<::RPG::Client::GridFightShopGood*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnsoldShopGoods { static constexpr ::std::uintptr_t rva = 0xE5F8520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnsoldShopGoods"; using Fn = Fn_get_UnsoldShopGoods; };
    ::Il2CppList<::RPG::Client::GridFightShopGood*>* get_UnsoldShopGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_UNSOLDSHOPGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightShopGood*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_UNSOLDSHOPGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnsoldShopRoles = ::Il2CppList<::RPG::Client::GridFightShopGood*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnsoldShopRoles { static constexpr ::std::uintptr_t rva = 0xE5F8680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnsoldShopRoles"; using Fn = Fn_get_UnsoldShopRoles; };
    ::Il2CppList<::RPG::Client::GridFightShopGood*>* get_UnsoldShopRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_UNSOLDSHOPROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightShopGood*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_UNSOLDSHOPROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RarityWeights = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RarityWeights { static constexpr ::std::uintptr_t rva = 0xE5F86D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RarityWeights"; using Fn = Fn_get_RarityWeights; };
    ::Il2CppArray<::System::UInt32>* get_RarityWeights(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_RARITYWEIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_RARITYWEIGHTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RarityWeights = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RarityWeights { static constexpr ::std::uintptr_t rva = 0xE5F86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RarityWeights"; using Fn = Fn_set_RarityWeights; };
    ::System::Void set_RarityWeights(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SET_RARITYWEIGHTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SET_RARITYWEIGHTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xE5F86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLocked { static constexpr ::std::uintptr_t rva = 0xE5F8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLocked"; using Fn = Fn_set_IsLocked; };
    ::System::Void set_IsLocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SET_ISLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SET_ISLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopUpRoleStarLeftRefreshCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopUpRoleStarLeftRefreshCnt { static constexpr ::std::uintptr_t rva = 0xE5F8710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopUpRoleStarLeftRefreshCnt"; using Fn = Fn_get_ShopUpRoleStarLeftRefreshCnt; };
    ::System::UInt32 get_ShopUpRoleStarLeftRefreshCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPUPROLESTARLEFTREFRESHCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPUPROLESTARLEFTREFRESHCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFreeRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFreeRefresh { static constexpr ::std::uintptr_t rva = 0xE5F8870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFreeRefresh"; using Fn = Fn_get_IsFreeRefresh; };
    ::System::Boolean get_IsFreeRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISFREEREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISFREEREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRefreshGoldChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRefreshGoldChanged { static constexpr ::std::uintptr_t rva = 0xE5F88D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRefreshGoldChanged"; using Fn = Fn_get_IsRefreshGoldChanged; };
    ::System::Boolean get_IsRefreshGoldChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISREFRESHGOLDCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_ISREFRESHGOLDCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FreeRefreshTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FreeRefreshTimes { static constexpr ::std::uintptr_t rva = 0xE5F8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FreeRefreshTimes"; using Fn = Fn_get_FreeRefreshTimes; };
    ::System::UInt32 get_FreeRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_FREEREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_FREEREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FreeRefreshTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FreeRefreshTimes { static constexpr ::std::uintptr_t rva = 0xE5F8A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FreeRefreshTimes"; using Fn = Fn_set_FreeRefreshTimes; };
    ::System::Void set_FreeRefreshTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SET_FREEREFRESHTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SET_FREEREFRESHTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClearRefreshTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearRefreshTime { static constexpr ::std::uintptr_t rva = 0xE5F8A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearRefreshTime"; using Fn = Fn_get_ClearRefreshTime; };
    ::System::Int64 get_ClearRefreshTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClearRefreshStartTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearRefreshStartTime { static constexpr ::std::uintptr_t rva = 0xE5F8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearRefreshStartTime"; using Fn = Fn_get_ClearRefreshStartTime; };
    ::System::Int64 get_ClearRefreshStartTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHSTARTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHSTARTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InClearRefreshCountDown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InClearRefreshCountDown { static constexpr ::std::uintptr_t rva = 0xE5F8B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InClearRefreshCountDown"; using Fn = Fn_get_InClearRefreshCountDown; };
    ::System::Boolean get_InClearRefreshCountDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_INCLEARREFRESHCOUNTDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_INCLEARREFRESHCOUNTDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClearRefreshLeftRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearRefreshLeftRatio { static constexpr ::std::uintptr_t rva = 0xE5F8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearRefreshLeftRatio"; using Fn = Fn_get_ClearRefreshLeftRatio; };
    ::System::Single get_ClearRefreshLeftRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClearRefreshLeftSecs = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearRefreshLeftSecs { static constexpr ::std::uintptr_t rva = 0xE5F8E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearRefreshLeftSecs"; using Fn = Fn_get_ClearRefreshLeftSecs; };
    ::System::Int32 get_ClearRefreshLeftSecs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFTSECS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFTSECS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClearRefreshLeft = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearRefreshLeft { static constexpr ::std::uintptr_t rva = 0xE5F8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearRefreshLeft"; using Fn = Fn_get_ClearRefreshLeft; };
    ::System::Single get_ClearRefreshLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_CLEARREFRESHLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoRefreshEndTimeMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRefreshEndTimeMs { static constexpr ::std::uintptr_t rva = 0xE5F9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRefreshEndTimeMs"; using Fn = Fn_get_AutoRefreshEndTimeMs; };
    ::System::UInt64 get_AutoRefreshEndTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHENDTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHENDTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoRefreshStartTimeMs = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRefreshStartTimeMs { static constexpr ::std::uintptr_t rva = 0xE5F9310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRefreshStartTimeMs"; using Fn = Fn_get_AutoRefreshStartTimeMs; };
    ::System::UInt64 get_AutoRefreshStartTimeMs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHSTARTTIMEMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHSTARTTIMEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoRefreshInterval = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRefreshInterval { static constexpr ::std::uintptr_t rva = 0xE5F9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRefreshInterval"; using Fn = Fn_get_AutoRefreshInterval; };
    ::System::UInt32 get_AutoRefreshInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InAutoRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InAutoRefresh { static constexpr ::std::uintptr_t rva = 0xE5F95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InAutoRefresh"; using Fn = Fn_get_InAutoRefresh; };
    ::System::Boolean get_InAutoRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_INAUTOREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_INAUTOREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoRefreshTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRefreshTimes { static constexpr ::std::uintptr_t rva = 0xE5F96D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRefreshTimes"; using Fn = Fn_get_AutoRefreshTimes; };
    ::System::UInt32 get_AutoRefreshTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoRefreshedTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRefreshedTimes { static constexpr ::std::uintptr_t rva = 0xE5F9840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRefreshedTimes"; using Fn = Fn_get_AutoRefreshedTimes; };
    ::System::UInt32 get_AutoRefreshedTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHEDTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHEDTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoRefreshTimeRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRefreshTimeRatio { static constexpr ::std::uintptr_t rva = 0xE5F98F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRefreshTimeRatio"; using Fn = Fn_get_AutoRefreshTimeRatio; };
    ::System::Single get_AutoRefreshTimeRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHTIMERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHTIMERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AutoRefreshLeftSec = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AutoRefreshLeftSec { static constexpr ::std::uintptr_t rva = 0xE5F9A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AutoRefreshLeftSec"; using Fn = Fn_get_AutoRefreshLeftSec; };
    ::System::Int32 get_AutoRefreshLeftSec(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHLEFTSEC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_AUTOREFRESHLEFTSEC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopReplaceRole = ::RPG::Client::GridFightShopReplaceRoleEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopReplaceRole { static constexpr ::std::uintptr_t rva = 0xE5F9B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopReplaceRole"; using Fn = Fn_get_ShopReplaceRole; };
    ::RPG::Client::GridFightShopReplaceRoleEvent* get_ShopReplaceRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPREPLACEROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopReplaceRoleEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPREPLACEROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopReplaceRole = ::System::Void (*)(void*, ::RPG::Client::GridFightShopReplaceRoleEvent*, const ::MethodInfo*);
    struct Hook_set_ShopReplaceRole { static constexpr ::std::uintptr_t rva = 0xE5F9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopReplaceRole"; using Fn = Fn_set_ShopReplaceRole; };
    ::System::Void set_ShopReplaceRole(::RPG::Client::GridFightShopReplaceRoleEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SET_SHOPREPLACEROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightShopReplaceRoleEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SET_SHOPREPLACEROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExceptedRoleIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExceptedRoleIDs { static constexpr ::std::uintptr_t rva = 0xE5F9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExceptedRoleIDs"; using Fn = Fn_get_ExceptedRoleIDs; };
    ::Il2CppList<::System::UInt32>* get_ExceptedRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_EXCEPTEDROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_EXCEPTEDROLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExceptedRoleIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_ExceptedRoleIDs { static constexpr ::std::uintptr_t rva = 0xE5F9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExceptedRoleIDs"; using Fn = Fn_set_ExceptedRoleIDs; };
    ::System::Void set_ExceptedRoleIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_SET_EXCEPTEDROLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_SET_EXCEPTEDROLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ShopRoles = ::Il2CppList<::RPG::Client::GridFightShopRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShopRoles { static constexpr ::std::uintptr_t rva = 0xE5F9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShopRoles"; using Fn = Fn_get_u_ShopRoles; };
    ::Il2CppList<::RPG::Client::GridFightShopRole*>* get_u_ShopRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightShopRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ShopSpecial = ::Il2CppList<::RPG::Client::GridFightShopSpecialGood*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ShopSpecial { static constexpr ::std::uintptr_t rva = 0xE5F9DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ShopSpecial"; using Fn = Fn_get_u_ShopSpecial; };
    ::Il2CppList<::RPG::Client::GridFightShopSpecialGood*>* get_u_ShopSpecial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPSPECIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightShopSpecialGood*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_SHOPSPECIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastUpdateChangedGoodIndices = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastUpdateChangedGoodIndices { static constexpr ::std::uintptr_t rva = 0xE5F9FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastUpdateChangedGoodIndices"; using Fn = Fn_get_LastUpdateChangedGoodIndices; };
    ::Il2CppObject* get_LastUpdateChangedGoodIndices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_LASTUPDATECHANGEDGOODINDICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_LASTUPDATECHANGEDGOODINDICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedShowRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedShowRefresh { static constexpr ::std::uintptr_t rva = 0xE5FA030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedShowRefresh"; using Fn = Fn_get_NeedShowRefresh; };
    ::System::Boolean get_NeedShowRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_GET_NEEDSHOWREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_GET_NEEDSHOWREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginPreserveTraitEffectRankUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginPreserveTraitEffectRankUp { static constexpr ::std::uintptr_t rva = 0xE5FA080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginPreserveTraitEffectRankUp"; using Fn = Fn_BeginPreserveTraitEffectRankUp; };
    ::System::Void BeginPreserveTraitEffectRankUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_BEGINPRESERVETRAITEFFECTRANKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_BEGINPRESERVETRAITEFFECTRANKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndPreserveTraitEffectRankUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndPreserveTraitEffectRankUp { static constexpr ::std::uintptr_t rva = 0xE5FA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndPreserveTraitEffectRankUp"; using Fn = Fn_EndPreserveTraitEffectRankUp; };
    ::System::Void EndPreserveTraitEffectRankUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ENDPRESERVETRAITEFFECTRANKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ENDPRESERVETRAITEFFECTRANKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTraitEffectRankUp = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddTraitEffectRankUp { static constexpr ::std::uintptr_t rva = 0xE5FA100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTraitEffectRankUp"; using Fn = Fn_AddTraitEffectRankUp; };
    ::System::Void AddTraitEffectRankUp(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ADDTRAITEFFECTRANKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ADDTRAITEFFECTRANKUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveTraitEffectRankUpWhereIdentityChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RemoveTraitEffectRankUpWhereIdentityChanged { static constexpr ::std::uintptr_t rva = 0xE5FA710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveTraitEffectRankUpWhereIdentityChanged"; using Fn = Fn_m_RemoveTraitEffectRankUpWhereIdentityChanged; };
    ::System::Void m_RemoveTraitEffectRankUpWhereIdentityChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_REMOVETRAITEFFECTRANKUPWHEREIDENTITYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_REMOVETRAITEFFECTRANKUPWHEREIDENTITYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectChangedGoodIndices = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CollectChangedGoodIndices { static constexpr ::std::uintptr_t rva = 0xE5FAF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectChangedGoodIndices"; using Fn = Fn_m_CollectChangedGoodIndices; };
    ::System::Void m_CollectChangedGoodIndices(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_COLLECTCHANGEDGOODINDICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_COLLECTCHANGEDGOODINDICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyTraitEffectRankUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyTraitEffectRankUp { static constexpr ::std::uintptr_t rva = 0xE5FA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyTraitEffectRankUp"; using Fn = Fn_m_ApplyTraitEffectRankUp; };
    ::System::Void m_ApplyTraitEffectRankUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_APPLYTRAITEFFECTRANKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_APPLYTRAITEFFECTRANKUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateShopRoles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_UpdateShopRoles { static constexpr ::std::uintptr_t rva = 0xE5FB310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateShopRoles"; using Fn = Fn_UpdateShopRoles; };
    ::System::Void UpdateShopRoles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_UPDATESHOPROLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_UPDATESHOPROLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnOptionRoleChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnOptionRoleChanged { static constexpr ::std::uintptr_t rva = 0xE5FB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnOptionRoleChanged"; using Fn = Fn_OnOptionRoleChanged; };
    ::System::Void OnOptionRoleChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ONOPTIONROLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ONOPTIONROLECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterPrepareReport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterPrepareReport { static constexpr ::std::uintptr_t rva = 0xE5FBED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterPrepareReport"; using Fn = Fn_EnterPrepareReport; };
    ::System::Void EnterPrepareReport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_ENTERPREPAREREPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_ENTERPREPAREREPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryNotifyAutoBuyRefresh = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryNotifyAutoBuyRefresh { static constexpr ::std::uintptr_t rva = 0xE5FBFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryNotifyAutoBuyRefresh"; using Fn = Fn_TryNotifyAutoBuyRefresh; };
    ::System::Boolean TryNotifyAutoBuyRefresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTROLESHOP_TRYNOTIFYAUTOBUYREFRESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTROLESHOP_TRYNOTIFYAUTOBUYREFRESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightRoleShop) == 0x78, "GridFightRoleShop size mismatch");
static_assert(offsetof(GridFightRoleShop, m_PendingHideGoodsVfxIndices) == 0x18, "GridFightRoleShop.m_PendingHideGoodsVfxIndices offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_LastUpdateChangedGoodIndices) == 0x20, "GridFightRoleShop.m_LastUpdateChangedGoodIndices offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_AutoRefreshModifier) == 0x28, "GridFightRoleShop.m_AutoRefreshModifier offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_TraitEffectRankUpIndices) == 0x30, "GridFightRoleShop.m_TraitEffectRankUpIndices offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_PendingBuyGoodsIndices) == 0x38, "GridFightRoleShop.m_PendingBuyGoodsIndices offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_ShopReplaceRole_k_u_BackingField) == 0x40, "GridFightRoleShop.m_ShopReplaceRole_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_ClearRefreshModifier) == 0x48, "GridFightRoleShop.m_ClearRefreshModifier offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_LastHideGoodIndices) == 0x50, "GridFightRoleShop.m_LastHideGoodIndices offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_ExceptedRoleIDs_k_u_BackingField) == 0x58, "GridFightRoleShop.m_ExceptedRoleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_ShopGoods) == 0x60, "GridFightRoleShop.m_ShopGoods offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_RarityWeights_k_u_BackingField) == 0x68, "GridFightRoleShop.m_RarityWeights_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_FreeRefreshTimes_k_u_BackingField) == 0x70, "GridFightRoleShop.m_FreeRefreshTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_IsLocked_k_u_BackingField) == 0x74, "GridFightRoleShop.m_IsLocked_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_EnterNodeRefresh) == 0x75, "GridFightRoleShop.m_EnterNodeRefresh offset mismatch");
static_assert(offsetof(GridFightRoleShop, m_PreserveTraitEffectRankUp) == 0x76, "GridFightRoleShop.m_PreserveTraitEffectRankUp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
