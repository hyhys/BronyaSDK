#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTrailblazeGoodsType.h"

#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE658F70)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE65C020)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_COSTCOINID_OFFSET UNITYSDK_OFFSET(0xE658E60)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETPREPARATIONINDICATOR_OFFSET UNITYSDK_OFFSET(0xE6592B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE6593C0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCSHOPCOIN_OFFSET UNITYSDK_OFFSET(0xE6594B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCGOODS_OFFSET UNITYSDK_OFFSET(0xE659660)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCBOUGHTGOODS_OFFSET UNITYSDK_OFFSET(0xE659EB0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE65AA90)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_SHOPCOIN_OFFSET UNITYSDK_OFFSET(0xE65A6C0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SET_SHOPCOIN_OFFSET UNITYSDK_OFFSET(0xE65A700)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE65AB30)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE65ABA0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE65AC00)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE65AC70)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BUYGOOD_OFFSET UNITYSDK_OFFSET(0xE65AE00)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CLEARPENDINGBUY_OFFSET UNITYSDK_OFFSET(0xE65B260)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CALLSHOPBUYBONUSEFFECT_OFFSET UNITYSDK_OFFSET(0xE65B2B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETGOODSDETAILOBJECTS_OFFSET UNITYSDK_OFFSET(0xE65B480)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_MARKBOUGHTGOODINSHOP_OFFSET UNITYSDK_OFFSET(0xE65B970)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CLEARMARKBOUGHTGOODINSHOP_OFFSET UNITYSDK_OFFSET(0xE65B9B0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETBONUSGOODDETAILOBJECT_OFFSET UNITYSDK_OFFSET(0xE65B700)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SETSHOPPANEL_OFFSET UNITYSDK_OFFSET(0xE65B9F0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETMAZEBUFFBOUGHTGOODS_OFFSET UNITYSDK_OFFSET(0xE65BA40)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETBOUGHTPROPERTY_OFFSET UNITYSDK_OFFSET(0xE65BCC0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_GOODS_OFFSET UNITYSDK_OFFSET(0xE65BE20)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_PURCHASEBONUS_OFFSET UNITYSDK_OFFSET(0xE65BE30)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SET_PURCHASEBONUS_OFFSET UNITYSDK_OFFSET(0xE65BE40)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_REFRESHSHOPUI_OFFSET UNITYSDK_OFFSET(0xE65A8A0)
#define RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONUNLOCKPAMKING_OFFSET UNITYSDK_OFFSET(0xE65BE50)

