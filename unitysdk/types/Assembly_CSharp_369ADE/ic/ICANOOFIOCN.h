#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct ICANOOFIOCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68629u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICANOOFIOCN_TypeDefinitionIndex = 68629u;
#pragma pack(push, 1)
class ICANOOFIOCN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICANOOFIOCN) == 0x10, "ICANOOFIOCN size mismatch");
UNITYSDK_DIAG_POP
