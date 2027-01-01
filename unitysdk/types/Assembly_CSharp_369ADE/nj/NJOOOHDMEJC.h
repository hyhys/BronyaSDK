#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct NJOOOHDMEJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50837u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x0u;
    static constexpr ::std::size_t kField_CPOIAGGMPCL = 0xCu;
    static constexpr ::std::size_t kField_LBBEKMANOBI = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJOOOHDMEJC_TypeDefinitionIndex = 50837u;
#pragma pack(push, 1)
struct NJOOOHDMEJC {
    ::UnityEngine::Vector3 PECPBEOHOJC; // 0x0
    ::UnityEngine::Vector3 CPOIAGGMPCL; // 0xC
    ::UnityEngine::Vector3 LBBEKMANOBI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJOOOHDMEJC) == 0x24, "NJOOOHDMEJC size mismatch");
static_assert(offsetof(NJOOOHDMEJC, PECPBEOHOJC) == 0x0, "NJOOOHDMEJC.PECPBEOHOJC offset mismatch");
static_assert(offsetof(NJOOOHDMEJC, CPOIAGGMPCL) == 0xC, "NJOOOHDMEJC.CPOIAGGMPCL offset mismatch");
static_assert(offsetof(NJOOOHDMEJC, LBBEKMANOBI) == 0x18, "NJOOOHDMEJC.LBBEKMANOBI offset mismatch");
UNITYSDK_DIAG_POP
