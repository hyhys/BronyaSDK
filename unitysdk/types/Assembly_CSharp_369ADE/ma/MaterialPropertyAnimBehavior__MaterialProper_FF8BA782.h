#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialPropertyAnimBehavior__MaterialPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73912u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialPropertyAnimBehavior__MaterialPropertyType : ::System::Int32 {
    Float = 0,
    Vector = 1,
};
static_assert(sizeof(MaterialPropertyAnimBehavior__MaterialPropertyType) == 0x4, "MaterialPropertyAnimBehavior__MaterialPropertyType enum size mismatch");
} // namespace RPG::Client
