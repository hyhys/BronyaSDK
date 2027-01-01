#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenGameTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25672u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenGameTargetType : ::System::Int32 {
    Hipplen = 0,
    UniqueNameEntity = 1,
};
static_assert(sizeof(HipplenGameTargetType) == 0x4, "HipplenGameTargetType enum size mismatch");
} // namespace RPG::GameCore
