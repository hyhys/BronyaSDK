#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_CTOR_OFFSET UNITYSDK_OFFSET(0x17DA3710)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DA2640)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_RESET_OFFSET UNITYSDK_OFFSET(0x17DA2650)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0x17DA2680)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_DRAWRETICLE_OFFSET UNITYSDK_OFFSET(0x17DA27E0)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_GETLOOKATPOINT_OFFSET UNITYSDK_OFFSET(0x17DA32D0)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DA3630)

namespace Cinemachine {
namespace offsets {
struct Cinemachine3rdPersonAim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41302u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AimCollisionFilter = 0x28u;
    static constexpr ::std::size_t kField_IgnoreTag = 0x30u;
    static constexpr ::std::size_t kField_AimDistance = 0x38u;
    static constexpr ::std::size_t kField_AimTargetReticle = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DA3710u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DA2640u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DA2650u;
    static constexpr ::std::uintptr_t kRva_OnTransitionFromCamera = 0x17DA2680u;
    static constexpr int kSlot_OnTransitionFromCamera = 13;
    static constexpr ::std::uintptr_t kRva_DrawReticle = 0x17DA27E0u;
    static constexpr ::std::uintptr_t kRva_GetLookAtPoint = 0x17DA32D0u;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0x17DA3630u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Cinemachine3rdPersonAim_TypeDefinitionIndex = 41302u;
#pragma pack(push, 1)
class Cinemachine3rdPersonAim : public ::Cinemachine::CinemachineExtension {
public:
    ::UnityEngine::LayerMask AimCollisionFilter; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::String* IgnoreTag; // 0x30
    ::System::Single AimDistance; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::RectTransform* AimTargetReticle; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DA3710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONAIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONAIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DA2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DA2650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONAIM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONAIM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransitionFromCamera = ::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_OnTransitionFromCamera { static constexpr ::std::uintptr_t rva = 0x17DA2680u; static constexpr int slot = 13; static constexpr ::std::string_view name = "OnTransitionFromCamera"; using Fn = Fn_OnTransitionFromCamera; };
    ::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONTRANSITIONFROMCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONTRANSITIONFROMCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* a1, ::UnityEngine::Vector3 a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3);
    }
    using Fn_DrawReticle = ::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*);
    struct Hook_DrawReticle { static constexpr ::std::uintptr_t rva = 0x17DA27E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DrawReticle"; using Fn = Fn_DrawReticle; };
    ::System::Void DrawReticle(::Cinemachine::CinemachineBrain* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONAIM_DRAWRETICLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineBrain*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONAIM_DRAWRETICLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLookAtPoint = ::UnityEngine::Vector3 (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*);
    struct Hook_GetLookAtPoint { static constexpr ::std::uintptr_t rva = 0x17DA32D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLookAtPoint"; using Fn = Fn_GetLookAtPoint; };
    ::UnityEngine::Vector3 GetLookAtPoint(::Cinemachine::CameraState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONAIM_GETLOOKATPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::Cinemachine::CameraState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONAIM_GETLOOKATPOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DA3630u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINE3RDPERSONAIM_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINE3RDPERSONAIM_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Cinemachine3rdPersonAim) == 0x48, "Cinemachine3rdPersonAim size mismatch");
static_assert(offsetof(Cinemachine3rdPersonAim, AimCollisionFilter) == 0x28, "Cinemachine3rdPersonAim.AimCollisionFilter offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonAim, IgnoreTag) == 0x30, "Cinemachine3rdPersonAim.IgnoreTag offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonAim, AimDistance) == 0x38, "Cinemachine3rdPersonAim.AimDistance offset mismatch");
static_assert(offsetof(Cinemachine3rdPersonAim, AimTargetReticle) == 0x40, "Cinemachine3rdPersonAim.AimTargetReticle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
