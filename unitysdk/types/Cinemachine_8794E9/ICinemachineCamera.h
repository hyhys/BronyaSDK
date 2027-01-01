#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CameraState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace Cinemachine {
namespace offsets {
struct ICinemachineCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41426u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICinemachineCamera_TypeDefinitionIndex = 41426u;
#pragma pack(push, 1)
class ICinemachineCamera : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICinemachineCamera) == 0x10, "ICinemachineCamera size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
