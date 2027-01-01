#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PICEIOANCAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82617u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PICEIOANCAD_TypeDefinitionIndex = 82617u;
#pragma pack(push, 1)
class PICEIOANCAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PICEIOANCAD) == 0x10, "PICEIOANCAD size mismatch");
UNITYSDK_DIAG_POP
