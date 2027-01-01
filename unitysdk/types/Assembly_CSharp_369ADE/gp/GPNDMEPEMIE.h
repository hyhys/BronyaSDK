#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GPNDMEPEMIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68552u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPNDMEPEMIE_TypeDefinitionIndex = 68552u;
#pragma pack(push, 1)
class GPNDMEPEMIE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPNDMEPEMIE) == 0x10, "GPNDMEPEMIE size mismatch");
UNITYSDK_DIAG_POP
