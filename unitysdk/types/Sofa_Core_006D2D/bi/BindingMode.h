#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Sofa::Core {
namespace offsets {
struct BindingMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45858u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindingMode : ::System::Int32 {
    Default = 0,
    OneWay = 1,
    TwoWay = 2,
    OneTime = 3,
    OneWayToSource = 4,
};
static_assert(sizeof(BindingMode) == 0x4, "BindingMode enum size mismatch");
} // namespace Sofa::Core
