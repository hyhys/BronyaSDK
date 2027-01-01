#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DGOAGABJAPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58164u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DGOAGABJAPC_TypeDefinitionIndex = 58164u;
#pragma pack(push, 1)
struct DGOAGABJAPC {
    ::RPG::GameCore::TeamDataComponent* MCLLALGABAB; // 0x0
    ::System::Int32 GMDBHJKEAEI; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DGOAGABJAPC) == 0x10, "DGOAGABJAPC size mismatch");
static_assert(offsetof(DGOAGABJAPC, MCLLALGABAB) == 0x0, "DGOAGABJAPC.MCLLALGABAB offset mismatch");
static_assert(offsetof(DGOAGABJAPC, GMDBHJKEAEI) == 0x8, "DGOAGABJAPC.GMDBHJKEAEI offset mismatch");
UNITYSDK_DIAG_POP
