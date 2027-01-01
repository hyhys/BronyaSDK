#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IEMDNENKNDF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEMDNENKNDF_TypeDefinitionIndex = 54159u;
#pragma pack(push, 1)
class IEMDNENKNDF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEMDNENKNDF) == 0x10, "IEMDNENKNDF size mismatch");
UNITYSDK_DIAG_POP
