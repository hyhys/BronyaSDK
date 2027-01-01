#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PATMatPropertyControllerBehavior__MatBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PATMatPropertyControllerBehavior__MatBlockType : ::System::Int32 {
    Float = 0,
    Color = 1,
    Vector = 2,
};
static_assert(sizeof(PATMatPropertyControllerBehavior__MatBlockType) == 0x4, "PATMatPropertyControllerBehavior__MatBlockType enum size mismatch");
} // namespace RPG::Client
