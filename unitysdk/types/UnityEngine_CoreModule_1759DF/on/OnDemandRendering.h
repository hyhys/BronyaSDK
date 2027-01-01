#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_RENDERING_ONDEMANDRENDERING_CCTOR_OFFSET UNITYSDK_OFFSET(0x215CB7A0)
#define UNITYENGINE_RENDERING_ONDEMANDRENDERING_GET_RENDERFRAMEINTERVAL_OFFSET UNITYSDK_OFFSET(0x215CB720)
#define UNITYENGINE_RENDERING_ONDEMANDRENDERING_GETRENDERFRAMEINTERVAL_OFFSET UNITYSDK_OFFSET(0x215CB750)

namespace UnityEngine::Rendering {
namespace offsets {
struct OnDemandRendering_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4735u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_RenderFrameInterval = 0x4350u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x215CB7A0u;
    static constexpr ::std::uintptr_t kRva_get_renderFrameInterval = 0x215CB720u;
    static constexpr ::std::uintptr_t kRva_GetRenderFrameInterval = 0x215CB750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OnDemandRendering_TypeDefinitionIndex = 4735u;
#pragma pack(push, 1)
class OnDemandRendering : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_RenderFrameInterval() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OnDemandRendering_TypeDefinitionIndex, 0x4350u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x215CB7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ONDEMANDRENDERING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ONDEMANDRENDERING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_renderFrameInterval = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_renderFrameInterval { static constexpr ::std::uintptr_t rva = 0x215CB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderFrameInterval"; using Fn = Fn_get_renderFrameInterval; };
    static ::System::Int32 get_renderFrameInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ONDEMANDRENDERING_GET_RENDERFRAMEINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ONDEMANDRENDERING_GET_RENDERFRAMEINTERVAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetRenderFrameInterval = ::System::Void (*)(::System::Int32*, const ::MethodInfo*);
    struct Hook_GetRenderFrameInterval { static constexpr ::std::uintptr_t rva = 0x215CB750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderFrameInterval"; using Fn = Fn_GetRenderFrameInterval; };
    static ::System::Void GetRenderFrameInterval(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_ONDEMANDRENDERING_GETRENDERFRAMEINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_ONDEMANDRENDERING_GETRENDERFRAMEINTERVAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OnDemandRendering) == 0x10, "OnDemandRendering size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
