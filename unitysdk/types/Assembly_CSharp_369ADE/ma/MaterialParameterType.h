#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::UI::UIStateCtrl {
namespace offsets {
struct MaterialParameterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77439u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialParameterType : ::System::Int32 {
    Float = 0,
    Vector3 = 1,
    Color = 2,
    Keyword = 3,
    Texture = 4,
};
static_assert(sizeof(MaterialParameterType) == 0x4, "MaterialParameterType enum size mismatch");
} // namespace RPG::Client::UI::UIStateCtrl
