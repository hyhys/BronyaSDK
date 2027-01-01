#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct RingBuffer_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6419u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RingBuffer_1_TypeDefinitionIndex = 6419u;
#pragma pack(push, 1)
class RingBuffer_1 : public ::Il2CppObject {
public:
    using m_GetEnumerator_d_u_20 = ::RPG::RingBuffer_1__m_GetEnumerator_d_u_20;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG
