#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Contexts {
namespace offsets {
struct IContextProperty_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1254u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IContextProperty_TypeDefinitionIndex = 1254u;
#pragma pack(push, 1)
class IContextProperty : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IContextProperty) == 0x10, "IContextProperty size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Contexts
