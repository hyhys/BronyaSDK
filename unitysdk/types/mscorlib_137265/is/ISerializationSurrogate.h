#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"

namespace System::Runtime::Serialization {
namespace offsets {
struct ISerializationSurrogate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1105u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISerializationSurrogate_TypeDefinitionIndex = 1105u;
#pragma pack(push, 1)
class ISerializationSurrogate : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISerializationSurrogate) == 0x10, "ISerializationSurrogate size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization
