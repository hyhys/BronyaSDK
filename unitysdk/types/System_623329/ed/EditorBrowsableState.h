#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::ComponentModel {
namespace offsets {
struct EditorBrowsableState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2590u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EditorBrowsableState : ::System::Int32 {
    Always = 0,
    Never = 1,
    Advanced = 2,
};
static_assert(sizeof(EditorBrowsableState) == 0x4, "EditorBrowsableState enum size mismatch");
} // namespace System::ComponentModel
