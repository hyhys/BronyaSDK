#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ToolsInfo__PaintMergeMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42400u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_ToolsInfo__PaintMergeMode : ::System::Int32 {
    REPLACE = 0,
    ADD = 1,
    SUBTRACT = 2,
    MULTIPLY = 3,
};
static_assert(sizeof(HEU_ToolsInfo__PaintMergeMode) == 0x4, "HEU_ToolsInfo__PaintMergeMode enum size mismatch");
} // namespace HoudiniEngineUnity
