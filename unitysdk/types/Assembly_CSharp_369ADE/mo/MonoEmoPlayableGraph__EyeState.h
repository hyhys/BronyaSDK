#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoEmoPlayableGraph__EyeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74350u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoEmoPlayableGraph__EyeState : ::System::Int32 {
    Unknown = 0,
    Open = 2,
    Close = 3,
};
static_assert(sizeof(MonoEmoPlayableGraph__EyeState) == 0x4, "MonoEmoPlayableGraph__EyeState enum size mismatch");
} // namespace RPG::Client
