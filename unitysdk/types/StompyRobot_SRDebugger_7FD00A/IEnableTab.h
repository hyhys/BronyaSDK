#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRDebugger::UI::Other {
namespace offsets {
struct IEnableTab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39595u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IEnableTab_TypeDefinitionIndex = 39595u;
#pragma pack(push, 1)
class IEnableTab : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IEnableTab) == 0x10, "IEnableTab size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
