#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Resources {
namespace offsets {
struct IResourceGroveler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 518u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IResourceGroveler_TypeDefinitionIndex = 518u;
#pragma pack(push, 1)
class IResourceGroveler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IResourceGroveler) == 0x10, "IResourceGroveler size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Resources
