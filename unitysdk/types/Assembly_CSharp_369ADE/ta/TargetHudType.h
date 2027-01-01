#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TargetHudType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60104u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TargetHudType : ::System::Int32 {
    Normal = 0,
    ToFever = 1,
    InFever = 2,
};
static_assert(sizeof(TargetHudType) == 0x4, "TargetHudType enum size mismatch");
} // namespace RPG::GameCore
