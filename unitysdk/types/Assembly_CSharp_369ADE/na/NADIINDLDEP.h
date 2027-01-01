#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NADIINDLDEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77406u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NADIINDLDEP_TypeDefinitionIndex = 77406u;
#pragma pack(push, 1)
class NADIINDLDEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NADIINDLDEP) == 0x10, "NADIINDLDEP size mismatch");
UNITYSDK_DIAG_POP
