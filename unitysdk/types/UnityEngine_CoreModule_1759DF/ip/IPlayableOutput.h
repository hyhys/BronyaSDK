#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableOutputHandle.h"

namespace UnityEngine::Playables {
namespace offsets {
struct IPlayableOutput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4926u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IPlayableOutput_TypeDefinitionIndex = 4926u;
#pragma pack(push, 1)
class IPlayableOutput : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IPlayableOutput) == 0x10, "IPlayableOutput size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Playables
