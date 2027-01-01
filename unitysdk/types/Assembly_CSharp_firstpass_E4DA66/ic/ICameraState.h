#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ca/CameraStateData.h"

namespace RPGCamera {
namespace offsets {
struct ICameraState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47800u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICameraState_TypeDefinitionIndex = 47800u;
#pragma pack(push, 1)
class ICameraState : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICameraState) == 0x10, "ICameraState size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGCamera
