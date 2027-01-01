#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BookletStepState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75741u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BookletStepState : ::System::Int32 {
    Ready = 0,
    Running = 1,
    Completed = 2,
    Destroyed = 3,
};
static_assert(sizeof(BookletStepState) == 0x4, "BookletStepState enum size mismatch");
} // namespace RPG::Client
