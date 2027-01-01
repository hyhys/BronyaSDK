#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeType.h"

namespace System {
namespace offsets {
struct MonoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 409u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoType_TypeDefinitionIndex = 409u;
#pragma pack(push, 1)
class MonoType : public ::System::RuntimeType {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoType) == 0x30, "MonoType size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
