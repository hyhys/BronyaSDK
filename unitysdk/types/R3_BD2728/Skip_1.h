#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct Skip_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10432u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Skip_1_TypeDefinitionIndex = 10432u;
#pragma pack(push, 1)
class Skip_1 : public ::Il2CppObject {
public:
    using m_Skip = ::R3::Skip_1__m_Skip;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
