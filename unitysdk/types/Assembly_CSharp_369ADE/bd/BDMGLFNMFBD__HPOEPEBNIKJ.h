#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BDMGLFNMFBD__HPOEPEBNIKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83798u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLFCABFPJHD = 0x0u;
    static constexpr ::std::size_t kField_DICDJJOJKGF = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDMGLFNMFBD__HPOEPEBNIKJ_TypeDefinitionIndex = 83798u;
#pragma pack(push, 1)
struct BDMGLFNMFBD__HPOEPEBNIKJ {
    ::FiveDimRenderingItem* NLFCABFPJHD; // 0x0
    ::UnityEngine::Transform* DICDJJOJKGF; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDMGLFNMFBD__HPOEPEBNIKJ) == 0x10, "BDMGLFNMFBD__HPOEPEBNIKJ size mismatch");
static_assert(offsetof(BDMGLFNMFBD__HPOEPEBNIKJ, NLFCABFPJHD) == 0x0, "BDMGLFNMFBD__HPOEPEBNIKJ.NLFCABFPJHD offset mismatch");
static_assert(offsetof(BDMGLFNMFBD__HPOEPEBNIKJ, DICDJJOJKGF) == 0x8, "BDMGLFNMFBD__HPOEPEBNIKJ.DICDJJOJKGF offset mismatch");
UNITYSDK_DIAG_POP
