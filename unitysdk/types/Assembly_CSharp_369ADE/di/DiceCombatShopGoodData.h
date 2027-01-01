#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEEF910)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CREATEUNLOCKEDGOOD_OFFSET UNITYSDK_OFFSET(0xDEEED10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CREATELOCKEDGOOD_OFFSET UNITYSDK_OFFSET(0xDEEF000)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SETISREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xDEEFB70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GETLOCKDESC_OFFSET UNITYSDK_OFFSET(0xDEEF920)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GETUNLOCKTIPTEXTBYCONDITION_OFFSET UNITYSDK_OFFSET(0xDEEFBC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SHOPID_OFFSET UNITYSDK_OFFSET(0xDEEFDF0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_SHOPID_OFFSET UNITYSDK_OFFSET(0xDEEFE00)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SHOPGOODID_OFFSET UNITYSDK_OFFSET(0xDEEB860)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDEEFE10)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ISREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xDEEFE60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_ISREACHLIMIT_OFFSET UNITYSDK_OFFSET(0xDEEFE70)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_COST_OFFSET UNITYSDK_OFFSET(0xDEEF8C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_COSTCURRENCYVALUE_OFFSET UNITYSDK_OFFSET(0xDEEFE80)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMNAME_OFFSET UNITYSDK_OFFSET(0xDEEFF30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xDEEF140)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_PRICEICONPATH_OFFSET UNITYSDK_OFFSET(0xDEF0440)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xDEF0600)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_AVATARCONFIGINFO_OFFSET UNITYSDK_OFFSET(0xDEF0650)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_DICECONFIGINFO_OFFSET UNITYSDK_OFFSET(0xDEF0730)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDEF0810)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xDEF0820)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_CANBUY_OFFSET UNITYSDK_OFFSET(0xDEF0830)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_LOCKDESC_OFFSET UNITYSDK_OFFSET(0xDEF0C30)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_LOCKDESC_OFFSET UNITYSDK_OFFSET(0xDEF0C40)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xDEF02A0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_AVATARROW_OFFSET UNITYSDK_OFFSET(0xDEF0140)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_DICEROW_OFFSET UNITYSDK_OFFSET(0xDEF01F0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatShopGoodData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79657u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LockDesc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ShopGoodRow = 0x18u;
    static constexpr ::std::size_t kField_m_ShopID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsReachLimit_k_u_BackingField = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEEF910u;
    static constexpr ::std::uintptr_t kRva_CreateUnlockedGood = 0xDEEED10u;
    static constexpr ::std::uintptr_t kRva_CreateLockedGood = 0xDEEF000u;
    static constexpr ::std::uintptr_t kRva_SetIsReachLimit = 0xDEEFB70u;
    static constexpr ::std::uintptr_t kRva_m_GetLockDesc = 0xDEEF920u;
    static constexpr ::std::uintptr_t kRva_m_GetUnlockTipTextByCondition = 0xDEEFBC0u;
    static constexpr ::std::uintptr_t kRva_get_ShopID = 0xDEEFDF0u;
    static constexpr ::std::uintptr_t kRva_set_ShopID = 0xDEEFE00u;
    static constexpr ::std::uintptr_t kRva_get_ShopGoodID = 0xDEEB860u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDEEFE10u;
    static constexpr ::std::uintptr_t kRva_get_IsReachLimit = 0xDEEFE60u;
    static constexpr ::std::uintptr_t kRva_set_IsReachLimit = 0xDEEFE70u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xDEEF8C0u;
    static constexpr ::std::uintptr_t kRva_get_CostCurrencyValue = 0xDEEFE80u;
    static constexpr ::std::uintptr_t kRva_get_ItemName = 0xDEEFF30u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xDEEF140u;
    static constexpr ::std::uintptr_t kRva_get_PriceIconPath = 0xDEF0440u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xDEF0600u;
    static constexpr ::std::uintptr_t kRva_get_AvatarConfigInfo = 0xDEF0650u;
    static constexpr ::std::uintptr_t kRva_get_DiceConfigInfo = 0xDEF0730u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xDEF0810u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xDEF0820u;
    static constexpr ::std::uintptr_t kRva_get_CanBuy = 0xDEF0830u;
    static constexpr ::std::uintptr_t kRva_get_LockDesc = 0xDEF0C30u;
    static constexpr ::std::uintptr_t kRva_set_LockDesc = 0xDEF0C40u;
    static constexpr ::std::uintptr_t kRva_get_ItemConfig = 0xDEF02A0u;
    static constexpr ::std::uintptr_t kRva_get_u_AvatarRow = 0xDEF0140u;
    static constexpr ::std::uintptr_t kRva_get_u_DiceRow = 0xDEF01F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatShopGoodData_TypeDefinitionIndex = 79657u;
