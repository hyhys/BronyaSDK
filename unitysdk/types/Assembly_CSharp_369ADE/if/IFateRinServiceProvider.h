#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin {
namespace offsets {
struct IFateRinServiceProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85238u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFateRinServiceProvider_TypeDefinitionIndex = 85238u;
#pragma pack(push, 1)
class IFateRinServiceProvider : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFateRinServiceProvider) == 0x10, "IFateRinServiceProvider size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
