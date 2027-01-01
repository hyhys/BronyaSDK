#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DialogEmitterBehavior__EmitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74082u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DialogEmitterBehavior__EmitType : ::System::Int32 {
    ChatFrame = 1,
    CentralEmit = 2,
    DirectionalEmit = 3,
    OnlyRenderer = 4,
};
static_assert(sizeof(DialogEmitterBehavior__EmitType) == 0x4, "DialogEmitterBehavior__EmitType enum size mismatch");
} // namespace RPG::Client
