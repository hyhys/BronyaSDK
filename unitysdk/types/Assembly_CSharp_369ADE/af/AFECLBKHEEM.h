#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct AFECLBKHEEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76282u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JKBOHHNAKBA = 0x0u;
    static constexpr ::std::size_t kField_PINEICNBOHA = 0x4u;
    static constexpr ::std::size_t kField_KIMMFHNBKBP = 0x8u;
    static constexpr ::std::size_t kField_CMPJMKOGHLM = 0xCu;
    static constexpr ::std::size_t kField_HCFBNHBMPLI = 0x10u;
    static constexpr ::std::size_t kField_AHPAJLHPMHG = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFECLBKHEEM_TypeDefinitionIndex = 76282u;
#pragma pack(push, 1)
struct AFECLBKHEEM {
    ::System::Int32 JKBOHHNAKBA; // 0x0
    ::System::Int32 PINEICNBOHA; // 0x4
    ::System::Int32 KIMMFHNBKBP; // 0x8
    ::System::Int32 CMPJMKOGHLM; // 0xC
    ::System::Int32 HCFBNHBMPLI; // 0x10
    ::System::Int32 AHPAJLHPMHG; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFECLBKHEEM) == 0x18, "AFECLBKHEEM size mismatch");
static_assert(offsetof(AFECLBKHEEM, JKBOHHNAKBA) == 0x0, "AFECLBKHEEM.JKBOHHNAKBA offset mismatch");
static_assert(offsetof(AFECLBKHEEM, PINEICNBOHA) == 0x4, "AFECLBKHEEM.PINEICNBOHA offset mismatch");
static_assert(offsetof(AFECLBKHEEM, KIMMFHNBKBP) == 0x8, "AFECLBKHEEM.KIMMFHNBKBP offset mismatch");
static_assert(offsetof(AFECLBKHEEM, CMPJMKOGHLM) == 0xC, "AFECLBKHEEM.CMPJMKOGHLM offset mismatch");
static_assert(offsetof(AFECLBKHEEM, HCFBNHBMPLI) == 0x10, "AFECLBKHEEM.HCFBNHBMPLI offset mismatch");
static_assert(offsetof(AFECLBKHEEM, AHPAJLHPMHG) == 0x14, "AFECLBKHEEM.AHPAJLHPMHG offset mismatch");
UNITYSDK_DIAG_POP
