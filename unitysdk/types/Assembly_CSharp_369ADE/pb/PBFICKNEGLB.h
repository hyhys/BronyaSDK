#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct PBFICKNEGLB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76858u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJHDBLGLCMN = 0x0u;
    static constexpr ::std::size_t kField_FPINAFPKKOM = 0xCu;
    static constexpr ::std::size_t kField_DNOBGFPPFLI = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBFICKNEGLB_TypeDefinitionIndex = 76858u;
#pragma pack(push, 1)
struct PBFICKNEGLB {
    ::UnityEngine::Vector3 IJHDBLGLCMN; // 0x0
    ::UnityEngine::Vector3 FPINAFPKKOM; // 0xC
    ::UnityEngine::Vector3 DNOBGFPPFLI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBFICKNEGLB) == 0x24, "PBFICKNEGLB size mismatch");
static_assert(offsetof(PBFICKNEGLB, IJHDBLGLCMN) == 0x0, "PBFICKNEGLB.IJHDBLGLCMN offset mismatch");
static_assert(offsetof(PBFICKNEGLB, FPINAFPKKOM) == 0xC, "PBFICKNEGLB.FPINAFPKKOM offset mismatch");
static_assert(offsetof(PBFICKNEGLB, DNOBGFPPFLI) == 0x18, "PBFICKNEGLB.DNOBGFPPFLI offset mismatch");
UNITYSDK_DIAG_POP
