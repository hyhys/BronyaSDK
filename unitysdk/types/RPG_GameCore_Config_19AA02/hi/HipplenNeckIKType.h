#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenNeckIKType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25671u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenNeckIKType : ::System::Int32 {
    None = 0,
    AttachPoint = 1,
    TouchHead = 2,
    Feeding = 3,
};
static_assert(sizeof(HipplenNeckIKType) == 0x4, "HipplenNeckIKType enum size mismatch");
} // namespace RPG::GameCore
