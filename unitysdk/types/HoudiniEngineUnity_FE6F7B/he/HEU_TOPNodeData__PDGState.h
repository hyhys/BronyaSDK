#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_TOPNodeData__PDGState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42173u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_TOPNodeData__PDGState : ::System::Int32 {
    NONE_ = 0,
    DIRTIED = 1,
    DIRTYING = 2,
    COOKING = 3,
    COOK_COMPLETE = 4,
    COOK_FAILED = 5,
};
static_assert(sizeof(HEU_TOPNodeData__PDGState) == 0x4, "HEU_TOPNodeData__PDGState enum size mismatch");
} // namespace HoudiniEngineUnity
