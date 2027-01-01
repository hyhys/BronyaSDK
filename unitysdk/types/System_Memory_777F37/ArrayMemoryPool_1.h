#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Buffers {
namespace offsets {
struct ArrayMemoryPool_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayMemoryPool_1_TypeDefinitionIndex = 5008u;
#pragma pack(push, 1)
class ArrayMemoryPool_1 : public ::Il2CppObject {
public:
    using ArrayMemoryPoolBuffer = ::System::Buffers::ArrayMemoryPool_1__ArrayMemoryPoolBuffer;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Buffers
