#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NearType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25899u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NearType : ::System::Int32 {
    Before = 0,
    After = 1,
};
static_assert(sizeof(NearType) == 0x4, "NearType enum size mismatch");
} // namespace RPG::GameCore
