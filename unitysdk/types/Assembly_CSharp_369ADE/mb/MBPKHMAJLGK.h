#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBPKHMAJLGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC89ACB0)
#define MBPKHMAJLGK_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xC89AC90)
#define MBPKHMAJLGK_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xC89ACA0)

namespace offsets {
struct MBPKHMAJLGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84478u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC89ACB0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0xC89AC90u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0xC89ACA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBPKHMAJLGK_TypeDefinitionIndex = 84478u;
#pragma pack(push, 1)
class MBPKHMAJLGK : public ::Il2CppObject {
public:
    ::JIGPGHCDBOE* m_Owner_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC89ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPKHMAJLGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPKHMAJLGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owner = ::JIGPGHCDBOE* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0xC89AC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::JIGPGHCDBOE* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPKHMAJLGK_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JIGPGHCDBOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPKHMAJLGK_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::JIGPGHCDBOE*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0xC89ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::JIGPGHCDBOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBPKHMAJLGK_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIGPGHCDBOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBPKHMAJLGK_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBPKHMAJLGK) == 0x18, "MBPKHMAJLGK size mismatch");
static_assert(offsetof(MBPKHMAJLGK, m_Owner_k_u_BackingField) == 0x10, "MBPKHMAJLGK.m_Owner_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
