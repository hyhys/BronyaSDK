#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct WriteMessageThread__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39496u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WriteMessageThread__State : ::System::Int32 {
    Idle = 0,
    Writing = 1,
    LostConnection = 2,
    Max = 3,
};
static_assert(sizeof(WriteMessageThread__State) == 0x4, "WriteMessageThread__State enum size mismatch");
} // namespace RPG::CustomRP
