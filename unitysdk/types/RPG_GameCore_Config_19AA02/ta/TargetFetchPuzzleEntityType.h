#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetFetchPuzzleEntityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25931u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetFetchPuzzleEntityType : ::System::Int32 {
    Default = 0,
};
static_assert(sizeof(TargetFetchPuzzleEntityType) == 0x4, "TargetFetchPuzzleEntityType enum size mismatch");
} // namespace RPG::GameCore
