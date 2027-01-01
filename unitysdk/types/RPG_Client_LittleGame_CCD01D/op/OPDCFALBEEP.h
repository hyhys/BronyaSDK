#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OPDCFALBEEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45335u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KFDGGLLIKCB = 0x0u;
    static constexpr ::std::size_t kField_DIBNINJBFHN = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPDCFALBEEP_TypeDefinitionIndex = 45335u;
#pragma pack(push, 1)
struct OPDCFALBEEP {
    ::System::Boolean KFDGGLLIKCB; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Single DIBNINJBFHN; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPDCFALBEEP) == 0x8, "OPDCFALBEEP size mismatch");
static_assert(offsetof(OPDCFALBEEP, KFDGGLLIKCB) == 0x0, "OPDCFALBEEP.KFDGGLLIKCB offset mismatch");
static_assert(offsetof(OPDCFALBEEP, DIBNINJBFHN) == 0x4, "OPDCFALBEEP.DIBNINJBFHN offset mismatch");
UNITYSDK_DIAG_POP
