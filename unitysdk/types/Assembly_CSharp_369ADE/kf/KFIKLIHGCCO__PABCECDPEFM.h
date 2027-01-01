#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3Int.h"

namespace offsets {
struct KFIKLIHGCCO__PABCECDPEFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53944u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FLFCIEIFIKO = 0x0u;
    static constexpr ::std::size_t kField_PILCJGGMJLI = 0xCu;
    static constexpr ::std::size_t kField_JKFKEJHIPFM = 0x10u;
    static constexpr ::std::size_t kField_FLLKOLEFNMG = 0x14u;
    static constexpr ::std::size_t kField_MFDEGPMABFJ = 0x18u;
    static constexpr ::std::size_t kField_DDGBPELMOGO = 0x1Cu;
    static constexpr ::std::size_t kField_NDFPBNPAHNA = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFIKLIHGCCO__PABCECDPEFM_TypeDefinitionIndex = 53944u;
#pragma pack(push, 1)
struct KFIKLIHGCCO__PABCECDPEFM {
    ::UnityEngine::Vector3Int FLFCIEIFIKO; // 0x0
    ::System::Int32 PILCJGGMJLI; // 0xC
    ::System::Single JKFKEJHIPFM; // 0x10
    ::System::Single FLLKOLEFNMG; // 0x14
    ::System::Single MFDEGPMABFJ; // 0x18
    ::UnityEngine::Vector3 DDGBPELMOGO; // 0x1C
    ::UnityEngine::Vector3 NDFPBNPAHNA; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFIKLIHGCCO__PABCECDPEFM) == 0x34, "KFIKLIHGCCO__PABCECDPEFM size mismatch");
static_assert(offsetof(KFIKLIHGCCO__PABCECDPEFM, FLFCIEIFIKO) == 0x0, "KFIKLIHGCCO__PABCECDPEFM.FLFCIEIFIKO offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PABCECDPEFM, PILCJGGMJLI) == 0xC, "KFIKLIHGCCO__PABCECDPEFM.PILCJGGMJLI offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PABCECDPEFM, JKFKEJHIPFM) == 0x10, "KFIKLIHGCCO__PABCECDPEFM.JKFKEJHIPFM offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PABCECDPEFM, FLLKOLEFNMG) == 0x14, "KFIKLIHGCCO__PABCECDPEFM.FLLKOLEFNMG offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PABCECDPEFM, MFDEGPMABFJ) == 0x18, "KFIKLIHGCCO__PABCECDPEFM.MFDEGPMABFJ offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PABCECDPEFM, DDGBPELMOGO) == 0x1C, "KFIKLIHGCCO__PABCECDPEFM.DDGBPELMOGO offset mismatch");
static_assert(offsetof(KFIKLIHGCCO__PABCECDPEFM, NDFPBNPAHNA) == 0x28, "KFIKLIHGCCO__PABCECDPEFM.NDFPBNPAHNA offset mismatch");
UNITYSDK_DIAG_POP
