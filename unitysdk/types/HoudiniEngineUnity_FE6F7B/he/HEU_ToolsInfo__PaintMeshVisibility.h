#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ToolsInfo__PaintMeshVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42401u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_ToolsInfo__PaintMeshVisibility : ::System::Int32 {
    AUTO = 0,
    SHOW = 1,
    HIDE = 2,
};
static_assert(sizeof(HEU_ToolsInfo__PaintMeshVisibility) == 0x4, "HEU_ToolsInfo__PaintMeshVisibility enum size mismatch");
} // namespace HoudiniEngineUnity
