#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace GeometryEdit {
namespace offsets {
struct EditMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51121u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EditMode : ::System::Int32 {
    Disable = 0,
    Preview = 1,
    Edit = 2,
};
static_assert(sizeof(EditMode) == 0x4, "EditMode enum size mismatch");
} // namespace GeometryEdit
