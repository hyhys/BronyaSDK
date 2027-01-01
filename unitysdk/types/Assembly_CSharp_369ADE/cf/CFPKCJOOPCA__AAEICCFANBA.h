#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct CFPKCJOOPCA__AAEICCFANBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63482u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GIGBFNIOCPF = 0x0u;
    static constexpr ::std::size_t kField_IGDPLGAGAHF = 0xCu;
    static constexpr ::std::size_t kField_AGAJIPJKBFF = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFPKCJOOPCA__AAEICCFANBA_TypeDefinitionIndex = 63482u;
#pragma pack(push, 1)
struct CFPKCJOOPCA__AAEICCFANBA {
    ::UnityEngine::Vector3 GIGBFNIOCPF; // 0x0
    ::UnityEngine::Vector3 IGDPLGAGAHF; // 0xC
    ::RPG::GameCore::SmellPathEdge* AGAJIPJKBFF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFPKCJOOPCA__AAEICCFANBA) == 0x20, "CFPKCJOOPCA__AAEICCFANBA size mismatch");
static_assert(offsetof(CFPKCJOOPCA__AAEICCFANBA, GIGBFNIOCPF) == 0x0, "CFPKCJOOPCA__AAEICCFANBA.GIGBFNIOCPF offset mismatch");
static_assert(offsetof(CFPKCJOOPCA__AAEICCFANBA, IGDPLGAGAHF) == 0xC, "CFPKCJOOPCA__AAEICCFANBA.IGDPLGAGAHF offset mismatch");
static_assert(offsetof(CFPKCJOOPCA__AAEICCFANBA, AGAJIPJKBFF) == 0x18, "CFPKCJOOPCA__AAEICCFANBA.AGAJIPJKBFF offset mismatch");
UNITYSDK_DIAG_POP
