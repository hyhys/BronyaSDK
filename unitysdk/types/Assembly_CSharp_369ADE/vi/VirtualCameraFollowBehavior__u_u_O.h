#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VirtualCameraFollowBehavior__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73528u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_PostUpdateVcCamera = 0x48CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraFollowBehavior__u_u_O_TypeDefinitionIndex = 73528u;
#pragma pack(push, 1)
class VirtualCameraFollowBehavior__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::CustomRP::CRPVirtualCameraVolumn__PostUpdateVCCamera** StaticGet__0_u_PostUpdateVcCamera() noexcept {
        return reinterpret_cast<::RPG::CustomRP::CRPVirtualCameraVolumn__PostUpdateVCCamera**>(::Il2CppClass::GetStaticFieldFromIndex(VirtualCameraFollowBehavior__u_u_O_TypeDefinitionIndex, 0x48CB0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraFollowBehavior__u_u_O) == 0x10, "VirtualCameraFollowBehavior__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
