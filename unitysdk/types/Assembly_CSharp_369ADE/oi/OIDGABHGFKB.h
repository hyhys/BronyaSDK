#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

namespace offsets {
struct OIDGABHGFKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77091u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKJOPLBOFAG = 0x0u;
    static constexpr ::std::size_t kField_IMODIGMNLAI = 0x8u;
    static constexpr ::std::size_t kField_OCBNOHMAEND = 0x10u;
    static constexpr ::std::size_t kField_DMDLMAHKKAA = 0x18u;
    static constexpr ::std::size_t kField_KMJEPEMIDFJ = 0x20u;
    static constexpr ::std::size_t kField_FEMFCJCKOKC = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIDGABHGFKB_TypeDefinitionIndex = 77091u;
#pragma pack(push, 1)
struct OIDGABHGFKB {
    ::UnityEngine::Vector2Int EKJOPLBOFAG; // 0x0
    ::UnityEngine::Vector2 IMODIGMNLAI; // 0x8
    ::UnityEngine::Vector2 OCBNOHMAEND; // 0x10
    ::UnityEngine::Vector2 DMDLMAHKKAA; // 0x18
    ::UnityEngine::Vector2 KMJEPEMIDFJ; // 0x20
    ::UnityEngine::Vector2Int FEMFCJCKOKC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIDGABHGFKB) == 0x30, "OIDGABHGFKB size mismatch");
static_assert(offsetof(OIDGABHGFKB, EKJOPLBOFAG) == 0x0, "OIDGABHGFKB.EKJOPLBOFAG offset mismatch");
static_assert(offsetof(OIDGABHGFKB, IMODIGMNLAI) == 0x8, "OIDGABHGFKB.IMODIGMNLAI offset mismatch");
static_assert(offsetof(OIDGABHGFKB, OCBNOHMAEND) == 0x10, "OIDGABHGFKB.OCBNOHMAEND offset mismatch");
static_assert(offsetof(OIDGABHGFKB, DMDLMAHKKAA) == 0x18, "OIDGABHGFKB.DMDLMAHKKAA offset mismatch");
static_assert(offsetof(OIDGABHGFKB, KMJEPEMIDFJ) == 0x20, "OIDGABHGFKB.KMJEPEMIDFJ offset mismatch");
static_assert(offsetof(OIDGABHGFKB, FEMFCJCKOKC) == 0x28, "OIDGABHGFKB.FEMFCJCKOKC offset mismatch");
UNITYSDK_DIAG_POP
