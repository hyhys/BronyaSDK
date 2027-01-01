#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono {
namespace offsets {
struct RuntimeStructs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeStructs_TypeDefinitionIndex = 12u;
#pragma pack(push, 1)
class RuntimeStructs : public ::Il2CppObject {
public:
    using RemoteClass = ::Mono::RuntimeStructs__RemoteClass;
    using MonoClass = ::Mono::RuntimeStructs__MonoClass;
    using GenericParamInfo = ::Mono::RuntimeStructs__GenericParamInfo;
    using GPtrArray = ::Mono::RuntimeStructs__GPtrArray;
    using HandleStackMark = ::Mono::RuntimeStructs__HandleStackMark;
    using MonoError = ::Mono::RuntimeStructs__MonoError;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeStructs) == 0x10, "RuntimeStructs size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
