#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct IExecuteEventBlocker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6958u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IExecuteEventBlocker_TypeDefinitionIndex = 6958u;
#pragma pack(push, 1)
class IExecuteEventBlocker : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IExecuteEventBlocker) == 0x10, "IExecuteEventBlocker size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::EventSystems
