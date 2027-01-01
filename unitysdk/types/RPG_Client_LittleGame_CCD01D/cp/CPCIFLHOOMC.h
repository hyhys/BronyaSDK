#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"

namespace offsets {
struct CPCIFLHOOMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44140u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICGKFDEILKA = 0x0u;
    static constexpr ::std::size_t kField_OLCHHDKKPLI = 0x10u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x20u;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPCIFLHOOMC_TypeDefinitionIndex = 44140u;
#pragma pack(push, 1)
struct CPCIFLHOOMC {
    ::UnityEngine::Quaternion ICGKFDEILKA; // 0x0
    ::UnityEngine::Quaternion OLCHHDKKPLI; // 0x10
    ::System::Single IEHPFADHJFD; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::AnimationCurve* NLIFDJHPHLP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPCIFLHOOMC) == 0x30, "CPCIFLHOOMC size mismatch");
static_assert(offsetof(CPCIFLHOOMC, ICGKFDEILKA) == 0x0, "CPCIFLHOOMC.ICGKFDEILKA offset mismatch");
static_assert(offsetof(CPCIFLHOOMC, OLCHHDKKPLI) == 0x10, "CPCIFLHOOMC.OLCHHDKKPLI offset mismatch");
static_assert(offsetof(CPCIFLHOOMC, IEHPFADHJFD) == 0x20, "CPCIFLHOOMC.IEHPFADHJFD offset mismatch");
static_assert(offsetof(CPCIFLHOOMC, NLIFDJHPHLP) == 0x28, "CPCIFLHOOMC.NLIFDJHPHLP offset mismatch");
UNITYSDK_DIAG_POP
