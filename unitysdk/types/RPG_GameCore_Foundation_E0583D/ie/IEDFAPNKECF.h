#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

namespace offsets {
struct IEDFAPNKECF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6217u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKGOJAIIACG = 0x0u;
    static constexpr ::std::size_t kField_OAJHFAEEDKD = 0xCu;
    static constexpr ::std::size_t kField_FDIEBKCGFOP = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEDFAPNKECF_TypeDefinitionIndex = 6217u;
#pragma pack(push, 1)
struct IEDFAPNKECF {
    ::RPG::MVector3 FKGOJAIIACG; // 0x0
    ::RPG::MVector3 OAJHFAEEDKD; // 0xC
    ::System::Single FDIEBKCGFOP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEDFAPNKECF) == 0x1C, "IEDFAPNKECF size mismatch");
static_assert(offsetof(IEDFAPNKECF, FKGOJAIIACG) == 0x0, "IEDFAPNKECF.FKGOJAIIACG offset mismatch");
static_assert(offsetof(IEDFAPNKECF, OAJHFAEEDKD) == 0xC, "IEDFAPNKECF.OAJHFAEEDKD offset mismatch");
static_assert(offsetof(IEDFAPNKECF, FDIEBKCGFOP) == 0x18, "IEDFAPNKECF.FDIEBKCGFOP offset mismatch");
UNITYSDK_DIAG_POP
