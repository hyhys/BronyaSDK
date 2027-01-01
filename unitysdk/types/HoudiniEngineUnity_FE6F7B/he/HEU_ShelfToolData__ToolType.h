#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ShelfToolData__ToolType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42295u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_ShelfToolData__ToolType : ::System::Int32 {
    GENERATOR = 0,
    OPERATOR_SINGLE = 1,
    OPERATOR_MULTI = 2,
    BATCH = 3,
};
static_assert(sizeof(HEU_ShelfToolData__ToolType) == 0x4, "HEU_ShelfToolData__ToolType enum size mismatch");
} // namespace HoudiniEngineUnity
