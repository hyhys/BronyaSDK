#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define OAEFCEJAING_CTOR_OFFSET UNITYSDK_OFFSET(0x3ECCF40)
#define OAEFCEJAING_NPIIEBDOBAE_OFFSET UNITYSDK_OFFSET(0x3ECD010)

namespace offsets {
struct OAEFCEJAING_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45085u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAFKLIGGIJI = 0x0u;
    static constexpr ::std::size_t kField_ACNJKGHFLDM = 0xCu;
    static constexpr ::std::size_t kField_EAKMJDBLGKN = 0x18u;
    static constexpr ::std::size_t kField_CBFFDLFAHOD = 0x24u;
    static constexpr ::std::size_t kField_NBHLHKJLOAE = 0x30u;
    static constexpr ::std::size_t kField_PPABJFCONGJ = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3ECCF40u;
    static constexpr ::std::uintptr_t kRva_NPIIEBDOBAE = 0x3ECD010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OAEFCEJAING_TypeDefinitionIndex = 45085u;
#pragma pack(push, 1)
struct OAEFCEJAING {
    ::UnityEngine::Vector3 MAFKLIGGIJI; // 0x0
    ::UnityEngine::Vector3 ACNJKGHFLDM; // 0xC
    ::UnityEngine::Vector3 EAKMJDBLGKN; // 0x18
    ::UnityEngine::Vector3 CBFFDLFAHOD; // 0x24
    ::UnityEngine::Vector3 NBHLHKJLOAE; // 0x30
    ::UnityEngine::Vector3 PPABJFCONGJ; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3ECCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEFCEJAING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEFCEJAING_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPIIEBDOBAE = ::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_NPIIEBDOBAE { static constexpr ::std::uintptr_t rva = 0x3ECD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPIIEBDOBAE"; using Fn = Fn_NPIIEBDOBAE; };
    ::System::Void NPIIEBDOBAE(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OAEFCEJAING_NPIIEBDOBAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OAEFCEJAING_NPIIEBDOBAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OAEFCEJAING) == 0x48, "OAEFCEJAING size mismatch");
static_assert(offsetof(OAEFCEJAING, MAFKLIGGIJI) == 0x0, "OAEFCEJAING.MAFKLIGGIJI offset mismatch");
static_assert(offsetof(OAEFCEJAING, ACNJKGHFLDM) == 0xC, "OAEFCEJAING.ACNJKGHFLDM offset mismatch");
static_assert(offsetof(OAEFCEJAING, EAKMJDBLGKN) == 0x18, "OAEFCEJAING.EAKMJDBLGKN offset mismatch");
static_assert(offsetof(OAEFCEJAING, CBFFDLFAHOD) == 0x24, "OAEFCEJAING.CBFFDLFAHOD offset mismatch");
static_assert(offsetof(OAEFCEJAING, NBHLHKJLOAE) == 0x30, "OAEFCEJAING.NBHLHKJLOAE offset mismatch");
static_assert(offsetof(OAEFCEJAING, PPABJFCONGJ) == 0x3C, "OAEFCEJAING.PPABJFCONGJ offset mismatch");
UNITYSDK_DIAG_POP
