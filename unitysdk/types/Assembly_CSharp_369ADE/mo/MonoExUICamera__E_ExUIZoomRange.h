#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoExUICamera__E_ExUIZoomRange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76320u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoExUICamera__E_ExUIZoomRange : ::System::Int32 {
    None = 0,
    Max = 1,
    Min = 2,
};
static_assert(sizeof(MonoExUICamera__E_ExUIZoomRange) == 0x4, "MonoExUICamera__E_ExUIZoomRange enum size mismatch");
} // namespace RPG::Client
