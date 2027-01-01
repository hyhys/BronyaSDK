#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MaterialProppertySetWay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72981u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MaterialProppertySetWay : ::System::Int32 {
    MatInstance = 0,
    PropertyBlock = 1,
    BySrpBatcher = 2,
};
static_assert(sizeof(MaterialProppertySetWay) == 0x4, "MaterialProppertySetWay enum size mismatch");
} // namespace RPG::Client
