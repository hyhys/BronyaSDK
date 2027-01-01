#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Concurrent {
namespace offsets {
struct ConcurrentQueue_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConcurrentQueue_1_TypeDefinitionIndex = 1519u;
#pragma pack(push, 1)
class ConcurrentQueue_1 : public ::Il2CppObject {
public:
    using Segment = ::System::Collections::Concurrent::ConcurrentQueue_1__Segment;
    using m_Enumerate_d_u_27 = ::System::Collections::Concurrent::ConcurrentQueue_1__m_Enumerate_d_u_27;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Concurrent
