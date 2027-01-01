#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAKGBLEMBLN_LBEDOHGAFHL_GET_VAL_OFFSET UNITYSDK_OFFSET(0xEC20)
#define EAKGBLEMBLN_LBEDOHGAFHL_SET_VAL_OFFSET UNITYSDK_OFFSET(0xB540)
#define EAKGBLEMBLN_LBEDOHGAFHL_PAGKOAEOLKA_OFFSET UNITYSDK_OFFSET(0x2832360)
#define EAKGBLEMBLN_LBEDOHGAFHL_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x28323C0)

namespace offsets {
struct EAKGBLEMBLN__LBEDOHGAFHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59267u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Val_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_Val = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_Val = 0xB540u;
    static constexpr ::std::uintptr_t kRva_PAGKOAEOLKA = 0x2832360u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x28323C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAKGBLEMBLN__LBEDOHGAFHL_TypeDefinitionIndex = 59267u;
#pragma pack(push, 1)
struct EAKGBLEMBLN__LBEDOHGAFHL {
    ::System::Int32 m_Val_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Val = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Val { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Val"; using Fn = Fn_get_Val; };
    ::System::Int32 get_Val(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_LBEDOHGAFHL_GET_VAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_LBEDOHGAFHL_GET_VAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Val = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Val { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Val"; using Fn = Fn_set_Val; };
    ::System::Void set_Val(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_LBEDOHGAFHL_SET_VAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_LBEDOHGAFHL_SET_VAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PAGKOAEOLKA = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PAGKOAEOLKA { static constexpr ::std::uintptr_t rva = 0x2832360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAGKOAEOLKA"; using Fn = Fn_PAGKOAEOLKA; };
    ::System::Boolean PAGKOAEOLKA(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_LBEDOHGAFHL_PAGKOAEOLKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_LBEDOHGAFHL_PAGKOAEOLKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x28323C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAKGBLEMBLN_LBEDOHGAFHL_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAKGBLEMBLN_LBEDOHGAFHL_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAKGBLEMBLN__LBEDOHGAFHL) == 0x4, "EAKGBLEMBLN__LBEDOHGAFHL size mismatch");
static_assert(offsetof(EAKGBLEMBLN__LBEDOHGAFHL, m_Val_k_u_BackingField) == 0x0, "EAKGBLEMBLN__LBEDOHGAFHL.m_Val_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
