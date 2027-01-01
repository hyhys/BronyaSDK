#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ConfirmDialogContext__OnClickType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76018u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfirmDialogContext__OnClickType : ::System::Int32 {
    Ok = 0,
    Cancel = 1,
    Close = 2,
    Bg = 3,
    None = 4,
};
static_assert(sizeof(ConfirmDialogContext__OnClickType) == 0x4, "ConfirmDialogContext__OnClickType enum size mismatch");
} // namespace RPG::Client
