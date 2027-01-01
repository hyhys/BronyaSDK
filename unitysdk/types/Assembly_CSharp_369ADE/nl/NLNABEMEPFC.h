#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct NLNABEMEPFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62316u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLNABEMEPFC_TypeDefinitionIndex = 62316u;
#pragma pack(push, 1)
class NLNABEMEPFC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLNABEMEPFC) == 0x10, "NLNABEMEPFC size mismatch");
UNITYSDK_DIAG_POP
