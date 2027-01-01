#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetIndexType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25933u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetIndexType : ::System::Int32 {
    First = 0,
    Last = 1,
    Mid = 2,
    Index = 3,
    IndexStrict = 4,
};
static_assert(sizeof(TargetIndexType) == 0x4, "TargetIndexType enum size mismatch");
} // namespace RPG::GameCore
