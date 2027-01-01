#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct BindingSourceRejectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42428u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BindingSourceRejectionType : ::System::Int32 {
    None = 0,
    DuplicateBindingOnAction = 1,
    DuplicateBindingOnActionSet = 2,
};
static_assert(sizeof(BindingSourceRejectionType) == 0x4, "BindingSourceRejectionType enum size mismatch");
} // namespace InControl
