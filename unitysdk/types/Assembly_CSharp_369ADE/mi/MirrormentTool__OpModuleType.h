#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mirrorment {
namespace offsets {
struct MirrormentTool__OpModuleType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49649u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MirrormentTool__OpModuleType : ::System::Int32 {
    MoveModule = 0,
    RotateModule = 1,
};
static_assert(sizeof(MirrormentTool__OpModuleType) == 0x4, "MirrormentTool__OpModuleType enum size mismatch");
} // namespace Mirrorment
