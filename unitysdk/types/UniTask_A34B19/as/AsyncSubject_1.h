#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct AsyncSubject_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40283u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncSubject_1_TypeDefinitionIndex = 40283u;
#pragma pack(push, 1)
class AsyncSubject_1 : public ::Il2CppObject {
public:
    using Subscription = ::Cysharp::Threading::Tasks::Internal::AsyncSubject_1__Subscription;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Cysharp::Threading::Tasks::Internal
