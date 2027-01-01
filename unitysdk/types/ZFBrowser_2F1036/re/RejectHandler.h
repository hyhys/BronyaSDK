#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct RejectHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41132u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x0u;
    static constexpr ::std::size_t kField_rejectable = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RejectHandler_TypeDefinitionIndex = 41132u;
#pragma pack(push, 1)
struct RejectHandler {
    ::Il2CppObject* callback; // 0x0
    ::ZenFulcrum::EmbeddedBrowser::IRejectable* rejectable; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RejectHandler) == 0x10, "RejectHandler size mismatch");
static_assert(offsetof(RejectHandler, callback) == 0x0, "RejectHandler.callback offset mismatch");
static_assert(offsetof(RejectHandler, rejectable) == 0x8, "RejectHandler.rejectable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
