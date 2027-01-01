#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EnvWindReceiverMonoPlugin__GizmoPreviewType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74257u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EnvWindReceiverMonoPlugin__GizmoPreviewType : ::System::Int32 {
    SelectedOnly = 0,
    Always = 1,
    Never = 2,
};
static_assert(sizeof(EnvWindReceiverMonoPlugin__GizmoPreviewType) == 0x4, "EnvWindReceiverMonoPlugin__GizmoPreviewType enum size mismatch");
} // namespace RPG::Client
