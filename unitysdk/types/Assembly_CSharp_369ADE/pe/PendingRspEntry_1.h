#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

namespace RPG::Client {
namespace offsets {
struct PendingRspEntry_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72567u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
    static constexpr ::std::uint32_t kStatic_s_RspCmdID = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PendingRspEntry_1_TypeDefinitionIndex = 72567u;
#pragma pack(push, 1)
class PendingRspEntry_1 : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::PendingRspEntry_1__u_u_O;
    using m_AwaitAsync_d_u_21 = ::RPG::Client::PendingRspEntry_1__m_AwaitAsync_d_u_21;
    using u_u_WatchTimeoutAsync_d_u_23 = ::RPG::Client::PendingRspEntry_1__u_u_WatchTimeoutAsync_d_u_23;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
