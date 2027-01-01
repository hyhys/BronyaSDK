#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_SHOPGOODSPACKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF4E04E0)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_CCTOR_OFFSET UNITYSDK_OFFSET(0xF4E11A0)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_READCONFIGS_OFFSET UNITYSDK_OFFSET(0xF4E0120)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIGBYCOMBOGOODID_OFFSET UNITYSDK_OFFSET(0xF4E0630)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xF4E0780)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIGBYBUNDLEID_OFFSET UNITYSDK_OFFSET(0xF4E0810)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLEGOODSID_OFFSET UNITYSDK_OFFSET(0xF4E0960)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODSID1_OFFSET UNITYSDK_OFFSET(0xF4E09B0)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ITEM1ID_OFFSET UNITYSDK_OFFSET(0xF4E0A00)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ITEM2ID_OFFSET UNITYSDK_OFFSET(0xF4E0A50)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODSID2_OFFSET UNITYSDK_OFFSET(0xF4E0AA0)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_HASDISCOUNT_OFFSET UNITYSDK_OFFSET(0xF4E0AF0)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_DISCOUNT_OFFSET UNITYSDK_OFFSET(0xF4E0B50)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLEPRICE_OFFSET UNITYSDK_OFFSET(0xF4E0BE0)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ORIGINALPRICE_OFFSET UNITYSDK_OFFSET(0xF4E0C50)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODS1ORIGINALPRICE_OFFSET UNITYSDK_OFFSET(0xF4E0CA0)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODS2ORIGINALPRICE_OFFSET UNITYSDK_OFFSET(0xF4E0D10)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLENAME_OFFSET UNITYSDK_OFFSET(0xF4E0D80)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOOD1NAME_OFFSET UNITYSDK_OFFSET(0xF4E0EE0)
#define RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOOD2NAME_OFFSET UNITYSDK_OFFSET(0xF4E1040)

