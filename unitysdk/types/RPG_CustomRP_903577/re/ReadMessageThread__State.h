#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct ReadMessageThread__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39498u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ReadMessageThread__State : ::System::Int32 {
    Reading = 0,
    LostConnection = 1,
    Max = 2,
};
static_assert(sizeof(ReadMessageThread__State) == 0x4, "ReadMessageThread__State enum size mismatch");
} // namespace RPG::CustomRP
