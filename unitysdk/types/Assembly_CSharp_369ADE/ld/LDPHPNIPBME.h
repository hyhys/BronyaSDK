#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LDPHPNIPBME_CTOR_OFFSET UNITYSDK_OFFSET(0xC629ED0)
#define LDPHPNIPBME_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC629DA0)
#define LDPHPNIPBME_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC629DB0)
#define LDPHPNIPBME_GET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xC629DC0)
#define LDPHPNIPBME_SET_AMOUNT_OFFSET UNITYSDK_OFFSET(0xC629DD0)
#define LDPHPNIPBME_GET_ISSHOWCURRENCY_OFFSET UNITYSDK_OFFSET(0xC629DE0)
#define LDPHPNIPBME_SET_ISSHOWCURRENCY_OFFSET UNITYSDK_OFFSET(0xC629DF0)
#define LDPHPNIPBME_GET_ISPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xC629E00)
#define LDPHPNIPBME_SET_ISPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xC629E10)
#define LDPHPNIPBME_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC629E20)

namespace offsets {
struct LDPHPNIPBME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84869u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Amount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsShowCurrency_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsPercentage_k_u_BackingField = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC629ED0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC629DA0u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC629DB0u;
    static constexpr ::std::uintptr_t kRva_get_Amount = 0xC629DC0u;
    static constexpr ::std::uintptr_t kRva_set_Amount = 0xC629DD0u;
    static constexpr ::std::uintptr_t kRva_get_IsShowCurrency = 0xC629DE0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowCurrency = 0xC629DF0u;
    static constexpr ::std::uintptr_t kRva_get_IsPercentage = 0xC629E00u;
    static constexpr ::std::uintptr_t kRva_set_IsPercentage = 0xC629E10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC629E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LDPHPNIPBME_TypeDefinitionIndex = 84869u;
#pragma pack(push, 1)
class LDPHPNIPBME : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x10
    ::System::UInt32 m_Amount_k_u_BackingField; // 0x20
    ::System::Boolean m_IsShowCurrency_k_u_BackingField; // 0x24
    ::System::Boolean m_IsPercentage_k_u_BackingField; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC629ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC629DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC629DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Amount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Amount { static constexpr ::std::uintptr_t rva = 0xC629DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Amount"; using Fn = Fn_get_Amount; };
    ::System::UInt32 get_Amount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_GET_AMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_GET_AMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Amount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Amount { static constexpr ::std::uintptr_t rva = 0xC629DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Amount"; using Fn = Fn_set_Amount; };
    ::System::Void set_Amount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_SET_AMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_SET_AMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowCurrency = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowCurrency { static constexpr ::std::uintptr_t rva = 0xC629DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowCurrency"; using Fn = Fn_get_IsShowCurrency; };
    ::System::Boolean get_IsShowCurrency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_GET_ISSHOWCURRENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_GET_ISSHOWCURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowCurrency = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowCurrency { static constexpr ::std::uintptr_t rva = 0xC629DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowCurrency"; using Fn = Fn_set_IsShowCurrency; };
    ::System::Void set_IsShowCurrency(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_SET_ISSHOWCURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_SET_ISSHOWCURRENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPercentage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPercentage { static constexpr ::std::uintptr_t rva = 0xC629E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPercentage"; using Fn = Fn_get_IsPercentage; };
    ::System::Boolean get_IsPercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_GET_ISPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_GET_ISPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPercentage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPercentage { static constexpr ::std::uintptr_t rva = 0xC629E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPercentage"; using Fn = Fn_set_IsPercentage; };
    ::System::Void set_IsPercentage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_SET_ISPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_SET_ISPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LDPHPNIPBME* (*)(::RPG::Client::TextID, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC629E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LDPHPNIPBME* BPLPBPMEODA(::RPG::Client::TextID a1, ::System::UInt32 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LDPHPNIPBME_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LDPHPNIPBME* (*)(::RPG::Client::TextID, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LDPHPNIPBME_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LDPHPNIPBME) == 0x28, "LDPHPNIPBME size mismatch");
static_assert(offsetof(LDPHPNIPBME, m_Desc_k_u_BackingField) == 0x10, "LDPHPNIPBME.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(LDPHPNIPBME, m_Amount_k_u_BackingField) == 0x20, "LDPHPNIPBME.m_Amount_k_u_BackingField offset mismatch");
static_assert(offsetof(LDPHPNIPBME, m_IsShowCurrency_k_u_BackingField) == 0x24, "LDPHPNIPBME.m_IsShowCurrency_k_u_BackingField offset mismatch");
static_assert(offsetof(LDPHPNIPBME, m_IsPercentage_k_u_BackingField) == 0x25, "LDPHPNIPBME.m_IsPercentage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
