#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct IRejectPromise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39976u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRejectPromise_TypeDefinitionIndex = 39976u;
#pragma pack(push, 1)
class IRejectPromise : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRejectPromise) == 0x10, "IRejectPromise size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
