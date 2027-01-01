#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel {
namespace offsets {
struct DesignerSerializationVisibility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2584u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DesignerSerializationVisibility : ::System::Int32 {
    Hidden = 0,
    Visible = 1,
    Content = 2,
};
static_assert(sizeof(DesignerSerializationVisibility) == 0x4, "DesignerSerializationVisibility enum size mismatch");
} // namespace System::ComponentModel
