#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Concurrent {
namespace offsets {
struct ConcurrentBag_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3056u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConcurrentBag_1_TypeDefinitionIndex = 3056u;
#pragma pack(push, 1)
class ConcurrentBag_1 : public ::Il2CppObject {
public:
    using WorkStealingQueue = ::System::Collections::Concurrent::ConcurrentBag_1__WorkStealingQueue;
    using Enumerator = ::System::Collections::Concurrent::ConcurrentBag_1__Enumerator;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Concurrent
