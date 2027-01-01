#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF362930)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ROGUEBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF363900)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ROGUEBUFFDATA_OFFSET UNITYSDK_OFFSET(0xF363910)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_CURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF363920)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_CURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF363930)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF363940)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET UNITYSDK_OFFSET(0xF363950)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0xF363960)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_AVAILABLE_OFFSET UNITYSDK_OFFSET(0xF363970)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ALREADYHAVE_OFFSET UNITYSDK_OFFSET(0xF363980)
#define RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ALREADYHAVE_OFFSET UNITYSDK_OFFSET(0xF363990)

namespace RPG::Client {
namespace offsets {
struct RogueBuffShopItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70474u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CurrencyItem_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_OriginCurrencyItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RogueBuffData_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AlreadyHave_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Available_k_u_BackingField = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF362930u;
    static constexpr ::std::uintptr_t kRva_get_RogueBuffData = 0xF363900u;
    static constexpr ::std::uintptr_t kRva_set_RogueBuffData = 0xF363910u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyItem = 0xF363920u;
    static constexpr ::std::uintptr_t kRva_set_CurrencyItem = 0xF363930u;
    static constexpr ::std::uintptr_t kRva_get_OriginCurrencyItem = 0xF363940u;
    static constexpr ::std::uintptr_t kRva_set_OriginCurrencyItem = 0xF363950u;
    static constexpr ::std::uintptr_t kRva_get_Available = 0xF363960u;
    static constexpr ::std::uintptr_t kRva_set_Available = 0xF363970u;
    static constexpr ::std::uintptr_t kRva_get_AlreadyHave = 0xF363980u;
    static constexpr ::std::uintptr_t kRva_set_AlreadyHave = 0xF363990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueBuffShopItemData_TypeDefinitionIndex = 70474u;
#pragma pack(push, 1)
class RogueBuffShopItemData : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* m_CurrencyItem_k_u_BackingField; // 0x10
    ::RPG::Client::ItemData* m_OriginCurrencyItem_k_u_BackingField; // 0x18
    ::RPG::Client::RogueBuffData* m_RogueBuffData_k_u_BackingField; // 0x20
    ::System::Boolean m_AlreadyHave_k_u_BackingField; // 0x28
    ::System::Boolean m_Available_k_u_BackingField; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::CAGKEDMHEOI*, ::CAGKEDMHEOI*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF362930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::CAGKEDMHEOI* a3, ::CAGKEDMHEOI* a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::CAGKEDMHEOI*, ::CAGKEDMHEOI*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_RogueBuffData = ::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueBuffData { static constexpr ::std::uintptr_t rva = 0xF363900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueBuffData"; using Fn = Fn_get_RogueBuffData; };
    ::RPG::Client::RogueBuffData* get_RogueBuffData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ROGUEBUFFDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueBuffData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ROGUEBUFFDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueBuffData = ::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*);
    struct Hook_set_RogueBuffData { static constexpr ::std::uintptr_t rva = 0xF363910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueBuffData"; using Fn = Fn_set_RogueBuffData; };
    ::System::Void set_RogueBuffData(::RPG::Client::RogueBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ROGUEBUFFDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::RogueBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ROGUEBUFFDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencyItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyItem { static constexpr ::std::uintptr_t rva = 0xF363920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyItem"; using Fn = Fn_get_CurrencyItem; };
    ::RPG::Client::ItemData* get_CurrencyItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_CURRENCYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_CURRENCYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencyItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_CurrencyItem { static constexpr ::std::uintptr_t rva = 0xF363930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencyItem"; using Fn = Fn_set_CurrencyItem; };
    ::System::Void set_CurrencyItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_CURRENCYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_CURRENCYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginCurrencyItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginCurrencyItem { static constexpr ::std::uintptr_t rva = 0xF363940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginCurrencyItem"; using Fn = Fn_get_OriginCurrencyItem; };
    ::RPG::Client::ItemData* get_OriginCurrencyItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ORIGINCURRENCYITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_OriginCurrencyItem = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_OriginCurrencyItem { static constexpr ::std::uintptr_t rva = 0xF363950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OriginCurrencyItem"; using Fn = Fn_set_OriginCurrencyItem; };
    ::System::Void set_OriginCurrencyItem(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ORIGINCURRENCYITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Available = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Available { static constexpr ::std::uintptr_t rva = 0xF363960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Available"; using Fn = Fn_get_Available; };
    ::System::Boolean get_Available(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_AVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_AVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Available = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Available { static constexpr ::std::uintptr_t rva = 0xF363970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Available"; using Fn = Fn_set_Available; };
    ::System::Void set_Available(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_AVAILABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_AVAILABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AlreadyHave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AlreadyHave { static constexpr ::std::uintptr_t rva = 0xF363980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AlreadyHave"; using Fn = Fn_get_AlreadyHave; };
    ::System::Boolean get_AlreadyHave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ALREADYHAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_GET_ALREADYHAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AlreadyHave = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AlreadyHave { static constexpr ::std::uintptr_t rva = 0xF363990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AlreadyHave"; using Fn = Fn_set_AlreadyHave; };
    ::System::Void set_AlreadyHave(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ALREADYHAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEBUFFSHOPITEMDATA_SET_ALREADYHAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueBuffShopItemData) == 0x30, "RogueBuffShopItemData size mismatch");
static_assert(offsetof(RogueBuffShopItemData, m_CurrencyItem_k_u_BackingField) == 0x10, "RogueBuffShopItemData.m_CurrencyItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffShopItemData, m_OriginCurrencyItem_k_u_BackingField) == 0x18, "RogueBuffShopItemData.m_OriginCurrencyItem_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffShopItemData, m_RogueBuffData_k_u_BackingField) == 0x20, "RogueBuffShopItemData.m_RogueBuffData_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffShopItemData, m_AlreadyHave_k_u_BackingField) == 0x28, "RogueBuffShopItemData.m_AlreadyHave_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueBuffShopItemData, m_Available_k_u_BackingField) == 0x29, "RogueBuffShopItemData.m_Available_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
