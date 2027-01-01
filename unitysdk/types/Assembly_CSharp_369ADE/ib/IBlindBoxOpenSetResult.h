#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct IBlindBoxOpenSetResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78533u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBlindBoxOpenSetResult_TypeDefinitionIndex = 78533u;
#pragma pack(push, 1)
class IBlindBoxOpenSetResult : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBlindBoxOpenSetResult) == 0x10, "IBlindBoxOpenSetResult size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
