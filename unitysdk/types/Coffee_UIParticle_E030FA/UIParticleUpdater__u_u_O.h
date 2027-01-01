#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Coffee::UIExtensions {
namespace offsets {
struct UIParticleUpdater__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_Refresh = 0xC20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIParticleUpdater__u_u_O_TypeDefinitionIndex = 41534u;
#pragma pack(push, 1)
class UIParticleUpdater__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Action** StaticGet__0_u_Refresh() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(UIParticleUpdater__u_u_O_TypeDefinitionIndex, 0xC20u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIParticleUpdater__u_u_O) == 0x10, "UIParticleUpdater__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIExtensions
