#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EmptyModelControlMask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59549u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EmptyModelControlMask : ::System::Int32 {
    None = 0,
    Main = 1,
    Default = 2,
    Task = 4,
    DynamicLoadModule = 8,
    All = 15,
};
static_assert(sizeof(EmptyModelControlMask) == 0x4, "EmptyModelControlMask enum size mismatch");
} // namespace RPG::GameCore
