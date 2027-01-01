#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IEAPGLLPMBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70231u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEAPGLLPMBK_TypeDefinitionIndex = 70231u;
#pragma pack(push, 1)
class IEAPGLLPMBK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEAPGLLPMBK) == 0x10, "IEAPGLLPMBK size mismatch");
UNITYSDK_DIAG_POP
