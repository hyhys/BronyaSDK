#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HIOAMIPNLIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIOAMIPNLIN_TypeDefinitionIndex = 56732u;
#pragma pack(push, 1)
class HIOAMIPNLIN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIOAMIPNLIN) == 0x10, "HIOAMIPNLIN size mismatch");
UNITYSDK_DIAG_POP
