#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct Promise__ResolveHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x0u;
    static constexpr ::std::size_t kField_rejectable = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Promise__ResolveHandler_TypeDefinitionIndex = 41134u;
#pragma pack(push, 1)
struct Promise__ResolveHandler {
    ::System::Action* callback; // 0x0
    ::ZenFulcrum::EmbeddedBrowser::IRejectable* rejectable; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Promise__ResolveHandler) == 0x10, "Promise__ResolveHandler size mismatch");
static_assert(offsetof(Promise__ResolveHandler, callback) == 0x0, "Promise__ResolveHandler.callback offset mismatch");
static_assert(offsetof(Promise__ResolveHandler, rejectable) == 0x8, "Promise__ResolveHandler.rejectable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
