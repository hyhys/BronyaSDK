#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MessageBoxDialogContext__MessageBoxMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76122u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MessageBoxDialogContext__MessageBoxMode : ::System::Int32 {
    eOkCancel = 0,
    eOk = 1,
    eCancel = 2,
};
static_assert(sizeof(MessageBoxDialogContext__MessageBoxMode) == 0x4, "MessageBoxDialogContext__MessageBoxMode enum size mismatch");
} // namespace RPG::Client
