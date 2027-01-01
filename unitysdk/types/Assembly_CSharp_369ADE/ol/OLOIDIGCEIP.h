#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OLOIDIGCEIP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70462u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLOIDIGCEIP_TypeDefinitionIndex = 70462u;
#pragma pack(push, 1)
class OLOIDIGCEIP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLOIDIGCEIP) == 0x10, "OLOIDIGCEIP size mismatch");
UNITYSDK_DIAG_POP
