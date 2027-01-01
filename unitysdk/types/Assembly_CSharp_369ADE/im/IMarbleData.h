#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct IMarbleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79531u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMarbleData_TypeDefinitionIndex = 79531u;
#pragma pack(push, 1)
class IMarbleData : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMarbleData) == 0x10, "IMarbleData size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