#pragma pack(push, 1)
class DiceCombatShopGoodData : public ::Il2CppObject {
public:
    ::System::String* m_LockDesc_k_u_BackingField; // 0x10
    ::RPG::GameCore::ActivityDiceCombatShopGoodsRow* m_ShopGoodRow; // 0x18
    ::System::UInt32 m_ShopID_k_u_BackingField; // 0x20
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0x24
    ::System::Boolean m_IsReachLimit_k_u_BackingField; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEEF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateUnlockedGood = ::RPG::Client::DiceCombat::DiceCombatShopGoodData* (*)(::FLDKOELBPGA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateUnlockedGood { static constexpr ::std::uintptr_t rva = 0xDEEED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateUnlockedGood"; using Fn = Fn_CreateUnlockedGood; };
    static ::RPG::Client::DiceCombat::DiceCombatShopGoodData* CreateUnlockedGood(::FLDKOELBPGA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CREATEUNLOCKEDGOOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatShopGoodData* (*)(::FLDKOELBPGA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CREATEUNLOCKEDGOOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateLockedGood = ::RPG::Client::DiceCombat::DiceCombatShopGoodData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateLockedGood { static constexpr ::std::uintptr_t rva = 0xDEEF000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLockedGood"; using Fn = Fn_CreateLockedGood; };
    static ::RPG::Client::DiceCombat::DiceCombatShopGoodData* CreateLockedGood(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CREATELOCKEDGOOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatShopGoodData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_CREATELOCKEDGOOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetIsReachLimit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsReachLimit { static constexpr ::std::uintptr_t rva = 0xDEEFB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsReachLimit"; using Fn = Fn_SetIsReachLimit; };
    ::System::Void SetIsReachLimit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SETISREACHLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SETISREACHLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetLockDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLockDesc { static constexpr ::std::uintptr_t rva = 0xDEEF920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLockDesc"; using Fn = Fn_m_GetLockDesc; };
    ::System::String* m_GetLockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GETLOCKDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GETLOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUnlockTipTextByCondition = ::System::String* (*)(void*, ::DJBLFPJDAHG*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetUnlockTipTextByCondition { static constexpr ::std::uintptr_t rva = 0xDEEFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUnlockTipTextByCondition"; using Fn = Fn_m_GetUnlockTipTextByCondition; };
    ::System::String* m_GetUnlockTipTextByCondition(::DJBLFPJDAHG* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GETUNLOCKTIPTEXTBYCONDITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::DJBLFPJDAHG*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GETUNLOCKTIPTEXTBYCONDITION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopID { static constexpr ::std::uintptr_t rva = 0xDEEFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopID"; using Fn = Fn_get_ShopID; };
    ::System::UInt32 get_ShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShopID { static constexpr ::std::uintptr_t rva = 0xDEEFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopID"; using Fn = Fn_set_ShopID; };
    ::System::Void set_ShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_SHOPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_SHOPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopGoodID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopGoodID { static constexpr ::std::uintptr_t rva = 0xDEEB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopGoodID"; using Fn = Fn_get_ShopGoodID; };
    ::System::UInt32 get_ShopGoodID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SHOPGOODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SHOPGOODID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDEEFE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReachLimit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReachLimit { static constexpr ::std::uintptr_t rva = 0xDEEFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReachLimit"; using Fn = Fn_get_IsReachLimit; };
    ::System::Boolean get_IsReachLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ISREACHLIMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ISREACHLIMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsReachLimit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsReachLimit { static constexpr ::std::uintptr_t rva = 0xDEEFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsReachLimit"; using Fn = Fn_set_IsReachLimit; };
    ::System::Void set_IsReachLimit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_ISREACHLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_ISREACHLIMIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cost = ::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xDEEF8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_COST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostCurrencyValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostCurrencyValue { static constexpr ::std::uintptr_t rva = 0xDEEFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostCurrencyValue"; using Fn = Fn_get_CostCurrencyValue; };
    ::System::UInt32 get_CostCurrencyValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_COSTCURRENCYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_COSTCURRENCYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemName { static constexpr ::std::uintptr_t rva = 0xDEEFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemName"; using Fn = Fn_get_ItemName; };
    ::RPG::Client::TextID get_ItemName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::Client::DiceCombat::DiceCombatShopGoodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xDEEF140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::Client::DiceCombat::DiceCombatShopGoodType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatShopGoodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PriceIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PriceIconPath { static constexpr ::std::uintptr_t rva = 0xDEF0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PriceIconPath"; using Fn = Fn_get_PriceIconPath; };
    ::System::String* get_PriceIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_PRICEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_PRICEICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xDEF0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarConfigInfo = ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarConfigInfo { static constexpr ::std::uintptr_t rva = 0xDEF0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarConfigInfo"; using Fn = Fn_get_AvatarConfigInfo; };
    ::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* get_AvatarConfigInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_AVATARCONFIGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::IDiceCombatAvatarInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_AVATARCONFIGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceConfigInfo = ::RPG::Client::DiceCombatDiceConfigData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceConfigInfo { static constexpr ::std::uintptr_t rva = 0xDEF0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceConfigInfo"; using Fn = Fn_get_DiceConfigInfo; };
    ::RPG::Client::DiceCombatDiceConfigData* get_DiceConfigInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_DICECONFIGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombatDiceConfigData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_DICECONFIGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDEF0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xDEF0820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanBuy = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBuy { static constexpr ::std::uintptr_t rva = 0xDEF0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBuy"; using Fn = Fn_get_CanBuy; };
    ::System::Boolean get_CanBuy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_CANBUY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_CANBUY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockDesc { static constexpr ::std::uintptr_t rva = 0xDEF0C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockDesc"; using Fn = Fn_get_LockDesc; };
    ::System::String* get_LockDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_LOCKDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_LOCKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LockDesc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LockDesc { static constexpr ::std::uintptr_t rva = 0xDEF0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LockDesc"; using Fn = Fn_set_LockDesc; };
    ::System::Void set_LockDesc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_LOCKDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_SET_LOCKDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemConfig = ::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConfig { static constexpr ::std::uintptr_t rva = 0xDEF02A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConfig"; using Fn = Fn_get_ItemConfig; };
    ::RPG::GameCore::ItemRow* get_ItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_ITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_AvatarRow = ::RPG::GameCore::ActivityDiceCombatAvatarRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AvatarRow { static constexpr ::std::uintptr_t rva = 0xDEF0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AvatarRow"; using Fn = Fn_get_u_AvatarRow; };
    ::RPG::GameCore::ActivityDiceCombatAvatarRow* get_u_AvatarRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_AVATARROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActivityDiceCombatAvatarRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_AVATARROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_DiceRow = ::IGKLKGGKAJO* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DiceRow { static constexpr ::std::uintptr_t rva = 0xDEF01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DiceRow"; using Fn = Fn_get_u_DiceRow; };
    ::IGKLKGGKAJO* get_u_DiceRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_DICEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IGKLKGGKAJO* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPGOODDATA_GET_DICEROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatShopGoodData) == 0x28, "DiceCombatShopGoodData size mismatch");
static_assert(offsetof(DiceCombatShopGoodData, m_LockDesc_k_u_BackingField) == 0x10, "DiceCombatShopGoodData.m_LockDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatShopGoodData, m_ShopGoodRow) == 0x18, "DiceCombatShopGoodData.m_ShopGoodRow offset mismatch");
static_assert(offsetof(DiceCombatShopGoodData, m_ShopID_k_u_BackingField) == 0x20, "DiceCombatShopGoodData.m_ShopID_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatShopGoodData, m_IsUnlock_k_u_BackingField) == 0x24, "DiceCombatShopGoodData.m_IsUnlock_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatShopGoodData, m_IsReachLimit_k_u_BackingField) == 0x25, "DiceCombatShopGoodData.m_IsReachLimit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
