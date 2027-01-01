#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

namespace System::Runtime::Serialization {
namespace offsets {
struct IObjectReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IObjectReference_TypeDefinitionIndex = 1103u;
#pragma pack(push, 1)
class IObjectReference : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IObjectReference) == 0x10, "IObjectReference size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
