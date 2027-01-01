#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BDOHIOEMGCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74728u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BDOHIOEMGCI_TypeDefinitionIndex = 74728u;
#pragma pack(push, 1)
class BDOHIOEMGCI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BDOHIOEMGCI) == 0x10, "BDOHIOEMGCI size mismatch");
UNITYSDK_DIAG_POP
