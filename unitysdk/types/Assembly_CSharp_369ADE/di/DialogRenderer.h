#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DialogRendererBehavior__DialogRendererType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ov/OverrideLightModule.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CullMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_DIALOGRENDERER_CTOR_OFFSET UNITYSDK_OFFSET(0xDEB66B0)

namespace RPG::Client {
namespace offsets {
struct DialogRenderer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73460u;
    static constexpr ::std::size_t kSize = 0x368u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DialogRendererType = 0x30u;
    static constexpr ::std::size_t kField_DialogTarget = 0x38u;
    static constexpr ::std::size_t kField_DialogTargetRegistered = 0x40u;
    static constexpr ::std::size_t kField_DialogCamera = 0x48u;
    static constexpr ::std::size_t kField_DialogCameraAdaptiveClipping = 0x50u;
    static constexpr ::std::size_t kField_DialogSize = 0x54u;
    static constexpr ::std::size_t kField_DialogClipRect = 0x60u;
    static constexpr ::std::size_t kField_DialogClipMask = 0x70u;
    static constexpr ::std::size_t kField_DialogClipMaskThreshold = 0x78u;
    static constexpr ::std::size_t kField_DialogDither = 0x7Cu;
    static constexpr ::std::size_t kField_DialogDitherAlpha = 0x80u;
    static constexpr ::std::size_t kField_DialogCullMode = 0x84u;
    static constexpr ::std::size_t kField_DialogDepthOffset = 0x88u;
    static constexpr ::std::size_t kField_FollowMainCamera = 0x90u;
    static constexpr ::std::size_t kField_OverridePosition = 0x94u;
    static constexpr ::std::size_t kField_OverrideRotation = 0xA0u;
    static constexpr ::std::size_t kField_OverrideScale = 0xACu;
    static constexpr ::std::size_t kField_ScreenAdapter = 0xB8u;
    static constexpr ::std::size_t kField_OverrideLightModule = 0xC0u;
    static constexpr ::std::size_t kField_DialogCameraMatrixV = 0x210u;
    static constexpr ::std::size_t kField_DialogCameraMatrixInvV = 0x250u;
    static constexpr ::std::size_t kField_DialogCameraMatrixP = 0x290u;
    static constexpr ::std::size_t kField_DialogCameraMatrixVP = 0x2D0u;
    static constexpr ::std::size_t kField_DialogMatrixM = 0x310u;
    static constexpr ::std::size_t kField_DialogBounds = 0x350u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEB66B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogRenderer_TypeDefinitionIndex = 73460u;
#pragma pack(push, 1)
class DialogRenderer : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::DialogRendererBehavior__DialogRendererType DialogRendererType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::UnityEngine::GameObject* DialogTarget; // 0x38
    ::Il2CppObject* DialogTargetRegistered; // 0x40
    ::UnityEngine::Camera* DialogCamera; // 0x48
    ::System::Boolean DialogCameraAdaptiveClipping; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector3 DialogSize; // 0x54
    ::UnityEngine::Vector4 DialogClipRect; // 0x60
    ::UnityEngine::Texture2D* DialogClipMask; // 0x70
    ::System::Single DialogClipMaskThreshold; // 0x78
    ::System::Boolean DialogDither; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single DialogDitherAlpha; // 0x80
    ::UnityEngine::Rendering::CullMode DialogCullMode; // 0x84
    ::UnityEngine::Vector2 DialogDepthOffset; // 0x88
    ::System::Boolean FollowMainCamera; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Vector3 OverridePosition; // 0x94
    ::UnityEngine::Vector3 OverrideRotation; // 0xA0
    ::UnityEngine::Vector3 OverrideScale; // 0xAC
    ::RPG::Client::TransformScreenAdapter* ScreenAdapter; // 0xB8
    ::RPG::Client::TAUtils::OverrideLightModule OverrideLightModule; // 0xC0
    ::UnityEngine::Matrix4x4 DialogCameraMatrixV; // 0x210
    ::UnityEngine::Matrix4x4 DialogCameraMatrixInvV; // 0x250
    ::UnityEngine::Matrix4x4 DialogCameraMatrixP; // 0x290
    ::UnityEngine::Matrix4x4 DialogCameraMatrixVP; // 0x2D0
    ::UnityEngine::Matrix4x4 DialogMatrixM; // 0x310
    ::UnityEngine::Bounds DialogBounds; // 0x350
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEB66B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogRenderer) == 0x368, "DialogRenderer size mismatch");
static_assert(offsetof(DialogRenderer, DialogRendererType) == 0x30, "DialogRenderer.DialogRendererType offset mismatch");
static_assert(offsetof(DialogRenderer, DialogTarget) == 0x38, "DialogRenderer.DialogTarget offset mismatch");
static_assert(offsetof(DialogRenderer, DialogTargetRegistered) == 0x40, "DialogRenderer.DialogTargetRegistered offset mismatch");
static_assert(offsetof(DialogRenderer, DialogCamera) == 0x48, "DialogRenderer.DialogCamera offset mismatch");
static_assert(offsetof(DialogRenderer, DialogCameraAdaptiveClipping) == 0x50, "DialogRenderer.DialogCameraAdaptiveClipping offset mismatch");
static_assert(offsetof(DialogRenderer, DialogSize) == 0x54, "DialogRenderer.DialogSize offset mismatch");
static_assert(offsetof(DialogRenderer, DialogClipRect) == 0x60, "DialogRenderer.DialogClipRect offset mismatch");
static_assert(offsetof(DialogRenderer, DialogClipMask) == 0x70, "DialogRenderer.DialogClipMask offset mismatch");
static_assert(offsetof(DialogRenderer, DialogClipMaskThreshold) == 0x78, "DialogRenderer.DialogClipMaskThreshold offset mismatch");
static_assert(offsetof(DialogRenderer, DialogDither) == 0x7C, "DialogRenderer.DialogDither offset mismatch");
static_assert(offsetof(DialogRenderer, DialogDitherAlpha) == 0x80, "DialogRenderer.DialogDitherAlpha offset mismatch");
static_assert(offsetof(DialogRenderer, DialogCullMode) == 0x84, "DialogRenderer.DialogCullMode offset mismatch");
static_assert(offsetof(DialogRenderer, DialogDepthOffset) == 0x88, "DialogRenderer.DialogDepthOffset offset mismatch");
static_assert(offsetof(DialogRenderer, FollowMainCamera) == 0x90, "DialogRenderer.FollowMainCamera offset mismatch");
static_assert(offsetof(DialogRenderer, OverridePosition) == 0x94, "DialogRenderer.OverridePosition offset mismatch");
static_assert(offsetof(DialogRenderer, OverrideRotation) == 0xA0, "DialogRenderer.OverrideRotation offset mismatch");
static_assert(offsetof(DialogRenderer, OverrideScale) == 0xAC, "DialogRenderer.OverrideScale offset mismatch");
static_assert(offsetof(DialogRenderer, ScreenAdapter) == 0xB8, "DialogRenderer.ScreenAdapter offset mismatch");
static_assert(offsetof(DialogRenderer, OverrideLightModule) == 0xC0, "DialogRenderer.OverrideLightModule offset mismatch");
static_assert(offsetof(DialogRenderer, DialogCameraMatrixV) == 0x210, "DialogRenderer.DialogCameraMatrixV offset mismatch");
static_assert(offsetof(DialogRenderer, DialogCameraMatrixInvV) == 0x250, "DialogRenderer.DialogCameraMatrixInvV offset mismatch");
static_assert(offsetof(DialogRenderer, DialogCameraMatrixP) == 0x290, "DialogRenderer.DialogCameraMatrixP offset mismatch");
static_assert(offsetof(DialogRenderer, DialogCameraMatrixVP) == 0x2D0, "DialogRenderer.DialogCameraMatrixVP offset mismatch");
static_assert(offsetof(DialogRenderer, DialogMatrixM) == 0x310, "DialogRenderer.DialogMatrixM offset mismatch");
static_assert(offsetof(DialogRenderer, DialogBounds) == 0x350, "DialogRenderer.DialogBounds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
