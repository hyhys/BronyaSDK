#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF377080)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GETPREVIEWFORMULADATA_OFFSET UNITYSDK_OFFSET(0xF3781E0)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_FORMULAID_OFFSET UNITYSDK_OFFSET(0xF378230)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_FORMULAID_OFFSET UNITYSDK_OFFSET(0xF378240)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_CURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF378250)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_CURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF378260)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF378270)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF378280)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0xF378290)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0xF3782A0)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_ALREADYHAVE_OFFSET UNITYSDK_OFFSET(0xF3782B0)
#define RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_ALREADYHAVE_OFFSET UNITYSDK_OFFSET(0xF3782C0)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaShopItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70477u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrencyItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OriginCurrencyItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Available_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AlreadyHave_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_FormulaID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF377080u;
    static constexpr ::std::uintptr_t kRva_GetPreviewFormulaData = 0xF3781E0u;
    static constexpr ::std::uintptr_t kRva_get_FormulaID = 0xF378230u;
    static constexpr ::std::uintptr_t kRva_set_FormulaID = 0xF378240u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyItem = 0xF378250u;
    static constexpr ::std::uintptr_t kRva_set_CurrencyItem = 0xF378260u;
    static constexpr ::std::uintptr_t kRva_get_OriginCurrencyItem = 0xF378270u;
    static constexpr ::std::uintptr_t kRva_set_OriginCurrencyItem = 0xF378280u;
    static constexpr ::std::uintptr_t kRva_get_Available = 0xF378290u;
    static constexpr ::std::uintptr_t kRva_set_Available = 0xF3782A0u;
    static constexpr ::std::uintptr_t kRva_get_AlreadyHave = 0xF3782B0u;
    static constexpr ::std::uintptr_t kRva_set_AlreadyHave = 0xF3782C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaShopItemData_TypeDefinitionIndex = 70477u;
#pragma pack(push, 1)
class RogueFormulaShopItemData : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* m_CurrencyItem_k_u_BackingField; // 0x10
    ::RPG::Client::ItemData* m_OriginCurrencyItem_k_u_BackingField; // 0x18
    ::System::Boolean m_Available_k_u_BackingField; // 0x20
    ::System::Boolean m_AlreadyHave_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_FormulaID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::CAGKEDMHEOI*, ::CAGKEDMHEOI*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF377080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::CAGKEDMHEOI* a2, ::CAGKEDMHEOI* a3, ::System::Boolean a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::CAGKEDMHEOI*, ::CAGKEDMHEOI*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetPreviewFormulaData = ::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreviewFormulaData { static constexpr ::std::uintptr_t rva = 0xF3781E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewFormulaData"; using Fn = Fn_GetPreviewFormulaData; };
    ::RPG::Client::RogueFormulaData* GetPreviewFormulaData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GETPREVIEWFORMULADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueFormulaData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GETPREVIEWFORMULADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FormulaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FormulaID { static constexpr ::std::uintptr_t rva = 0xF378230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FormulaID"; using Fn = Fn_get_FormulaID; };
    ::System::UInt32 get_FormulaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_FORMULAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_FORMULAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FormulaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FormulaID { static constexpr ::std::uintptr_t rva = 0xF378240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FormulaID"; using Fn = Fn_set_FormulaID; };
    ::System::Void set_FormulaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_FORMULAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_FORMULAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencyItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyItem { static constexpr ::std::uintptr_t rva = 0xF378250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyItem"; using Fn = Fn_get_CurrencyItem; };
    ::RPG::Client::ItemData* get_CurrencyItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_CURRENCYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_CURRENCYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencyItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_CurrencyItem { static constexpr ::std::uintptr_t rva = 0xF378260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencyItem"; using Fn = Fn_set_CurrencyItem; };
    ::System::Void set_CurrencyItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_CURRENCYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_CURRENCYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginCurrencyItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCurrencyItem { static constexpr ::std::uintptr_t rva = 0xF378270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCurrencyItem"; using Fn = Fn_get_OriginCurrencyItem; };
    ::RPG::Client::ItemData* get_OriginCurrencyItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginCurrencyItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_OriginCurrencyItem { static constexpr ::std::uintptr_t rva = 0xF378280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginCurrencyItem"; using Fn = Fn_set_OriginCurrencyItem; };
    ::System::Void set_OriginCurrencyItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Available = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Available { static constexpr ::std::uintptr_t rva = 0xF378290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Available"; using Fn = Fn_get_Available; };
    ::System::Boolean get_Available(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_AVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_AVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Available = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Available { static constexpr ::std::uintptr_t rva = 0xF3782A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Available"; using Fn = Fn_set_Available; };
    ::System::Void set_Available(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_AVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_AVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlreadyHave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlreadyHave { static constexpr ::std::uintptr_t rva = 0xF3782B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlreadyHave"; using Fn = Fn_get_AlreadyHave; };
    ::System::Boolean get_AlreadyHave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_ALREADYHAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_GET_ALREADYHAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlreadyHave = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AlreadyHave { static constexpr ::std::uintptr_t rva = 0xF3782C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlreadyHave"; using Fn = Fn_set_AlreadyHave; };
    ::System::Void set_AlreadyHave(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_ALREADYHAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPITEMDATA_SET_ALREADYHAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaShopItemData) == 0x28, "RogueFormulaShopItemData size mismatch");
static_assert(offsetof(RogueFormulaShopItemData, m_CurrencyItem_k_u_BackingField) == 0x10, "RogueFormulaShopItemData.m_CurrencyItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaShopItemData, m_OriginCurrencyItem_k_u_BackingField) == 0x18, "RogueFormulaShopItemData.m_OriginCurrencyItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaShopItemData, m_Available_k_u_BackingField) == 0x20, "RogueFormulaShopItemData.m_Available_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaShopItemData, m_AlreadyHave_k_u_BackingField) == 0x21, "RogueFormulaShopItemData.m_AlreadyHave_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueFormulaShopItemData, m_FormulaID_k_u_BackingField) == 0x24, "RogueFormulaShopItemData.m_FormulaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