namespace RPG::Client {
namespace offsets {
struct GridFightTrailblazeEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68465u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShopUI = 0x30u;
    static constexpr ::std::size_t kField_m_PreparationIndicator = 0x38u;
    static constexpr ::std::size_t kField_m_BoughtMazeBuffGoods = 0x40u;
    static constexpr ::std::size_t kField_m_Goods_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_PurchaseBonus_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_BoughtProperty = 0x58u;
    static constexpr ::std::size_t kField_m_OnDataChanged = 0x60u;
    static constexpr ::std::size_t kField_BoughtGoodInShop = 0x68u;
    static constexpr ::std::size_t kField_PendingBuyIndex = 0x6Cu;
    static constexpr ::std::size_t kField_m_ShopCoin = 0x70u;
    static constexpr ::std::size_t kField_PendingBuyType = 0x74u;
    static constexpr ::std::uint32_t kStatic_CostCoinConfig = 0x20170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE658F70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE65C020u;
    static constexpr ::std::uintptr_t kRva_get_CostCoinID = 0xE658E60u;
    static constexpr ::std::uintptr_t kRva_GetPreparationIndicator = 0xE6592B0u;
    static constexpr int kSlot_GetPreparationIndicator = 18;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE6593C0u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_SyncShopCoin = 0xE6594B0u;
    static constexpr ::std::uintptr_t kRva_SyncGoods = 0xE659660u;
    static constexpr ::std::uintptr_t kRva_SyncBoughtGoods = 0xE659EB0u;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE65AA90u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_get_ShopCoin = 0xE65A6C0u;
    static constexpr ::std::uintptr_t kRva_set_ShopCoin = 0xE65A700u;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE65AB30u;
    static constexpr int kSlot_CanEdit = 19;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE65ABA0u;
    static constexpr int kSlot_CanEditInPreparationState = 22;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE65AC00u;
    static constexpr int kSlot_GetEditIcon = 21;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE65AC70u;
    static constexpr int kSlot_StartEdit = 20;
    static constexpr ::std::uintptr_t kRva_BuyGood = 0xE65AE00u;
    static constexpr ::std::uintptr_t kRva_ClearPendingBuy = 0xE65B260u;
    static constexpr ::std::uintptr_t kRva_CallShopBuyBonusEffect = 0xE65B2B0u;
    static constexpr ::std::uintptr_t kRva_GetGoodsDetailObjects = 0xE65B480u;
    static constexpr ::std::uintptr_t kRva_MarkBoughtGoodInShop = 0xE65B970u;
    static constexpr ::std::uintptr_t kRva_ClearMarkBoughtGoodInShop = 0xE65B9B0u;
    static constexpr ::std::uintptr_t kRva_m_GetBonusGoodDetailObject = 0xE65B700u;
    static constexpr ::std::uintptr_t kRva_SetShopPanel = 0xE65B9F0u;
    static constexpr ::std::uintptr_t kRva_GetMazeBuffBoughtGoods = 0xE65BA40u;
    static constexpr ::std::uintptr_t kRva_GetBoughtProperty = 0xE65BCC0u;
    static constexpr ::std::uintptr_t kRva_get_Goods = 0xE65BE20u;
    static constexpr ::std::uintptr_t kRva_get_PurchaseBonus = 0xE65BE30u;
    static constexpr ::std::uintptr_t kRva_set_PurchaseBonus = 0xE65BE40u;
    static constexpr ::std::uintptr_t kRva_m_RefreshShopUI = 0xE65A8A0u;
    static constexpr ::std::uintptr_t kRva_OnUnlockPamKing = 0xE65BE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrailblazeEffect_TypeDefinitionIndex = 68465u;
#pragma pack(push, 1)
class GridFightTrailblazeEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using BoughtMarkResetSummarizer = ::RPG::Client::GridFightTrailblazeEffect__BoughtMarkResetSummarizer;
    using u_u_c = ::RPG::Client::GridFightTrailblazeEffect__u_u_c;
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::GridFightTrailblazeEffect__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::GridFightTrailblazeEffect__u_u_c_u_DisplayClass28_0;
    ::XLua::LuaTable* m_ShopUI; // 0x30
    ::RPG::Client::GridFightTrailblazeIndicator* m_PreparationIndicator; // 0x38
    ::Il2CppList<::RPG::Client::GridFightTrailblazeBoughtGood*>* m_BoughtMazeBuffGoods; // 0x40
    ::Il2CppList<::RPG::Client::GridFightTrailblazeGood*>* m_Goods_k_u_BackingField; // 0x48
    ::RPG::Client::GridFightTrailblazePurchaseBonus* m_PurchaseBonus_k_u_BackingField; // 0x50
    ::Il2CppList<::RPG::Client::GridFightTrailblazeBoughtProperty*>* m_BoughtProperty; // 0x58
    ::System::Action* m_OnDataChanged; // 0x60
    ::System::Boolean BoughtGoodInShop; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Int32 PendingBuyIndex; // 0x6C
    ::System::UInt32 m_ShopCoin; // 0x70
    ::RPG::GameCore::GridFightTrailblazeGoodsType PendingBuyType; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightGamePlayResConfig** StaticGet_CostCoinConfig() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightGamePlayResConfig**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTrailblazeEffect_TypeDefinitionIndex, 0x20170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE658F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE65C020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_CostCoinID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_CostCoinID { static constexpr ::std::uintptr_t rva = 0xE658E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostCoinID"; using Fn = Fn_get_CostCoinID; };
    static ::System::UInt32 get_CostCoinID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_COSTCOINID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_COSTCOINID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetPreparationIndicator = ::RPG::Client::GridFightPreparationTraitEffectIndicator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreparationIndicator { static constexpr ::std::uintptr_t rva = 0xE6592B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetPreparationIndicator"; using Fn = Fn_GetPreparationIndicator; };
    ::RPG::Client::GridFightPreparationTraitEffectIndicator* GetPreparationIndicator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETPREPARATIONINDICATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationTraitEffectIndicator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETPREPARATIONINDICATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightPreparationTraitEffectIndicator* CallVirtual_GetPreparationIndicator() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightPreparationTraitEffectIndicator*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE6593C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_SyncShopCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SyncShopCoin { static constexpr ::std::uintptr_t rva = 0xE6594B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncShopCoin"; using Fn = Fn_SyncShopCoin; };
    ::System::Void SyncShopCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCSHOPCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCSHOPCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncGoods = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncGoods { static constexpr ::std::uintptr_t rva = 0xE659660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncGoods"; using Fn = Fn_SyncGoods; };
    ::System::Void SyncGoods(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncBoughtGoods = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncBoughtGoods { static constexpr ::std::uintptr_t rva = 0xE659EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncBoughtGoods"; using Fn = Fn_SyncBoughtGoods; };
    ::System::Void SyncBoughtGoods(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCBOUGHTGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SYNCBOUGHTGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE65AA90u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_get_ShopCoin = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopCoin { static constexpr ::std::uintptr_t rva = 0xE65A6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopCoin"; using Fn = Fn_get_ShopCoin; };
    ::System::UInt32 get_ShopCoin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_SHOPCOIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_SHOPCOIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopCoin = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShopCoin { static constexpr ::std::uintptr_t rva = 0xE65A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopCoin"; using Fn = Fn_set_ShopCoin; };
    ::System::Void set_ShopCoin(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SET_SHOPCOIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SET_SHOPCOIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE65AB30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE65ABA0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE65AC00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE65AC70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_BuyGood = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BuyGood { static constexpr ::std::uintptr_t rva = 0xE65AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuyGood"; using Fn = Fn_BuyGood; };
    ::System::Void BuyGood(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BUYGOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_BUYGOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearPendingBuy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearPendingBuy { static constexpr ::std::uintptr_t rva = 0xE65B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearPendingBuy"; using Fn = Fn_ClearPendingBuy; };
    ::System::Void ClearPendingBuy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CLEARPENDINGBUY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CLEARPENDINGBUY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CallShopBuyBonusEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazeBonusEffectData*, const ::MethodInfo*);
    struct Hook_CallShopBuyBonusEffect { static constexpr ::std::uintptr_t rva = 0xE65B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CallShopBuyBonusEffect"; using Fn = Fn_CallShopBuyBonusEffect; };
    ::System::Void CallShopBuyBonusEffect(::RPG::Client::GridFightTrailblazeBonusEffectData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CALLSHOPBUYBONUSEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazeBonusEffectData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CALLSHOPBUYBONUSEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGoodsDetailObjects = ::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGoodsDetailObjects { static constexpr ::std::uintptr_t rva = 0xE65B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGoodsDetailObjects"; using Fn = Fn_GetGoodsDetailObjects; };
    ::Il2CppList<::Il2CppObject*>* GetGoodsDetailObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETGOODSDETAILOBJECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETGOODSDETAILOBJECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MarkBoughtGoodInShop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkBoughtGoodInShop { static constexpr ::std::uintptr_t rva = 0xE65B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkBoughtGoodInShop"; using Fn = Fn_MarkBoughtGoodInShop; };
    ::System::Void MarkBoughtGoodInShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_MARKBOUGHTGOODINSHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_MARKBOUGHTGOODINSHOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearMarkBoughtGoodInShop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMarkBoughtGoodInShop { static constexpr ::std::uintptr_t rva = 0xE65B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearMarkBoughtGoodInShop"; using Fn = Fn_ClearMarkBoughtGoodInShop; };
    ::System::Void ClearMarkBoughtGoodInShop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CLEARMARKBOUGHTGOODINSHOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_CLEARMARKBOUGHTGOODINSHOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBonusGoodDetailObject = ::Il2CppObject* (*)(::RPG::Client::GridFightTrailblazeBonusGood*, const ::MethodInfo*);
    struct Hook_m_GetBonusGoodDetailObject { static constexpr ::std::uintptr_t rva = 0xE65B700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBonusGoodDetailObject"; using Fn = Fn_m_GetBonusGoodDetailObject; };
    static ::Il2CppObject* m_GetBonusGoodDetailObject(::RPG::Client::GridFightTrailblazeBonusGood* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETBONUSGOODDETAILOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::GridFightTrailblazeBonusGood*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETBONUSGOODDETAILOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetShopPanel = ::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetShopPanel { static constexpr ::std::uintptr_t rva = 0xE65B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShopPanel"; using Fn = Fn_SetShopPanel; };
    ::System::Void SetShopPanel(::XLua::LuaTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SETSHOPPANEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SETSHOPPANEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMazeBuffBoughtGoods = ::Il2CppList<::RPG::Client::GridFightTrailblazeBoughtGood*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMazeBuffBoughtGoods { static constexpr ::std::uintptr_t rva = 0xE65BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMazeBuffBoughtGoods"; using Fn = Fn_GetMazeBuffBoughtGoods; };
    ::Il2CppList<::RPG::Client::GridFightTrailblazeBoughtGood*>* GetMazeBuffBoughtGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETMAZEBUFFBOUGHTGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrailblazeBoughtGood*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETMAZEBUFFBOUGHTGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBoughtProperty = ::Il2CppList<::RPG::Client::GridFightTrailblazeBoughtProperty*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBoughtProperty { static constexpr ::std::uintptr_t rva = 0xE65BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoughtProperty"; using Fn = Fn_GetBoughtProperty; };
    ::Il2CppList<::RPG::Client::GridFightTrailblazeBoughtProperty*>* GetBoughtProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETBOUGHTPROPERTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrailblazeBoughtProperty*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GETBOUGHTPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Goods = ::Il2CppList<::RPG::Client::GridFightTrailblazeGood*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Goods { static constexpr ::std::uintptr_t rva = 0xE65BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Goods"; using Fn = Fn_get_Goods; };
    ::Il2CppList<::RPG::Client::GridFightTrailblazeGood*>* get_Goods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_GOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrailblazeGood*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_GOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PurchaseBonus = ::RPG::Client::GridFightTrailblazePurchaseBonus* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PurchaseBonus { static constexpr ::std::uintptr_t rva = 0xE65BE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PurchaseBonus"; using Fn = Fn_get_PurchaseBonus; };
    ::RPG::Client::GridFightTrailblazePurchaseBonus* get_PurchaseBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_PURCHASEBONUS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrailblazePurchaseBonus* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_GET_PURCHASEBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PurchaseBonus = ::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazePurchaseBonus*, const ::MethodInfo*);
    struct Hook_set_PurchaseBonus { static constexpr ::std::uintptr_t rva = 0xE65BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PurchaseBonus"; using Fn = Fn_set_PurchaseBonus; };
    ::System::Void set_PurchaseBonus(::RPG::Client::GridFightTrailblazePurchaseBonus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SET_PURCHASEBONUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTrailblazePurchaseBonus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_SET_PURCHASEBONUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshShopUI = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_m_RefreshShopUI { static constexpr ::std::uintptr_t rva = 0xE65A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshShopUI"; using Fn = Fn_m_RefreshShopUI; };
    ::System::Void m_RefreshShopUI(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_REFRESHSHOPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_REFRESHSHOPUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnUnlockPamKing = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_OnUnlockPamKing { static constexpr ::std::uintptr_t rva = 0xE65BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnUnlockPamKing"; using Fn = Fn_OnUnlockPamKing; };
    ::System::Void OnUnlockPamKing(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONUNLOCKPAMKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAILBLAZEEFFECT_ONUNLOCKPAMKING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrailblazeEffect) == 0x78, "GridFightTrailblazeEffect size mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, m_ShopUI) == 0x30, "GridFightTrailblazeEffect.m_ShopUI offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, m_PreparationIndicator) == 0x38, "GridFightTrailblazeEffect.m_PreparationIndicator offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, m_BoughtMazeBuffGoods) == 0x40, "GridFightTrailblazeEffect.m_BoughtMazeBuffGoods offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, m_Goods_k_u_BackingField) == 0x48, "GridFightTrailblazeEffect.m_Goods_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, m_PurchaseBonus_k_u_BackingField) == 0x50, "GridFightTrailblazeEffect.m_PurchaseBonus_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, m_BoughtProperty) == 0x58, "GridFightTrailblazeEffect.m_BoughtProperty offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, m_OnDataChanged) == 0x60, "GridFightTrailblazeEffect.m_OnDataChanged offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, BoughtGoodInShop) == 0x68, "GridFightTrailblazeEffect.BoughtGoodInShop offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, PendingBuyIndex) == 0x6C, "GridFightTrailblazeEffect.PendingBuyIndex offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, m_ShopCoin) == 0x70, "GridFightTrailblazeEffect.m_ShopCoin offset mismatch");
static_assert(offsetof(GridFightTrailblazeEffect, PendingBuyType) == 0x74, "GridFightTrailblazeEffect.PendingBuyType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
