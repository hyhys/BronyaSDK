#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Result.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

namespace R3 {
namespace offsets {
struct ReplaySubject_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10452u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ReplaySubject_1_TypeDefinitionIndex = 10452u;
#pragma pack(push, 1)
class ReplaySubject_1 : public ::Il2CppObject {
public:
    using Subscription = ::R3::ReplaySubject_1__Subscription;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
