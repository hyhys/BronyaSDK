#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ActiveVirtualCameraTargetSelectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25651u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActiveVirtualCameraTargetSelectType : ::System::Int32 {
    UniqueName = 0,
    Anchor = 1,
    Target = 2,
};
static_assert(sizeof(ActiveVirtualCameraTargetSelectType) == 0x4, "ActiveVirtualCameraTargetSelectType enum size mismatch");
} // namespace RPG::GameCore
