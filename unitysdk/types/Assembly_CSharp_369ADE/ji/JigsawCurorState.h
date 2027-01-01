#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct JigsawCurorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83289u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JigsawCurorState : ::System::Int32 {
    Free = 0,
    Select = 1,
    Hide = 2,
};
static_assert(sizeof(JigsawCurorState) == 0x4, "JigsawCurorState enum size mismatch");
} // namespace RPG::Client::Prop
