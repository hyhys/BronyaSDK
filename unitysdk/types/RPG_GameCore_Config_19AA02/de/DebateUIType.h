#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DebateUIType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25713u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DebateUIType : ::System::Int32 {
    Normal = 0,
    Question = 1,
    Explain = 2,
};
static_assert(sizeof(DebateUIType) == 0x4, "DebateUIType enum size mismatch");
} // namespace RPG::GameCore
