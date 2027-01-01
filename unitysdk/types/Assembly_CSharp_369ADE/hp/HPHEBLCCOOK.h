#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HPHEBLCCOOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59251u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x0u;
    static constexpr ::std::size_t kField_EKIFBHJOKFH = 0x8u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPHEBLCCOOK_TypeDefinitionIndex = 59251u;
#pragma pack(push, 1)
struct HPHEBLCCOOK {
    ::RPG::GameCore::TeamDataComponent* MCLLALGABAB; // 0x0
    ::RPG::GameCore::TurnBasedModifierInstance* EKIFBHJOKFH; // 0x8
    ::System::Int32 HCDEOKNIGKG; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPHEBLCCOOK) == 0x18, "HPHEBLCCOOK size mismatch");
static_assert(offsetof(HPHEBLCCOOK, MCLLALGABAB) == 0x0, "HPHEBLCCOOK.MCLLALGABAB offset mismatch");
static_assert(offsetof(HPHEBLCCOOK, EKIFBHJOKFH) == 0x8, "HPHEBLCCOOK.EKIFBHJOKFH offset mismatch");
static_assert(offsetof(HPHEBLCCOOK, HCDEOKNIGKG) == 0x10, "HPHEBLCCOOK.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
