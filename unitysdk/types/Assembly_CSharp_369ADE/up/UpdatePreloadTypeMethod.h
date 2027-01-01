#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct UpdatePreloadTypeMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62111u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UpdatePreloadTypeMethod : ::System::Int32 {
    Set = 0,
    Upward = 1,
    Downward = 2,
};
static_assert(sizeof(UpdatePreloadTypeMethod) == 0x4, "UpdatePreloadTypeMethod enum size mismatch");
} // namespace RPG::Client
