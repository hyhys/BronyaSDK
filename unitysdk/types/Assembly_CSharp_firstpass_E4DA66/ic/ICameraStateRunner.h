#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGCamera {
namespace offsets {
struct ICameraStateRunner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICameraStateRunner_TypeDefinitionIndex = 47810u;
#pragma pack(push, 1)
class ICameraStateRunner : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICameraStateRunner) == 0x10, "ICameraStateRunner size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
