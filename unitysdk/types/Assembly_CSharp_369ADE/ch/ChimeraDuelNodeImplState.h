#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelNodeImplState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82890u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChimeraDuelNodeImplState : ::System::Int32 {
    InValid = 0,
    Ready = 1,
    Executing = 2,
    Finished = 3,
};
static_assert(sizeof(ChimeraDuelNodeImplState) == 0x4, "ChimeraDuelNodeImplState enum size mismatch");
} // namespace RPG::Client::Prop
