#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::QA::RemoteDebug {
namespace offsets {
struct RemoteDebugConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54028u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RemoteDebugConfig_TypeDefinitionIndex = 54028u;
#pragma pack(push, 1)
class RemoteDebugConfig : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RemoteDebugConfig) == 0x10, "RemoteDebugConfig size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::QA::RemoteDebug
