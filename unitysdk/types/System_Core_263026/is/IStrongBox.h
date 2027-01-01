#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct IStrongBox_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3674u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IStrongBox_TypeDefinitionIndex = 3674u;
#pragma pack(push, 1)
class IStrongBox : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IStrongBox) == 0x10, "IStrongBox size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
