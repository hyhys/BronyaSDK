#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fp/FPJDAJBKDMN.h"

#define GCACCBNIGKA_CTOR_OFFSET UNITYSDK_OFFSET(0x3077F10)
#define GCACCBNIGKA_GET_INTENT_OFFSET UNITYSDK_OFFSET(0x3077F20)

namespace offsets {
struct GCACCBNIGKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64756u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Intent_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3077F10u;
    static constexpr ::std::uintptr_t kRva_get_Intent = 0x3077F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCACCBNIGKA_TypeDefinitionIndex = 64756u;
#pragma pack(push, 1)
struct GCACCBNIGKA {
    ::FPJDAJBKDMN m_Intent_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FPJDAJBKDMN, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3077F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FPJDAJBKDMN a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCACCBNIGKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FPJDAJBKDMN, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCACCBNIGKA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Intent = ::FPJDAJBKDMN (*)(void*, const ::MethodInfo*);
    struct Hook_get_Intent { static constexpr ::std::uintptr_t rva = 0x3077F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Intent"; using Fn = Fn_get_Intent; };
    ::FPJDAJBKDMN get_Intent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCACCBNIGKA_GET_INTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FPJDAJBKDMN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCACCBNIGKA_GET_INTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCACCBNIGKA) == 0x14, "GCACCBNIGKA size mismatch");
static_assert(offsetof(GCACCBNIGKA, m_Intent_k_u_BackingField) == 0x0, "GCACCBNIGKA.m_Intent_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
