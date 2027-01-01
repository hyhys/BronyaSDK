#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChronicleGraphType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19776u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChronicleGraphType : ::System::Int32 {
    Chapter = 0,
    Mission = 1,
};
static_assert(sizeof(ChronicleGraphType) == 0x4, "ChronicleGraphType enum size mismatch");
} // namespace RPG::GameCore
