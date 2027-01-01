#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks::CompilerServices {
namespace offsets {
struct IStateMachineRunner_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40293u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IStateMachineRunner_TypeDefinitionIndex = 40293u;
#pragma pack(push, 1)
class IStateMachineRunner : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IStateMachineRunner) == 0x10, "IStateMachineRunner size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::CompilerServices
