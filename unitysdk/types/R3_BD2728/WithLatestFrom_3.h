#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct WithLatestFrom_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10443u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WithLatestFrom_3_TypeDefinitionIndex = 10443u;
#pragma pack(push, 1)
class WithLatestFrom_3 : public ::Il2CppObject {
public:
    using WithLatestFromFirstObserver = ::R3::WithLatestFrom_3__WithLatestFromFirstObserver;
    using WithLatestFromSecondObserver = ::R3::WithLatestFrom_3__WithLatestFromSecondObserver;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
