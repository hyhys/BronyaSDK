#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MIHPAKHLACK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74970u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIHPAKHLACK_TypeDefinitionIndex = 74970u;
#pragma pack(push, 1)
class MIHPAKHLACK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIHPAKHLACK) == 0x10, "MIHPAKHLACK size mismatch");
UNITYSDK_DIAG_POP
