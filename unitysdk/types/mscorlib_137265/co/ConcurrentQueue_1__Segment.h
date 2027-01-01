#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Concurrent {
namespace offsets {
struct ConcurrentQueue_1__Segment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1520u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConcurrentQueue_1__Segment_TypeDefinitionIndex = 1520u;
#pragma pack(push, 1)
class ConcurrentQueue_1__Segment : public ::Il2CppObject {
public:
    using Slot = ::System::Collections::Concurrent::ConcurrentQueue_1__Segment__Slot;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Collections::Concurrent
