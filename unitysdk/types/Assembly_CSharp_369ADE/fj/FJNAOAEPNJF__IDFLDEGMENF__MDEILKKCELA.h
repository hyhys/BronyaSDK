#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

namespace offsets {
struct FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60085u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMDLCBJOEDG = 0x0u;
    static constexpr ::std::size_t kField_OGOADCDDCIG = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA_TypeDefinitionIndex = 60085u;
#pragma pack(push, 1)
struct FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA {
    ::RPG::GameCore::FixPoint AMDLCBJOEDG; // 0x0
    ::RPG::GameCore::FixPoint OGOADCDDCIG; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA) == 0x10, "FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA size mismatch");
static_assert(offsetof(FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA, AMDLCBJOEDG) == 0x0, "FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA.AMDLCBJOEDG offset mismatch");
static_assert(offsetof(FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA, OGOADCDDCIG) == 0x8, "FJNAOAEPNJF__IDFLDEGMENF__MDEILKKCELA.OGOADCDDCIG offset mismatch");
UNITYSDK_DIAG_POP
