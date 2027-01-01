#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct AnimatorBackupDefaultValueExtOpt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5721u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AnimatorBackupDefaultValueExtOpt : ::System::Int32 {
    None = 0,
    Save = 1,
    Load = 2,
    SaveNoTransform = 3,
    LoadNoTransform = 4,
};
static_assert(sizeof(AnimatorBackupDefaultValueExtOpt) == 0x4, "AnimatorBackupDefaultValueExtOpt enum size mismatch");
} // namespace UnityEngine