namespace RPG::Client {
namespace offsets {
struct ShopGoodsPackConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71096u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Combo2Row = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_BundleRow = 0x20u;
    static constexpr ::std::size_t kField_m_Combo1Row = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_PackConfigByGoodID = 0xC540u;
    static constexpr ::std::uint32_t kStatic_m_Configs = 0xC548u;
    static constexpr ::std::uint32_t kStatic_m_PackConfigByComboGoodID = 0xC550u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4E04E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF4E11A0u;
    static constexpr ::std::uintptr_t kRva_m_ReadConfigs = 0xF4E0120u;
    static constexpr ::std::uintptr_t kRva_GetConfigByComboGoodID = 0xF4E0630u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xF4E0780u;
    static constexpr ::std::uintptr_t kRva_GetConfigByBundleID = 0xF4E0810u;
    static constexpr ::std::uintptr_t kRva_get_BundleGoodsID = 0xF4E0960u;
    static constexpr ::std::uintptr_t kRva_get_ComboGoodsID1 = 0xF4E09B0u;
    static constexpr ::std::uintptr_t kRva_get_Item1ID = 0xF4E0A00u;
    static constexpr ::std::uintptr_t kRva_get_Item2ID = 0xF4E0A50u;
    static constexpr ::std::uintptr_t kRva_get_ComboGoodsID2 = 0xF4E0AA0u;
    static constexpr ::std::uintptr_t kRva_get_HasDiscount = 0xF4E0AF0u;
    static constexpr ::std::uintptr_t kRva_get_Discount = 0xF4E0B50u;
    static constexpr ::std::uintptr_t kRva_get_BundlePrice = 0xF4E0BE0u;
    static constexpr ::std::uintptr_t kRva_get_OriginalPrice = 0xF4E0C50u;
    static constexpr ::std::uintptr_t kRva_get_ComboGoods1OriginalPrice = 0xF4E0CA0u;
    static constexpr ::std::uintptr_t kRva_get_ComboGoods2OriginalPrice = 0xF4E0D10u;
    static constexpr ::std::uintptr_t kRva_get_BundleName = 0xF4E0D80u;
    static constexpr ::std::uintptr_t kRva_get_ComboGood1Name = 0xF4E0EE0u;
    static constexpr ::std::uintptr_t kRva_get_ComboGood2Name = 0xF4E1040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShopGoodsPackConfig_TypeDefinitionIndex = 71096u;
#pragma pack(push, 1)
class ShopGoodsPackConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::ShopGoodsConfigRow* m_Combo2Row; // 0x10
    ::RPG::GameCore::ShopGoodsPackConfigRow* m_Row; // 0x18
    ::RPG::GameCore::ShopGoodsConfigRow* m_BundleRow; // 0x20
    ::RPG::GameCore::ShopGoodsConfigRow* m_Combo1Row; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ShopGoodsPackConfig*>** StaticGet_m_PackConfigByGoodID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ShopGoodsPackConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(ShopGoodsPackConfig_TypeDefinitionIndex, 0xC540u));
    }
    [[nodiscard]] static ::Il2CppList<::RPG::GameCore::ShopGoodsPackConfigRow*>** StaticGet_m_Configs() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::GameCore::ShopGoodsPackConfigRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(ShopGoodsPackConfig_TypeDefinitionIndex, 0xC548u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ShopGoodsPackConfig*>** StaticGet_m_PackConfigByComboGoodID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::Client::ShopGoodsPackConfig*>**>(::Il2CppClass::GetStaticFieldFromIndex(ShopGoodsPackConfig_TypeDefinitionIndex, 0xC550u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ShopGoodsPackConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4E04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ShopGoodsPackConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ShopGoodsPackConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF4E11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_ReadConfigs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_ReadConfigs { static constexpr ::std::uintptr_t rva = 0xF4E0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReadConfigs"; using Fn = Fn_m_ReadConfigs; };
    static ::System::Void m_ReadConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_READCONFIGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_READCONFIGS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetConfigByComboGoodID = ::RPG::Client::ShopGoodsPackConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfigByComboGoodID { static constexpr ::std::uintptr_t rva = 0xF4E0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigByComboGoodID"; using Fn = Fn_GetConfigByComboGoodID; };
    static ::RPG::Client::ShopGoodsPackConfig* GetConfigByComboGoodID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIGBYCOMBOGOODID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ShopGoodsPackConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIGBYCOMBOGOODID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::ShopGoodsPackConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xF4E0780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::ShopGoodsPackConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ShopGoodsPackConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetConfigByBundleID = ::RPG::Client::ShopGoodsPackConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfigByBundleID { static constexpr ::std::uintptr_t rva = 0xF4E0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfigByBundleID"; using Fn = Fn_GetConfigByBundleID; };
    static ::RPG::Client::ShopGoodsPackConfig* GetConfigByBundleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIGBYBUNDLEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ShopGoodsPackConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GETCONFIGBYBUNDLEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_BundleGoodsID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleGoodsID { static constexpr ::std::uintptr_t rva = 0xF4E0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BundleGoodsID"; using Fn = Fn_get_BundleGoodsID; };
    ::System::UInt32 get_BundleGoodsID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLEGOODSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLEGOODSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComboGoodsID1 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComboGoodsID1 { static constexpr ::std::uintptr_t rva = 0xF4E09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComboGoodsID1"; using Fn = Fn_get_ComboGoodsID1; };
    ::System::UInt32 get_ComboGoodsID1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODSID1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODSID1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item1ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item1ID { static constexpr ::std::uintptr_t rva = 0xF4E0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item1ID"; using Fn = Fn_get_Item1ID; };
    ::System::UInt32 get_Item1ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ITEM1ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ITEM1ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item2ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Item2ID { static constexpr ::std::uintptr_t rva = 0xF4E0A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item2ID"; using Fn = Fn_get_Item2ID; };
    ::System::UInt32 get_Item2ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ITEM2ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ITEM2ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComboGoodsID2 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComboGoodsID2 { static constexpr ::std::uintptr_t rva = 0xF4E0AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComboGoodsID2"; using Fn = Fn_get_ComboGoodsID2; };
    ::System::UInt32 get_ComboGoodsID2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODSID2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODSID2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasDiscount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDiscount { static constexpr ::std::uintptr_t rva = 0xF4E0AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDiscount"; using Fn = Fn_get_HasDiscount; };
    ::System::Boolean get_HasDiscount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_HASDISCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_HASDISCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Discount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Discount { static constexpr ::std::uintptr_t rva = 0xF4E0B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Discount"; using Fn = Fn_get_Discount; };
    ::System::UInt32 get_Discount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_DISCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_DISCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BundlePrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundlePrice { static constexpr ::std::uintptr_t rva = 0xF4E0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BundlePrice"; using Fn = Fn_get_BundlePrice; };
    ::System::UInt32 get_BundlePrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLEPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLEPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OriginalPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginalPrice { static constexpr ::std::uintptr_t rva = 0xF4E0C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginalPrice"; using Fn = Fn_get_OriginalPrice; };
    ::System::UInt32 get_OriginalPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ORIGINALPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_ORIGINALPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComboGoods1OriginalPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComboGoods1OriginalPrice { static constexpr ::std::uintptr_t rva = 0xF4E0CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComboGoods1OriginalPrice"; using Fn = Fn_get_ComboGoods1OriginalPrice; };
    ::System::UInt32 get_ComboGoods1OriginalPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODS1ORIGINALPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODS1ORIGINALPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComboGoods2OriginalPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComboGoods2OriginalPrice { static constexpr ::std::uintptr_t rva = 0xF4E0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComboGoods2OriginalPrice"; using Fn = Fn_get_ComboGoods2OriginalPrice; };
    ::System::UInt32 get_ComboGoods2OriginalPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODS2ORIGINALPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOODS2ORIGINALPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BundleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BundleName { static constexpr ::std::uintptr_t rva = 0xF4E0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BundleName"; using Fn = Fn_get_BundleName; };
    ::RPG::Client::TextID get_BundleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_BUNDLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComboGood1Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComboGood1Name { static constexpr ::std::uintptr_t rva = 0xF4E0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComboGood1Name"; using Fn = Fn_get_ComboGood1Name; };
    ::RPG::Client::TextID get_ComboGood1Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOOD1NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOOD1NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ComboGood2Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComboGood2Name { static constexpr ::std::uintptr_t rva = 0xF4E1040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComboGood2Name"; using Fn = Fn_get_ComboGood2Name; };
    ::RPG::Client::TextID get_ComboGood2Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOOD2NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SHOPGOODSPACKCONFIG_GET_COMBOGOOD2NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShopGoodsPackConfig) == 0x30, "ShopGoodsPackConfig size mismatch");
static_assert(offsetof(ShopGoodsPackConfig, m_Combo2Row) == 0x10, "ShopGoodsPackConfig.m_Combo2Row offset mismatch");
static_assert(offsetof(ShopGoodsPackConfig, m_Row) == 0x18, "ShopGoodsPackConfig.m_Row offset mismatch");
static_assert(offsetof(ShopGoodsPackConfig, m_BundleRow) == 0x20, "ShopGoodsPackConfig.m_BundleRow offset mismatch");
static_assert(offsetof(ShopGoodsPackConfig, m_Combo1Row) == 0x28, "ShopGoodsPackConfig.m_Combo1Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
