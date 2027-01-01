#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EJCLAFODBMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84894u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJCLAFODBMD_TypeDefinitionIndex = 84894u;
#pragma pack(push, 1)
class EJCLAFODBMD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJCLAFODBMD) == 0x10, "EJCLAFODBMD size mismatch");
UNITYSDK_DIAG_POP
