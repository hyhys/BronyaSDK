#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LOCEODGIPOD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOCEODGIPOD_TypeDefinitionIndex = 45901u;
#pragma pack(push, 1)
class LOCEODGIPOD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOCEODGIPOD) == 0x10, "LOCEODGIPOD size mismatch");
UNITYSDK_DIAG_POP
