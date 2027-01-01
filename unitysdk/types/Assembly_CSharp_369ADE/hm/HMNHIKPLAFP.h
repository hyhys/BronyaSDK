#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct HMNHIKPLAFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60155u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DAGJMMLPOPI = 0x0u;
    static constexpr ::std::size_t kField_BBLMHDHEOBK = 0xCu;
    static constexpr ::std::size_t kField_KEBKKCFMOOI = 0x24u;
    static constexpr ::std::size_t kField_NKGKCFGIPLA = 0x28u;
    static constexpr ::std::size_t kField_CPNMDAMNJEG = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMNHIKPLAFP_TypeDefinitionIndex = 60155u;
#pragma pack(push, 1)
struct HMNHIKPLAFP {
    ::UnityEngine::Vector3 DAGJMMLPOPI; // 0x0
    ::UnityEngine::Bounds BBLMHDHEOBK; // 0xC
    ::System::Boolean KEBKKCFMOOI; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::Il2CppList<::UnityEngine::Vector3>* NKGKCFGIPLA; // 0x28
    ::System::Boolean CPNMDAMNJEG; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMNHIKPLAFP) == 0x38, "HMNHIKPLAFP size mismatch");
static_assert(offsetof(HMNHIKPLAFP, DAGJMMLPOPI) == 0x0, "HMNHIKPLAFP.DAGJMMLPOPI offset mismatch");
static_assert(offsetof(HMNHIKPLAFP, BBLMHDHEOBK) == 0xC, "HMNHIKPLAFP.BBLMHDHEOBK offset mismatch");
static_assert(offsetof(HMNHIKPLAFP, KEBKKCFMOOI) == 0x24, "HMNHIKPLAFP.KEBKKCFMOOI offset mismatch");
static_assert(offsetof(HMNHIKPLAFP, NKGKCFGIPLA) == 0x28, "HMNHIKPLAFP.NKGKCFGIPLA offset mismatch");
static_assert(offsetof(HMNHIKPLAFP, CPNMDAMNJEG) == 0x30, "HMNHIKPLAFP.CPNMDAMNJEG offset mismatch");
UNITYSDK_DIAG_POP
