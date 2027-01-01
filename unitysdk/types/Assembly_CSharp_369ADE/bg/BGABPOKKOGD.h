#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BGABPOKKOGD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75372u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDJAGLAGAIL = 0x0u;
    static constexpr ::std::size_t kField_PAFIPEIPNHA = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGABPOKKOGD_TypeDefinitionIndex = 75372u;
#pragma pack(push, 1)
struct BGABPOKKOGD {
    ::System::Boolean LDJAGLAGAIL; // 0x0
    ::System::Boolean PAFIPEIPNHA; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGABPOKKOGD) == 0x2, "BGABPOKKOGD size mismatch");
static_assert(offsetof(BGABPOKKOGD, LDJAGLAGAIL) == 0x0, "BGABPOKKOGD.LDJAGLAGAIL offset mismatch");
static_assert(offsetof(BGABPOKKOGD, PAFIPEIPNHA) == 0x1, "BGABPOKKOGD.PAFIPEIPNHA offset mismatch");
UNITYSDK_DIAG_POP
