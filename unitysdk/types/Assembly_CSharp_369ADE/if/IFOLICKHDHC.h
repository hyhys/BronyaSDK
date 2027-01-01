#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IFOLICKHDHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56501u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFOLICKHDHC_TypeDefinitionIndex = 56501u;
#pragma pack(push, 1)
class IFOLICKHDHC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFOLICKHDHC) == 0x10, "IFOLICKHDHC size mismatch");
UNITYSDK_DIAG_POP
