#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::QA::RemoteDebug {
namespace offsets {
struct RemoteDebugFrameType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54029u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RemoteDebugFrameType : ::System::Byte {
    Request = 0u,
    Response = 1u,
    Notify = 2u,
    Ping = 3u,
    Pong = 4u,
};
static_assert(sizeof(RemoteDebugFrameType) == 0x1, "RemoteDebugFrameType enum size mismatch");
} // namespace RPG::QA::RemoteDebug
