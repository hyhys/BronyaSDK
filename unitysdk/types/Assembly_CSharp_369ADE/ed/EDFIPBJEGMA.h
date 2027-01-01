#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EDFIPBJEGMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58560u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EDFIPBJEGMA_TypeDefinitionIndex = 58560u;
#pragma pack(push, 1)
class EDFIPBJEGMA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EDFIPBJEGMA) == 0x10, "EDFIPBJEGMA size mismatch");
UNITYSDK_DIAG_POP
