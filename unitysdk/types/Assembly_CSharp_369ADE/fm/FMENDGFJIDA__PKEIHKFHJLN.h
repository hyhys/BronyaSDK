#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FMENDGFJIDA__PKEIHKFHJLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51752u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJJHPJKPPMH = 0x0u;
    static constexpr ::std::size_t kField_ALHNHNEBEAL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMENDGFJIDA__PKEIHKFHJLN_TypeDefinitionIndex = 51752u;
#pragma pack(push, 1)
struct FMENDGFJIDA__PKEIHKFHJLN {
    ::UnityEngine::Object* IJJHPJKPPMH; // 0x0
    ::UnityEngine::Object* ALHNHNEBEAL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMENDGFJIDA__PKEIHKFHJLN) == 0x10, "FMENDGFJIDA__PKEIHKFHJLN size mismatch");
static_assert(offsetof(FMENDGFJIDA__PKEIHKFHJLN, IJJHPJKPPMH) == 0x0, "FMENDGFJIDA__PKEIHKFHJLN.IJJHPJKPPMH offset mismatch");
static_assert(offsetof(FMENDGFJIDA__PKEIHKFHJLN, ALHNHNEBEAL) == 0x8, "FMENDGFJIDA__PKEIHKFHJLN.ALHNHNEBEAL offset mismatch");
UNITYSDK_DIAG_POP
