#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwitchCharacterAnchorFindTargetPosResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61147u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwitchCharacterAnchorFindTargetPosResult : ::System::Int32 {
    NoGameWorld = 0,
    AnchorNotFound = 1,
    TransformNotFound = 2,
    AttachPointNotFound = 3,
    Success = 4,
};
static_assert(sizeof(SwitchCharacterAnchorFindTargetPosResult) == 0x4, "SwitchCharacterAnchorFindTargetPosResult enum size mismatch");
} // namespace RPG::GameCore
