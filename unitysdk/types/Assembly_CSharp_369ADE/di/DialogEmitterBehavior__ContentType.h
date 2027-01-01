#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DialogEmitterBehavior__ContentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74081u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogEmitterBehavior__ContentType : ::System::Int32 {
    StaticEmoji = 0,
    Text = 1,
};
static_assert(sizeof(DialogEmitterBehavior__ContentType) == 0x4, "DialogEmitterBehavior__ContentType enum size mismatch");
} // namespace RPG::Client
