#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct Pairwise_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10413u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Pairwise_1_TypeDefinitionIndex = 10413u;
#pragma pack(push, 1)
class Pairwise_1 : public ::Il2CppObject {
public:
    using m_Pairwise = ::R3::Pairwise_1__m_Pairwise;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
