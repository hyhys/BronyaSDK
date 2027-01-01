#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct HGDKJNOGJCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78642u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEDFLGGDHDP = 0x0u;
    static constexpr ::std::size_t kField_OEELKOMPNIM = 0x8u;
    static constexpr ::std::size_t kField_AAGBLKOLIGF = 0x10u;
    static constexpr ::std::size_t kField_IAEADDEKAAB = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGDKJNOGJCA_TypeDefinitionIndex = 78642u;
#pragma pack(push, 1)
struct HGDKJNOGJCA {
    ::RPG::GameCore::FixPoint PEDFLGGDHDP; // 0x0
    ::RPG::GameCore::FixPoint OEELKOMPNIM; // 0x8
    ::RPG::GameCore::FixPoint AAGBLKOLIGF; // 0x10
    ::RPG::GameCore::FixPoint IAEADDEKAAB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGDKJNOGJCA) == 0x20, "HGDKJNOGJCA size mismatch");
static_assert(offsetof(HGDKJNOGJCA, PEDFLGGDHDP) == 0x0, "HGDKJNOGJCA.PEDFLGGDHDP offset mismatch");
static_assert(offsetof(HGDKJNOGJCA, OEELKOMPNIM) == 0x8, "HGDKJNOGJCA.OEELKOMPNIM offset mismatch");
static_assert(offsetof(HGDKJNOGJCA, AAGBLKOLIGF) == 0x10, "HGDKJNOGJCA.AAGBLKOLIGF offset mismatch");
static_assert(offsetof(HGDKJNOGJCA, IAEADDEKAAB) == 0x18, "HGDKJNOGJCA.IAEADDEKAAB offset mismatch");
UNITYSDK_DIAG_POP
