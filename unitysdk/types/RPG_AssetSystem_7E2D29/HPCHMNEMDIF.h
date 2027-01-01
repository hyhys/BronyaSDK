#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HPCHMNEMDIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPCHMNEMDIF_TypeDefinitionIndex = 43096u;
#pragma pack(push, 1)
class HPCHMNEMDIF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPCHMNEMDIF) == 0x10, "HPCHMNEMDIF size mismatch");
UNITYSDK_DIAG_POP
