#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Concurrent {
namespace offsets {
struct ConcurrentStack_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1524u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConcurrentStack_1_TypeDefinitionIndex = 1524u;
#pragma pack(push, 1)
class ConcurrentStack_1 : public ::Il2CppObject {
public:
    using Node = ::System::Collections::Concurrent::ConcurrentStack_1__Node;
    using m_GetEnumerator_d_u_35 = ::System::Collections::Concurrent::ConcurrentStack_1__m_GetEnumerator_d_u_35;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Concurrent
