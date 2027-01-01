#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

namespace UnityEngine::UI {
namespace offsets {
struct IClippable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6725u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IClippable_TypeDefinitionIndex = 6725u;
#pragma pack(push, 1)
class IClippable : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IClippable) == 0x10, "IClippable size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
