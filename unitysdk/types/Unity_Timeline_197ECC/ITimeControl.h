#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/Playable.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableGraph.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct ITimeControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40434u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ITimeControl_TypeDefinitionIndex = 40434u;
#pragma pack(push, 1)
class ITimeControl : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ITimeControl) == 0x10, "ITimeControl size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
