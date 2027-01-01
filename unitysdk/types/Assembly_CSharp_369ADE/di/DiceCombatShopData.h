#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDEEE2E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDEEE2F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CONTAINSGOODID_OFFSET UNITYSDK_OFFSET(0xDEEEE60)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GETSHOPGOOD_OFFSET UNITYSDK_OFFSET(0xDEEF3D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GETSHOPGOODSBYGOODTYPE_OFFSET UNITYSDK_OFFSET(0xDEEF570)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SORTGOODLIST_OFFSET UNITYSDK_OFFSET(0xDEEF1B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPID_OFFSET UNITYSDK_OFFSET(0xDEEB540)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SORTWEIGHT_OFFSET UNITYSDK_OFFSET(0xDEEF660)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_ALLSHOPGOODS_OFFSET UNITYSDK_OFFSET(0xDEEF6B0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_ALLSHOPGOODS_OFFSET UNITYSDK_OFFSET(0xDEEF6C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_AVATARGOODS_OFFSET UNITYSDK_OFFSET(0xDEEF6D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_AVATARGOODS_OFFSET UNITYSDK_OFFSET(0xDEEF6E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_DICEGOODS_OFFSET UNITYSDK_OFFSET(0xDEEF6F0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_DICEGOODS_OFFSET UNITYSDK_OFFSET(0xDEEF700)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xDEEF710)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPNAME_OFFSET UNITYSDK_OFFSET(0xDEEF760)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_CURRENCYID_OFFSET UNITYSDK_OFFSET(0xDEEF7D0)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatShopData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79655u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShopRow = 0x10u;
    static constexpr ::std::size_t kField_m_DiceGoods_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AllShopGoods_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarGoods_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEEE2E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDEEE2F0u;
    static constexpr ::std::uintptr_t kRva_ContainsGoodID = 0xDEEEE60u;
    static constexpr ::std::uintptr_t kRva_GetShopGood = 0xDEEF3D0u;
    static constexpr ::std::uintptr_t kRva_GetShopGoodsByGoodType = 0xDEEF570u;
    static constexpr ::std::uintptr_t kRva_SortGoodList = 0xDEEF1B0u;
    static constexpr ::std::uintptr_t kRva_get_ShopID = 0xDEEB540u;
    static constexpr ::std::uintptr_t kRva_get_SortWeight = 0xDEEF660u;
    static constexpr ::std::uintptr_t kRva_get_AllShopGoods = 0xDEEF6B0u;
    static constexpr ::std::uintptr_t kRva_set_AllShopGoods = 0xDEEF6C0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarGoods = 0xDEEF6D0u;
    static constexpr ::std::uintptr_t kRva_set_AvatarGoods = 0xDEEF6E0u;
    static constexpr ::std::uintptr_t kRva_get_DiceGoods = 0xDEEF6F0u;
    static constexpr ::std::uintptr_t kRva_set_DiceGoods = 0xDEEF700u;
    static constexpr ::std::uintptr_t kRva_get_ShopIconPath = 0xDEEF710u;
    static constexpr ::std::uintptr_t kRva_get_ShopName = 0xDEEF760u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyID = 0xDEEF7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatShopData_TypeDefinitionIndex = 79655u;
