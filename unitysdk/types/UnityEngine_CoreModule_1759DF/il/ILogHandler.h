#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ILogHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4215u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILogHandler_TypeDefinitionIndex = 4215u;
#pragma pack(push, 1)
class ILogHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILogHandler) == 0x10, "ILogHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
