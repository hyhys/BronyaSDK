#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DACDFPKGELK_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define DACDFPKGELK_GET_MOTION_OFFSET UNITYSDK_OFFSET(0x1D30)

namespace offsets {
struct DACDFPKGELK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85353u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Motion_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Motion = 0x1D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DACDFPKGELK_TypeDefinitionIndex = 85353u;
#pragma pack(push, 1)
struct DACDFPKGELK {
    ::LEEEMFAEDLN* m_Motion_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LEEEMFAEDLN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LEEEMFAEDLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACDFPKGELK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LEEEMFAEDLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACDFPKGELK_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Motion = ::LEEEMFAEDLN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Motion { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Motion"; using Fn = Fn_get_Motion; };
    ::LEEEMFAEDLN* get_Motion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DACDFPKGELK_GET_MOTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LEEEMFAEDLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DACDFPKGELK_GET_MOTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DACDFPKGELK) == 0x8, "DACDFPKGELK size mismatch");
static_assert(offsetof(DACDFPKGELK, m_Motion_k_u_BackingField) == 0x0, "DACDFPKGELK.m_Motion_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
