#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PBEFEAJGFMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73010u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KJDGILCBKMD = 0x0u;
    static constexpr ::std::size_t kField_INAMFPIFPLN = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBEFEAJGFMA_TypeDefinitionIndex = 73010u;
#pragma pack(push, 1)
struct PBEFEAJGFMA {
    ::System::Int32 KJDGILCBKMD; // 0x0
    ::System::Int32 INAMFPIFPLN; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBEFEAJGFMA) == 0x8, "PBEFEAJGFMA size mismatch");
static_assert(offsetof(PBEFEAJGFMA, KJDGILCBKMD) == 0x0, "PBEFEAJGFMA.KJDGILCBKMD offset mismatch");
static_assert(offsetof(PBEFEAJGFMA, INAMFPIFPLN) == 0x4, "PBEFEAJGFMA.INAMFPIFPLN offset mismatch");
UNITYSDK_DIAG_POP
