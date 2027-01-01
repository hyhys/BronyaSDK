#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DepthTextureMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SETCAMERADEPTHNORMALRENDERMODE_CTOR_OFFSET UNITYSDK_OFFSET(0x20D6B4B0)
#define SETCAMERADEPTHNORMALRENDERMODE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x20D6B480)

namespace offsets {
struct SetCameraDepthNormalRenderMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45785u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_renderMode = 0x18u;
    static constexpr ::std::size_t kField_depthCamera = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D6B4B0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x20D6B480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetCameraDepthNormalRenderMode_TypeDefinitionIndex = 45785u;
#pragma pack(push, 1)
class SetCameraDepthNormalRenderMode : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::DepthTextureMode renderMode; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::Camera* depthCamera; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D6B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SETCAMERADEPTHNORMALRENDERMODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SETCAMERADEPTHNORMALRENDERMODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x20D6B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SETCAMERADEPTHNORMALRENDERMODE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SETCAMERADEPTHNORMALRENDERMODE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetCameraDepthNormalRenderMode) == 0x28, "SetCameraDepthNormalRenderMode size mismatch");
static_assert(offsetof(SetCameraDepthNormalRenderMode, renderMode) == 0x18, "SetCameraDepthNormalRenderMode.renderMode offset mismatch");
static_assert(offsetof(SetCameraDepthNormalRenderMode, depthCamera) == 0x20, "SetCameraDepthNormalRenderMode.depthCamera offset mismatch");
UNITYSDK_DIAG_POP
