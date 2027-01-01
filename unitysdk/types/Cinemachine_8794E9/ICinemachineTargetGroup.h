#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/BoundingSphere.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

namespace Cinemachine {
namespace offsets {
struct ICinemachineTargetGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41346u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICinemachineTargetGroup_TypeDefinitionIndex = 41346u;
#pragma pack(push, 1)
class ICinemachineTargetGroup : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICinemachineTargetGroup) == 0x10, "ICinemachineTargetGroup size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
