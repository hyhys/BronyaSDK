#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/de/DEBHBAOHHII.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DIKBMJBFOBG.h"

#define BFEOGBPMBFB_CTOR_OFFSET UNITYSDK_OFFSET(0x136E0)
#define BFEOGBPMBFB_GET_KEY_OFFSET UNITYSDK_OFFSET(0x13720)
#define BFEOGBPMBFB_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x13740)

namespace offsets {
struct BFEOGBPMBFB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64749u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Key_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField_m_Value_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x136E0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x13720u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x13740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFEOGBPMBFB_TypeDefinitionIndex = 64749u;
#pragma pack(push, 1)
struct BFEOGBPMBFB {
    ::DIKBMJBFOBG m_Key_k_u_BackingField; // 0x0
    ::DEBHBAOHHII m_Value_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DIKBMJBFOBG, ::DEBHBAOHHII, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x136E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DIKBMJBFOBG a1, ::DEBHBAOHHII a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFEOGBPMBFB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DIKBMJBFOBG, ::DEBHBAOHHII, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFEOGBPMBFB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Key = ::DIKBMJBFOBG (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x13720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::DIKBMJBFOBG get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFEOGBPMBFB_GET_KEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DIKBMJBFOBG (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFEOGBPMBFB_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Value = ::DEBHBAOHHII (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x13740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::DEBHBAOHHII get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFEOGBPMBFB_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DEBHBAOHHII (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFEOGBPMBFB_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFEOGBPMBFB) == 0x30, "BFEOGBPMBFB size mismatch");
static_assert(offsetof(BFEOGBPMBFB, m_Key_k_u_BackingField) == 0x0, "BFEOGBPMBFB.m_Key_k_u_BackingField offset mismatch");
static_assert(offsetof(BFEOGBPMBFB, m_Value_k_u_BackingField) == 0x18, "BFEOGBPMBFB.m_Value_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
