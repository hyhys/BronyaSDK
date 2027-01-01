#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IGFHJKNOMDK_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define IGFHJKNOMDK_GET_STATE_OFFSET UNITYSDK_OFFSET(0x1D30)

namespace offsets {
struct IGFHJKNOMDK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82641u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_State_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0x1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGFHJKNOMDK_TypeDefinitionIndex = 82641u;
#pragma pack(push, 1)
struct IGFHJKNOMDK {
    ::NKGBCJLMIMA* m_State_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NKGBCJLMIMA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NKGBCJLMIMA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGFHJKNOMDK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKGBCJLMIMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGFHJKNOMDK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_State = ::NKGBCJLMIMA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::NKGBCJLMIMA* get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGFHJKNOMDK_GET_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKGBCJLMIMA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGFHJKNOMDK_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGFHJKNOMDK) == 0x8, "IGFHJKNOMDK size mismatch");
static_assert(offsetof(IGFHJKNOMDK, m_State_k_u_BackingField) == 0x0, "IGFHJKNOMDK.m_State_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
