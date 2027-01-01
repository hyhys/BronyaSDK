#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct IResolvePromise_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39974u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IResolvePromise_TypeDefinitionIndex = 39974u;
#pragma pack(push, 1)
class IResolvePromise : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IResolvePromise) == 0x10, "IResolvePromise size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
