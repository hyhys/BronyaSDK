#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Coffee::UIParticleInternal {
namespace offsets {
struct UIExtraCallbacks__u_u_O_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41516u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__0_u_OnAfterCanvasRebuild = 0xCD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIExtraCallbacks__u_u_O_TypeDefinitionIndex = 41516u;
#pragma pack(push, 1)
class UIExtraCallbacks__u_u_O : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Canvas__WillRenderCanvases** StaticGet__0_u_OnAfterCanvasRebuild() noexcept {
        return reinterpret_cast<::UnityEngine::Canvas__WillRenderCanvases**>(::Il2CppClass::GetStaticFieldFromIndex(UIExtraCallbacks__u_u_O_TypeDefinitionIndex, 0xCD0u));
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIExtraCallbacks__u_u_O) == 0x10, "UIExtraCallbacks__u_u_O size mismatch");
UNITYSDK_DIAG_POP
} // namespace Coffee::UIParticleInternal
