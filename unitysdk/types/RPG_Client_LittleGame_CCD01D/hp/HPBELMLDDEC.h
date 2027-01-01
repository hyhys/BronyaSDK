#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define HPBELMLDDEC_CTOR_OFFSET UNITYSDK_OFFSET(0x3ED0130)
#define HPBELMLDDEC_NPIIEBDOBAE_OFFSET UNITYSDK_OFFSET(0x3ED0190)

namespace offsets {
struct HPBELMLDDEC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45168u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAKMJDBLGKN = 0x0u;
    static constexpr ::std::size_t kField_NBHLHKJLOAE = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ED0130u;
    static constexpr ::std::uintptr_t kRva_NPIIEBDOBAE = 0x3ED0190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPBELMLDDEC_TypeDefinitionIndex = 45168u;
#pragma pack(push, 1)
struct HPBELMLDDEC {
    ::UnityEngine::Vector3 EAKMJDBLGKN; // 0x0
    ::UnityEngine::Vector3 NBHLHKJLOAE; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NOOHPODHIAA*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ED0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NOOHPODHIAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBELMLDDEC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOOHPODHIAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBELMLDDEC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPIIEBDOBAE = ::System::Void (*)(void*, ::NOOHPODHIAA*, const ::MethodInfo*);
    struct Hook_NPIIEBDOBAE { static constexpr ::std::uintptr_t rva = 0x3ED0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPIIEBDOBAE"; using Fn = Fn_NPIIEBDOBAE; };
    ::System::Void NPIIEBDOBAE(::NOOHPODHIAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPBELMLDDEC_NPIIEBDOBAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOOHPODHIAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPBELMLDDEC_NPIIEBDOBAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPBELMLDDEC) == 0x18, "HPBELMLDDEC size mismatch");
static_assert(offsetof(HPBELMLDDEC, EAKMJDBLGKN) == 0x0, "HPBELMLDDEC.EAKMJDBLGKN offset mismatch");
static_assert(offsetof(HPBELMLDDEC, NBHLHKJLOAE) == 0xC, "HPBELMLDDEC.NBHLHKJLOAE offset mismatch");
UNITYSDK_DIAG_POP
