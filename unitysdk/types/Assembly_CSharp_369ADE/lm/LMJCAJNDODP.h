#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LMJCAJNDODP_CTOR_OFFSET UNITYSDK_OFFSET(0xC7936E0)
#define LMJCAJNDODP_GET_DESC_OFFSET UNITYSDK_OFFSET(0xC793660)
#define LMJCAJNDODP_SET_DESC_OFFSET UNITYSDK_OFFSET(0xC793670)
#define LMJCAJNDODP_GET_CURRENCY_OFFSET UNITYSDK_OFFSET(0xC793680)
#define LMJCAJNDODP_SET_CURRENCY_OFFSET UNITYSDK_OFFSET(0xC793690)
#define LMJCAJNDODP_GET_ISSHOWCURRENCY_OFFSET UNITYSDK_OFFSET(0xC7936A0)
#define LMJCAJNDODP_SET_ISSHOWCURRENCY_OFFSET UNITYSDK_OFFSET(0xC7936B0)
#define LMJCAJNDODP_GET_ISPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xC7936C0)
#define LMJCAJNDODP_SET_ISPERCENTAGE_OFFSET UNITYSDK_OFFSET(0xC7936D0)

namespace offsets {
struct LMJCAJNDODP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84112u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Currency_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsShowCurrency_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsPercentage_k_u_BackingField = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7936E0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xC793660u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xC793670u;
    static constexpr ::std::uintptr_t kRva_get_Currency = 0xC793680u;
    static constexpr ::std::uintptr_t kRva_set_Currency = 0xC793690u;
    static constexpr ::std::uintptr_t kRva_get_IsShowCurrency = 0xC7936A0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowCurrency = 0xC7936B0u;
    static constexpr ::std::uintptr_t kRva_get_IsPercentage = 0xC7936C0u;
    static constexpr ::std::uintptr_t kRva_set_IsPercentage = 0xC7936D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LMJCAJNDODP_TypeDefinitionIndex = 84112u;
#pragma pack(push, 1)
class LMJCAJNDODP : public ::Il2CppObject {
public:
    using NJDKKNMILIN = ::LMJCAJNDODP__NJDKKNMILIN;
    ::DILIKOIGENM* m_Currency_k_u_BackingField; // 0x10
    ::ALAOCJKOBCN* m_Desc_k_u_BackingField; // 0x18
    ::System::Boolean m_IsShowCurrency_k_u_BackingField; // 0x20
    ::System::Boolean m_IsPercentage_k_u_BackingField; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ALAOCJKOBCN*, ::DILIKOIGENM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7936E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ALAOCJKOBCN* a1, ::DILIKOIGENM* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALAOCJKOBCN*, ::DILIKOIGENM*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Desc = ::ALAOCJKOBCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xC793660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::ALAOCJKOBCN* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALAOCJKOBCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::ALAOCJKOBCN*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xC793670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::ALAOCJKOBCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALAOCJKOBCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Currency = ::DILIKOIGENM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Currency { static constexpr ::std::uintptr_t rva = 0xC793680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Currency"; using Fn = Fn_get_Currency; };
    ::DILIKOIGENM* get_Currency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_GET_CURRENCY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DILIKOIGENM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_GET_CURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Currency = ::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*);
    struct Hook_set_Currency { static constexpr ::std::uintptr_t rva = 0xC793690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Currency"; using Fn = Fn_set_Currency; };
    ::System::Void set_Currency(::DILIKOIGENM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_SET_CURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DILIKOIGENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_SET_CURRENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowCurrency = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowCurrency { static constexpr ::std::uintptr_t rva = 0xC7936A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowCurrency"; using Fn = Fn_get_IsShowCurrency; };
    ::System::Boolean get_IsShowCurrency(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_GET_ISSHOWCURRENCY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_GET_ISSHOWCURRENCY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowCurrency = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowCurrency { static constexpr ::std::uintptr_t rva = 0xC7936B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowCurrency"; using Fn = Fn_set_IsShowCurrency; };
    ::System::Void set_IsShowCurrency(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_SET_ISSHOWCURRENCY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_SET_ISSHOWCURRENCY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPercentage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPercentage { static constexpr ::std::uintptr_t rva = 0xC7936C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPercentage"; using Fn = Fn_get_IsPercentage; };
    ::System::Boolean get_IsPercentage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_GET_ISPERCENTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_GET_ISPERCENTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPercentage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPercentage { static constexpr ::std::uintptr_t rva = 0xC7936D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPercentage"; using Fn = Fn_set_IsPercentage; };
    ::System::Void set_IsPercentage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LMJCAJNDODP_SET_ISPERCENTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LMJCAJNDODP_SET_ISPERCENTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LMJCAJNDODP) == 0x28, "LMJCAJNDODP size mismatch");
static_assert(offsetof(LMJCAJNDODP, m_Currency_k_u_BackingField) == 0x10, "LMJCAJNDODP.m_Currency_k_u_BackingField offset mismatch");
static_assert(offsetof(LMJCAJNDODP, m_Desc_k_u_BackingField) == 0x18, "LMJCAJNDODP.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(LMJCAJNDODP, m_IsShowCurrency_k_u_BackingField) == 0x20, "LMJCAJNDODP.m_IsShowCurrency_k_u_BackingField offset mismatch");
static_assert(offsetof(LMJCAJNDODP, m_IsPercentage_k_u_BackingField) == 0x21, "LMJCAJNDODP.m_IsPercentage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
