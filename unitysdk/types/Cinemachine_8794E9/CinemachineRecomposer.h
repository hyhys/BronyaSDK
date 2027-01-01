#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineCore__Stage.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"

#define CINEMACHINERECOMPOSER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF4AF0)
#define CINEMACHINERECOMPOSER_RESET_OFFSET UNITYSDK_OFFSET(0x17DF4610)
#define CINEMACHINERECOMPOSER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DF4630)
#define CINEMACHINERECOMPOSER_PREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DF4690)
#define CINEMACHINERECOMPOSER_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DF46B0)

namespace offsets {
struct CinemachineRecomposer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41300u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ApplyAfter = 0x28u;
    static constexpr ::std::size_t kField_m_Tilt = 0x2Cu;
    static constexpr ::std::size_t kField_m_Pan = 0x30u;
    static constexpr ::std::size_t kField_m_Dutch = 0x34u;
    static constexpr ::std::size_t kField_m_ZoomScale = 0x38u;
    static constexpr ::std::size_t kField_m_FollowAttachment = 0x3Cu;
    static constexpr ::std::size_t kField_m_LookAtAttachment = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF4AF0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DF4610u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DF4630u;
    static constexpr ::std::uintptr_t kRva_PrePipelineMutateCameraStateCallback = 0x17DF4690u;
    static constexpr int kSlot_PrePipelineMutateCameraStateCallback = 8;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0x17DF46B0u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineRecomposer_TypeDefinitionIndex = 41300u;
#pragma pack(push, 1)
class CinemachineRecomposer : public ::Cinemachine::CinemachineExtension {
public:
    ::Cinemachine::CinemachineCore__Stage m_ApplyAfter; // 0x28
    ::System::Single m_Tilt; // 0x2C
    ::System::Single m_Pan; // 0x30
    ::System::Single m_Dutch; // 0x34
    ::System::Single m_ZoomScale; // 0x38
    ::System::Single m_FollowAttachment; // 0x3C
    ::System::Single m_LookAtAttachment; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINERECOMPOSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINERECOMPOSER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DF4610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINERECOMPOSER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINERECOMPOSER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DF4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINERECOMPOSER_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINERECOMPOSER_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrePipelineMutateCameraStateCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PrePipelineMutateCameraStateCallback { static constexpr ::std::uintptr_t rva = 0x17DF4690u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PrePipelineMutateCameraStateCallback"; using Fn = Fn_PrePipelineMutateCameraStateCallback; };
    ::System::Void PrePipelineMutateCameraStateCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CameraState* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINERECOMPOSER_PREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINERECOMPOSER_PREPIPELINEMUTATECAMERASTATECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PrePipelineMutateCameraStateCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CameraState* a2, ::System::Single a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DF46B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINERECOMPOSER_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINERECOMPOSER_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineRecomposer) == 0x48, "CinemachineRecomposer size mismatch");
static_assert(offsetof(CinemachineRecomposer, m_ApplyAfter) == 0x28, "CinemachineRecomposer.m_ApplyAfter offset mismatch");
static_assert(offsetof(CinemachineRecomposer, m_Tilt) == 0x2C, "CinemachineRecomposer.m_Tilt offset mismatch");
static_assert(offsetof(CinemachineRecomposer, m_Pan) == 0x30, "CinemachineRecomposer.m_Pan offset mismatch");
static_assert(offsetof(CinemachineRecomposer, m_Dutch) == 0x34, "CinemachineRecomposer.m_Dutch offset mismatch");
static_assert(offsetof(CinemachineRecomposer, m_ZoomScale) == 0x38, "CinemachineRecomposer.m_ZoomScale offset mismatch");
static_assert(offsetof(CinemachineRecomposer, m_FollowAttachment) == 0x3C, "CinemachineRecomposer.m_FollowAttachment offset mismatch");
static_assert(offsetof(CinemachineRecomposer, m_LookAtAttachment) == 0x40, "CinemachineRecomposer.m_LookAtAttachment offset mismatch");
UNITYSDK_DIAG_POP
