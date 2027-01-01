#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Resources {
namespace offsets {
struct IResourceReader_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 519u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IResourceReader_TypeDefinitionIndex = 519u;
#pragma pack(push, 1)
class IResourceReader : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IResourceReader) == 0x10, "IResourceReader size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
