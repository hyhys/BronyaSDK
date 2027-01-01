#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IHLAMPEMMMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61422u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBOBKJHBHBK = 0x0u;
    static constexpr ::std::size_t kField_BKIKMIIPEHA = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHLAMPEMMMC_TypeDefinitionIndex = 61422u;
#pragma pack(push, 1)
struct IHLAMPEMMMC {
    ::RPG::GameCore::GameEntity* IBOBKJHBHBK; // 0x0
    ::System::Boolean BKIKMIIPEHA; // 0x8
    ::std::uint8_t _tail_pad_0x9[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHLAMPEMMMC) == 0x10, "IHLAMPEMMMC size mismatch");
static_assert(offsetof(IHLAMPEMMMC, IBOBKJHBHBK) == 0x0, "IHLAMPEMMMC.IBOBKJHBHBK offset mismatch");
static_assert(offsetof(IHLAMPEMMMC, BKIKMIIPEHA) == 0x8, "IHLAMPEMMMC.BKIKMIIPEHA offset mismatch");
UNITYSDK_DIAG_POP
