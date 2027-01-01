#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin::Logging {
namespace offsets {
struct ILogger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85742u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILogger_TypeDefinitionIndex = 85742u;
#pragma pack(push, 1)
class ILogger : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILogger) == 0x10, "ILogger size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Logging
