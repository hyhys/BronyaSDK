#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct MLFEHGAFNBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77335u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLDLLPECLCH = 0x0u;
    static constexpr ::std::size_t kField_BHCMCMADHBF = 0x4u;
    static constexpr ::std::size_t kField_CLJEBKODGHK = 0x10u;
    static constexpr ::std::size_t kField_OBJOJMJDGMI = 0x18u;
    static constexpr ::std::size_t kField_AHEEAFKFALM = 0x20u;
    static constexpr ::std::size_t kField_GJDJFANOAEP = 0x28u;
    static constexpr ::std::size_t kField_HLFEMFMHOJL = 0x2Cu;
    static constexpr ::std::size_t kField_HNKFDNPJAIB = 0x2Du;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLFEHGAFNBE_TypeDefinitionIndex = 77335u;
#pragma pack(push, 1)
struct MLFEHGAFNBE {
    ::System::Boolean NLDLLPECLCH; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 BHCMCMADHBF; // 0x4
    ::System::Action* CLJEBKODGHK; // 0x10
    ::Il2CppObject* OBJOJMJDGMI; // 0x18
    ::System::Action* AHEEAFKFALM; // 0x20
    ::System::Int32 GJDJFANOAEP; // 0x28
    ::System::Boolean HLFEMFMHOJL; // 0x2C
    ::System::Boolean HNKFDNPJAIB; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLFEHGAFNBE) == 0x30, "MLFEHGAFNBE size mismatch");
static_assert(offsetof(MLFEHGAFNBE, NLDLLPECLCH) == 0x0, "MLFEHGAFNBE.NLDLLPECLCH offset mismatch");
static_assert(offsetof(MLFEHGAFNBE, BHCMCMADHBF) == 0x4, "MLFEHGAFNBE.BHCMCMADHBF offset mismatch");
static_assert(offsetof(MLFEHGAFNBE, CLJEBKODGHK) == 0x10, "MLFEHGAFNBE.CLJEBKODGHK offset mismatch");
static_assert(offsetof(MLFEHGAFNBE, OBJOJMJDGMI) == 0x18, "MLFEHGAFNBE.OBJOJMJDGMI offset mismatch");
static_assert(offsetof(MLFEHGAFNBE, AHEEAFKFALM) == 0x20, "MLFEHGAFNBE.AHEEAFKFALM offset mismatch");
static_assert(offsetof(MLFEHGAFNBE, GJDJFANOAEP) == 0x28, "MLFEHGAFNBE.GJDJFANOAEP offset mismatch");
static_assert(offsetof(MLFEHGAFNBE, HLFEMFMHOJL) == 0x2C, "MLFEHGAFNBE.HLFEMFMHOJL offset mismatch");
static_assert(offsetof(MLFEHGAFNBE, HNKFDNPJAIB) == 0x2D, "MLFEHGAFNBE.HNKFDNPJAIB offset mismatch");
UNITYSDK_DIAG_POP
