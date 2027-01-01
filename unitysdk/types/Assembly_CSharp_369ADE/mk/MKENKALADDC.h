#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MKENKALADDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKENKALADDC_TypeDefinitionIndex = 65010u;
#pragma pack(push, 1)
class MKENKALADDC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKENKALADDC) == 0x10, "MKENKALADDC size mismatch");
UNITYSDK_DIAG_POP
