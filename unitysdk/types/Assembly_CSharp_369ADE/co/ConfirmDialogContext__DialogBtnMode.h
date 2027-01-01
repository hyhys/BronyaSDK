#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ConfirmDialogContext__DialogBtnMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76017u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ConfirmDialogContext__DialogBtnMode : ::System::Int32 {
    eOk = 0,
    eOkCancel = 1,
    eCancel = 2,
    eCustomOkCancel = 3,
    None = 4,
};
static_assert(sizeof(ConfirmDialogContext__DialogBtnMode) == 0x4, "ConfirmDialogContext__DialogBtnMode enum size mismatch");
} // namespace RPG::Client
