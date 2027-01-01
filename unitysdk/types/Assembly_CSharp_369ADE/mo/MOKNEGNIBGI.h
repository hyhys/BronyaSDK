#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct MOKNEGNIBGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62185u;
    static constexpr ::std::size_t kSize = 0x34u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BBFOLEOPPPL = 0x0u;
    static constexpr ::std::size_t kField_HLENMDAPAGH = 0xCu;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x18u;
    static constexpr ::std::size_t kField_LLKCEKEOIME = 0x24u;
    static constexpr ::std::size_t kField_LAPJCIBMPIH = 0x30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOKNEGNIBGI_TypeDefinitionIndex = 62185u;
#pragma pack(push, 1)
struct MOKNEGNIBGI {
    ::UnityEngine::Vector3 BBFOLEOPPPL; // 0x0
    ::UnityEngine::Vector3 HLENMDAPAGH; // 0xC
    ::UnityEngine::Vector3 NKDECDGECFL; // 0x18
    ::UnityEngine::Vector3 LLKCEKEOIME; // 0x24
    ::System::Single LAPJCIBMPIH; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOKNEGNIBGI) == 0x34, "MOKNEGNIBGI size mismatch");
static_assert(offsetof(MOKNEGNIBGI, BBFOLEOPPPL) == 0x0, "MOKNEGNIBGI.BBFOLEOPPPL offset mismatch");
static_assert(offsetof(MOKNEGNIBGI, HLENMDAPAGH) == 0xC, "MOKNEGNIBGI.HLENMDAPAGH offset mismatch");
static_assert(offsetof(MOKNEGNIBGI, NKDECDGECFL) == 0x18, "MOKNEGNIBGI.NKDECDGECFL offset mismatch");
static_assert(offsetof(MOKNEGNIBGI, LLKCEKEOIME) == 0x24, "MOKNEGNIBGI.LLKCEKEOIME offset mismatch");
static_assert(offsetof(MOKNEGNIBGI, LAPJCIBMPIH) == 0x30, "MOKNEGNIBGI.LAPJCIBMPIH offset mismatch");
UNITYSDK_DIAG_POP
