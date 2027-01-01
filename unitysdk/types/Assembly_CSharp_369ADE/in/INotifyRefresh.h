#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FateRin {
namespace offsets {
struct INotifyRefresh_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85335u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INotifyRefresh_TypeDefinitionIndex = 85335u;
#pragma pack(push, 1)
class INotifyRefresh : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INotifyRefresh) == 0x10, "INotifyRefresh size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin
