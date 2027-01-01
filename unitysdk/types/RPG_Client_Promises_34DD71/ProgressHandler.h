#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Promises {
namespace offsets {
struct ProgressHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10049u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_callback = 0x0u;
    static constexpr ::std::size_t kField_rejectable = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProgressHandler_TypeDefinitionIndex = 10049u;
#pragma pack(push, 1)
struct ProgressHandler {
    ::Il2CppObject* callback; // 0x0
    ::RPG::Client::Promises::IRejectable* rejectable; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProgressHandler) == 0x10, "ProgressHandler size mismatch");
static_assert(offsetof(ProgressHandler, callback) == 0x0, "ProgressHandler.callback offset mismatch");
static_assert(offsetof(ProgressHandler, rejectable) == 0x8, "ProgressHandler.rejectable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Promises
