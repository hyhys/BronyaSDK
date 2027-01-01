#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Reflection {
namespace offsets {
struct IReflect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 567u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IReflect_TypeDefinitionIndex = 567u;
#pragma pack(push, 1)
class IReflect : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IReflect) == 0x10, "IReflect size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
