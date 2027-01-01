#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ICHCIEDADNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44968u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCFIBKFGLCG = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICHCIEDADNP_TypeDefinitionIndex = 44968u;
#pragma pack(push, 1)
struct ICHCIEDADNP {
    ::System::Boolean PCFIBKFGLCG; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICHCIEDADNP) == 0x1, "ICHCIEDADNP size mismatch");
static_assert(offsetof(ICHCIEDADNP, PCFIBKFGLCG) == 0x0, "ICHCIEDADNP.PCFIBKFGLCG offset mismatch");
UNITYSDK_DIAG_POP
