#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EBCNIEDNEAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBCNIEDNEAF_TypeDefinitionIndex = 43125u;
#pragma pack(push, 1)
class EBCNIEDNEAF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EBCNIEDNEAF) == 0x10, "EBCNIEDNEAF size mismatch");
UNITYSDK_DIAG_POP
