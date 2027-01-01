#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::MissionReplayData {
namespace offsets {
struct IMissionReplayContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMissionReplayContext_TypeDefinitionIndex = 78077u;
#pragma pack(push, 1)
class IMissionReplayContext : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMissionReplayContext) == 0x10, "IMissionReplayContext size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MissionReplayData
