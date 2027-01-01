#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B61F0)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GETDESCUNDERLINEPARAMINFO_OFFSET UNITYSDK_OFFSET(0xF3B66A0)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF3B6760)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xF3B6770)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLENAME_OFFSET UNITYSDK_OFFSET(0xF3B6780)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLEDESC_OFFSET UNITYSDK_OFFSET(0xF3B68D0)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLEIMGPATH_OFFSET UNITYSDK_OFFSET(0xF3B6A00)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0xF3B6B30)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_DISPLAYROW_OFFSET UNITYSDK_OFFSET(0xF3B6BA0)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xF3B6CD0)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_CURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF3B6D20)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_CURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF3B6D30)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF3B6D40)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF3B6D50)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3B6D60)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3B6D70)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ALREADYHAVE_OFFSET UNITYSDK_OFFSET(0xF3B6D80)
#define RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ALREADYHAVE_OFFSET UNITYSDK_OFFSET(0xF3B6D90)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleShopItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70479u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DisplayData = 0x10u;
    static constexpr ::std::size_t kField_m_CurrencyItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_OriginCurrencyItem_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AlreadyHave_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Available_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B61F0u;
    static constexpr ::std::uintptr_t kRva_GetDescUnderlineParamInfo = 0xF3B66A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF3B6760u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xF3B6770u;
    static constexpr ::std::uintptr_t kRva_get_MiracleName = 0xF3B6780u;
    static constexpr ::std::uintptr_t kRva_get_MiracleDesc = 0xF3B68D0u;
    static constexpr ::std::uintptr_t kRva_get_MiracleImgPath = 0xF3B6A00u;
    static constexpr ::std::uintptr_t kRva_get_Category = 0xF3B6B30u;
    static constexpr ::std::uintptr_t kRva_get_DisplayRow = 0xF3B6BA0u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xF3B6CD0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyItem = 0xF3B6D20u;
    static constexpr ::std::uintptr_t kRva_set_CurrencyItem = 0xF3B6D30u;
    static constexpr ::std::uintptr_t kRva_get_OriginCurrencyItem = 0xF3B6D40u;
    static constexpr ::std::uintptr_t kRva_set_OriginCurrencyItem = 0xF3B6D50u;
    static constexpr ::std::uintptr_t kRva_get_Available = 0xF3B6D60u;
    static constexpr ::std::uintptr_t kRva_set_Available = 0xF3B6D70u;
    static constexpr ::std::uintptr_t kRva_get_AlreadyHave = 0xF3B6D80u;
    static constexpr ::std::uintptr_t kRva_set_AlreadyHave = 0xF3B6D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleShopItemData_TypeDefinitionIndex = 70479u;
#pragma pack(push, 1)
class RogueMiracleShopItemData : public ::Il2CppObject {
public:
    ::RPG::Client::IRogueMiracle* m_DisplayData; // 0x10
    ::RPG::Client::ItemData* m_CurrencyItem_k_u_BackingField; // 0x18
    ::RPG::Client::ItemData* m_OriginCurrencyItem_k_u_BackingField; // 0x20
    ::System::Boolean m_AlreadyHave_k_u_BackingField; // 0x28
    ::System::Boolean m_Available_k_u_BackingField; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::CAGKEDMHEOI*, ::CAGKEDMHEOI*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B61F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::CAGKEDMHEOI* a2, ::CAGKEDMHEOI* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::CAGKEDMHEOI*, ::CAGKEDMHEOI*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetDescUnderlineParamInfo = ::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDescUnderlineParamInfo { static constexpr ::std::uintptr_t rva = 0xF3B66A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDescUnderlineParamInfo"; using Fn = Fn_GetDescUnderlineParamInfo; };
    ::RPG::Client::RogueTournUnderlineParamInfo* GetDescUnderlineParamInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GETDESCUNDERLINEPARAMINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueTournUnderlineParamInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GETDESCUNDERLINEPARAMINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF3B6760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xF3B6770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MiracleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleName { static constexpr ::std::uintptr_t rva = 0xF3B6780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleName"; using Fn = Fn_get_MiracleName; };
    ::RPG::Client::TextID get_MiracleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleDesc { static constexpr ::std::uintptr_t rva = 0xF3B68D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleDesc"; using Fn = Fn_get_MiracleDesc; };
    ::System::String* get_MiracleDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLEDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiracleImgPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiracleImgPath { static constexpr ::std::uintptr_t rva = 0xF3B6A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiracleImgPath"; using Fn = Fn_get_MiracleImgPath; };
    ::System::String* get_MiracleImgPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLEIMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_MIRACLEIMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Category = ::RPG::GameCore::RogueMiracleCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_Category { static constexpr ::std::uintptr_t rva = 0xF3B6B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Category"; using Fn = Fn_get_Category; };
    ::RPG::GameCore::RogueMiracleCategory get_Category(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_CATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RogueMiracleCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_CATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayRow = ::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayRow { static constexpr ::std::uintptr_t rva = 0xF3B6BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayRow"; using Fn = Fn_get_DisplayRow; };
    ::RPG::Client::IRogueMiracleLegacyDisplayRow* get_DisplayRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_DISPLAYROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IRogueMiracleLegacyDisplayRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_DISPLAYROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xF3B6CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrencyItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyItem { static constexpr ::std::uintptr_t rva = 0xF3B6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyItem"; using Fn = Fn_get_CurrencyItem; };
    ::RPG::Client::ItemData* get_CurrencyItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_CURRENCYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_CURRENCYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencyItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_CurrencyItem { static constexpr ::std::uintptr_t rva = 0xF3B6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencyItem"; using Fn = Fn_set_CurrencyItem; };
    ::System::Void set_CurrencyItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_CURRENCYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_CURRENCYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginCurrencyItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCurrencyItem { static constexpr ::std::uintptr_t rva = 0xF3B6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCurrencyItem"; using Fn = Fn_get_OriginCurrencyItem; };
    ::RPG::Client::ItemData* get_OriginCurrencyItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginCurrencyItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_OriginCurrencyItem { static constexpr ::std::uintptr_t rva = 0xF3B6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginCurrencyItem"; using Fn = Fn_set_OriginCurrencyItem; };
    ::System::Void set_OriginCurrencyItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Available = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Available { static constexpr ::std::uintptr_t rva = 0xF3B6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Available"; using Fn = Fn_get_Available; };
    ::System::Boolean get_Available(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_AVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_AVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Available = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Available { static constexpr ::std::uintptr_t rva = 0xF3B6D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Available"; using Fn = Fn_set_Available; };
    ::System::Void set_Available(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_AVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_AVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlreadyHave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlreadyHave { static constexpr ::std::uintptr_t rva = 0xF3B6D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlreadyHave"; using Fn = Fn_get_AlreadyHave; };
    ::System::Boolean get_AlreadyHave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ALREADYHAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_GET_ALREADYHAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlreadyHave = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AlreadyHave { static constexpr ::std::uintptr_t rva = 0xF3B6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlreadyHave"; using Fn = Fn_set_AlreadyHave; };
    ::System::Void set_AlreadyHave(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ALREADYHAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESHOPITEMDATA_SET_ALREADYHAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleShopItemData) == 0x30, "RogueMiracleShopItemData size mismatch");
static_assert(offsetof(RogueMiracleShopItemData, m_DisplayData) == 0x10, "RogueMiracleShopItemData.m_DisplayData offset mismatch");
static_assert(offsetof(RogueMiracleShopItemData, m_CurrencyItem_k_u_BackingField) == 0x18, "RogueMiracleShopItemData.m_CurrencyItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleShopItemData, m_OriginCurrencyItem_k_u_BackingField) == 0x20, "RogueMiracleShopItemData.m_OriginCurrencyItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleShopItemData, m_AlreadyHave_k_u_BackingField) == 0x28, "RogueMiracleShopItemData.m_AlreadyHave_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleShopItemData, m_Available_k_u_BackingField) == 0x29, "RogueMiracleShopItemData.m_Available_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleShopItemData, m_ID_k_u_BackingField) == 0x2C, "RogueMiracleShopItemData.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
