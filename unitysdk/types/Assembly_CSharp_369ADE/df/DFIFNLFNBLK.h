#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DFIFNLFNBLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70985u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DFIFNLFNBLK_TypeDefinitionIndex = 70985u;
#pragma pack(push, 1)
class DFIFNLFNBLK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DFIFNLFNBLK) == 0x10, "DFIFNLFNBLK size mismatch");
UNITYSDK_DIAG_POP
