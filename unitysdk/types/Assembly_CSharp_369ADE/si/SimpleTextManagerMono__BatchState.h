#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SimpleTextManagerMono__BatchState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75946u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SimpleTextManagerMono__BatchState : ::System::Int32 {
    Batching = 0,
    Batched = 1,
};
static_assert(sizeof(SimpleTextManagerMono__BatchState) == 0x4, "SimpleTextManagerMono__BatchState enum size mismatch");
} // namespace RPG::Client
