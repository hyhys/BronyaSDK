#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameEditorDebugCapsuleDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19640u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameEditorDebugCapsuleDirection : ::System::Int32 {
    YAxis = 0,
    XAxis = 1,
    ZAxis = 2,
};
static_assert(sizeof(LittleGameEditorDebugCapsuleDirection) == 0x4, "LittleGameEditorDebugCapsuleDirection enum size mismatch");
} // namespace RPG::GameCore
