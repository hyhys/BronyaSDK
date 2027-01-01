#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Buffers {
namespace offsets {
struct BuffersExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5010u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BuffersExtensions_TypeDefinitionIndex = 5010u;
#pragma pack(push, 1)
class BuffersExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BuffersExtensions) == 0x10, "BuffersExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Buffers
