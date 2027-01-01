#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdRenderer__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77079u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnCameraSwitch = 0x27440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdRenderer__u_u_O_TypeDefinitionIndex = 77079u;
#pragma pack(push, 1)
class CrowdRenderer__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::NotifyHandler** StaticGet__0_u_OnCameraSwitch() noexcept {
        return reinterpret_cast<::RPG::Client::NotifyHandler**>(::Il2CppClass::GetStaticFieldFromIndex(CrowdRenderer__u_u_O_TypeDefinitionIndex, 0x27440u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdRenderer__u_u_O) == 0x10, "CrowdRenderer__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
