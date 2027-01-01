#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraBuildMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83096u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraBuildMode : ::System::Int32 {
    None = 0,
    Common = 1,
    Battle = 2,
};
static_assert(sizeof(ChimeraBuildMode) == 0x4, "ChimeraBuildMode enum size mismatch");
} // namespace RPG::Client::Prop
