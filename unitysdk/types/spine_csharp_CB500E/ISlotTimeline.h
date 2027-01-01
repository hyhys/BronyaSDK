#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine {
namespace offsets {
struct ISlotTimeline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41187u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISlotTimeline_TypeDefinitionIndex = 41187u;
#pragma pack(push, 1)
class ISlotTimeline : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISlotTimeline) == 0x10, "ISlotTimeline size mismatch");
UNITYSDK_DIAG_POP
} // namespace Spine
