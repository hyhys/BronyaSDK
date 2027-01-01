#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3::Internal {
namespace offsets {
struct RingBuffer_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10464u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RingBuffer_1_TypeDefinitionIndex = 10464u;
#pragma pack(push, 1)
class RingBuffer_1 : public ::Il2CppObject {
public:
    using m_GetEnumerator_d_u_23 = ::R3::Internal::RingBuffer_1__m_GetEnumerator_d_u_23;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3::Internal
