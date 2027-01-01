#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ActionItemStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74411u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ActionItemStatus : ::System::Int32 {
    Normal = 0,
    PreShow = 1,
};
static_assert(sizeof(ActionItemStatus) == 0x4, "ActionItemStatus enum size mismatch");
} // namespace RPG::Client
