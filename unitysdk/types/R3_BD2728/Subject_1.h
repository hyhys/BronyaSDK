#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Result.h"

namespace R3 {
namespace offsets {
struct Subject_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10461u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Subject_1_TypeDefinitionIndex = 10461u;
#pragma pack(push, 1)
class Subject_1 : public ::Il2CppObject {
public:
    using ObserverNode = ::R3::Subject_1__ObserverNode;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
