#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Timeline {
namespace offsets {
struct ICustomTimelineClipGUI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40456u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICustomTimelineClipGUI_TypeDefinitionIndex = 40456u;
#pragma pack(push, 1)
class ICustomTimelineClipGUI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICustomTimelineClipGUI) == 0x10, "ICustomTimelineClipGUI size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Timeline
