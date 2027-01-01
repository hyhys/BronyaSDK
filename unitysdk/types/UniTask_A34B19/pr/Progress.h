#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct Progress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39803u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Progress_TypeDefinitionIndex = 39803u;
#pragma pack(push, 1)
class Progress : public ::Il2CppObject {
public:
    using NullProgress_1 = ::Cysharp::Threading::Tasks::Progress__NullProgress_1;
    using AnonymousProgress_1 = ::Cysharp::Threading::Tasks::Progress__AnonymousProgress_1;
    using OnlyValueChangedProgress_1 = ::Cysharp::Threading::Tasks::Progress__OnlyValueChangedProgress_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Progress) == 0x10, "Progress size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
