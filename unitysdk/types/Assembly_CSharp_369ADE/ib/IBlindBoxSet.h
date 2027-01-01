#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct IBlindBoxSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78523u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxSet_TypeDefinitionIndex = 78523u;
#pragma pack(push, 1)
class IBlindBoxSet : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxSet) == 0x10, "IBlindBoxSet size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