#pragma pack(push, 1)
class DiceCombatShopData : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::DiceCombat::DiceCombatShopData__u_u_O;
    ::RPG::GameCore::ActivityDiceCombatShopRow* m_ShopRow; // 0x10
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* m_DiceGoods_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* m_AllShopGoods_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* m_AvatarGoods_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEEE2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::DiceCombat::DiceCombatShopData* (*)(::NJEBDKOJNGA*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDEEE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::DiceCombat::DiceCombatShopData* Create(::NJEBDKOJNGA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatShopData* (*)(::NJEBDKOJNGA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ContainsGoodID = ::System::Boolean (*)(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ContainsGoodID { static constexpr ::std::uintptr_t rva = 0xDEEEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsGoodID"; using Fn = Fn_ContainsGoodID; };
    static ::System::Boolean ContainsGoodID(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CONTAINSGOODID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_CONTAINSGOODID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetShopGood = ::RPG::Client::DiceCombat::DiceCombatShopGoodData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetShopGood { static constexpr ::std::uintptr_t rva = 0xDEEF3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopGood"; using Fn = Fn_GetShopGood; };
    ::RPG::Client::DiceCombat::DiceCombatShopGoodData* GetShopGood(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GETSHOPGOOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceCombat::DiceCombatShopGoodData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GETSHOPGOOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShopGoodsByGoodType = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatShopGoodType, const ::MethodInfo*);
    struct Hook_GetShopGoodsByGoodType { static constexpr ::std::uintptr_t rva = 0xDEEF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShopGoodsByGoodType"; using Fn = Fn_GetShopGoodsByGoodType; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* GetShopGoodsByGoodType(::RPG::Client::DiceCombat::DiceCombatShopGoodType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GETSHOPGOODSBYGOODTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* (*)(void*, ::RPG::Client::DiceCombat::DiceCombatShopGoodType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GETSHOPGOODSBYGOODTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SortGoodList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortGoodList { static constexpr ::std::uintptr_t rva = 0xDEEF1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortGoodList"; using Fn = Fn_SortGoodList; };
    ::System::Void SortGoodList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SORTGOODLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SORTGOODLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopID { static constexpr ::std::uintptr_t rva = 0xDEEB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopID"; using Fn = Fn_get_ShopID; };
    ::System::UInt32 get_ShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SortWeight = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SortWeight { static constexpr ::std::uintptr_t rva = 0xDEEF660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SortWeight"; using Fn = Fn_get_SortWeight; };
    ::System::UInt32 get_SortWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SORTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SORTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllShopGoods = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllShopGoods { static constexpr ::std::uintptr_t rva = 0xDEEF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllShopGoods"; using Fn = Fn_get_AllShopGoods; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* get_AllShopGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_ALLSHOPGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_ALLSHOPGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AllShopGoods = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>*, const ::MethodInfo*);
    struct Hook_set_AllShopGoods { static constexpr ::std::uintptr_t rva = 0xDEEF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AllShopGoods"; using Fn = Fn_set_AllShopGoods; };
    ::System::Void set_AllShopGoods(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_ALLSHOPGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_ALLSHOPGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarGoods = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarGoods { static constexpr ::std::uintptr_t rva = 0xDEEF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarGoods"; using Fn = Fn_get_AvatarGoods; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* get_AvatarGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_AVATARGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_AVATARGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarGoods = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>*, const ::MethodInfo*);
    struct Hook_set_AvatarGoods { static constexpr ::std::uintptr_t rva = 0xDEEF6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarGoods"; using Fn = Fn_set_AvatarGoods; };
    ::System::Void set_AvatarGoods(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_AVATARGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_AVATARGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DiceGoods = ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceGoods { static constexpr ::std::uintptr_t rva = 0xDEEF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceGoods"; using Fn = Fn_get_DiceGoods; };
    ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* get_DiceGoods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_DICEGOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_DICEGOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DiceGoods = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>*, const ::MethodInfo*);
    struct Hook_set_DiceGoods { static constexpr ::std::uintptr_t rva = 0xDEEF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DiceGoods"; using Fn = Fn_set_DiceGoods; };
    ::System::Void set_DiceGoods(::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_DICEGOODS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::DiceCombat::DiceCombatShopGoodData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_SET_DICEGOODS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIconPath { static constexpr ::std::uintptr_t rva = 0xDEEF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopIconPath"; using Fn = Fn_get_ShopIconPath; };
    ::System::String* get_ShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopName { static constexpr ::std::uintptr_t rva = 0xDEEF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopName"; using Fn = Fn_get_ShopName; };
    ::RPG::Client::TextID get_ShopName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_SHOPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyID { static constexpr ::std::uintptr_t rva = 0xDEEF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyID"; using Fn = Fn_get_CurrencyID; };
    ::System::UInt32 get_CurrencyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_CURRENCYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATSHOPDATA_GET_CURRENCYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatShopData) == 0x30, "DiceCombatShopData size mismatch");
static_assert(offsetof(DiceCombatShopData, m_ShopRow) == 0x10, "DiceCombatShopData.m_ShopRow offset mismatch");
static_assert(offsetof(DiceCombatShopData, m_DiceGoods_k_u_BackingField) == 0x18, "DiceCombatShopData.m_DiceGoods_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatShopData, m_AllShopGoods_k_u_BackingField) == 0x20, "DiceCombatShopData.m_AllShopGoods_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatShopData, m_AvatarGoods_k_u_BackingField) == 0x28, "DiceCombatShopData.m_AvatarGoods_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
