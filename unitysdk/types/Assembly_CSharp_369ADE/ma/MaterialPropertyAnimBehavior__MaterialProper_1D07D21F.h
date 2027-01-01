#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialPropertyAnimBehavior__MaterialPropertyValueMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73913u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialPropertyAnimBehavior__MaterialPropertyValueMode : ::System::Int32 {
    Value = 0,
    Speed = 1,
};
static_assert(sizeof(MaterialPropertyAnimBehavior__MaterialPropertyValueMode) == 0x4, "MaterialPropertyAnimBehavior__MaterialPropertyValueMode enum size mismatch");
} // namespace RPG::Client
