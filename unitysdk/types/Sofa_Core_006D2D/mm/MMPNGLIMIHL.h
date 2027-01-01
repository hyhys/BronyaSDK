#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MMPNGLIMIHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46075u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMPNGLIMIHL_TypeDefinitionIndex = 46075u;
#pragma pack(push, 1)
class MMPNGLIMIHL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMPNGLIMIHL) == 0x10, "MMPNGLIMIHL size mismatch");
UNITYSDK_DIAG_POP
