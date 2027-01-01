#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MoveOffsetCoordType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25745u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MoveOffsetCoordType : ::System::Int32 {
    SourceToTarget = 0,
    OriginalSourceToTarget = 1,
    Source = 2,
    Target = 3,
};
static_assert(sizeof(MoveOffsetCoordType) == 0x4, "MoveOffsetCoordType enum size mismatch");
} // namespace RPG::GameCore
