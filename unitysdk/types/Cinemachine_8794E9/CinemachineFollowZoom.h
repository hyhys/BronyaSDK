#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"

#define CINEMACHINE_CINEMACHINEFOLLOWZOOM_CTOR_OFFSET UNITYSDK_OFFSET(0x17DBF940)
#define CINEMACHINE_CINEMACHINEFOLLOWZOOM_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x17DBF310)
#define CINEMACHINE_CINEMACHINEFOLLOWZOOM_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DBF370)
#define CINEMACHINE_CINEMACHINEFOLLOWZOOM_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DBF380)

namespace Cinemachine {
namespace offsets {
struct CinemachineFollowZoom_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41324u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Width = 0x28u;
    static constexpr ::std::size_t kField_m_Damping = 0x2Cu;
    static constexpr ::std::size_t kField_m_MinFOV = 0x30u;
    static constexpr ::std::size_t kField_m_MaxFOV = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DBF940u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x17DBF310u;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DBF370u;
    static constexpr int kSlot_GetMaxDampTime = 14;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0x17DBF380u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineFollowZoom_TypeDefinitionIndex = 41324u;
#pragma pack(push, 1)
class CinemachineFollowZoom : public ::Cinemachine::CinemachineExtension {
public:
    using VcamExtraState = ::Cinemachine::CinemachineFollowZoom__VcamExtraState;
    ::System::Single m_Width; // 0x28
    ::System::Single m_Damping; // 0x2C
    ::System::Single m_MinFOV; // 0x30
    ::System::Single m_MaxFOV; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DBF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFOLLOWZOOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFOLLOWZOOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x17DBF310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFOLLOWZOOM_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFOLLOWZOOM_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DBF370u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFOLLOWZOOM_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFOLLOWZOOM_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DBF380u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEFOLLOWZOOM_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEFOLLOWZOOM_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineFollowZoom) == 0x38, "CinemachineFollowZoom size mismatch");
static_assert(offsetof(CinemachineFollowZoom, m_Width) == 0x28, "CinemachineFollowZoom.m_Width offset mismatch");
static_assert(offsetof(CinemachineFollowZoom, m_Damping) == 0x2C, "CinemachineFollowZoom.m_Damping offset mismatch");
static_assert(offsetof(CinemachineFollowZoom, m_MinFOV) == 0x30, "CinemachineFollowZoom.m_MinFOV offset mismatch");
static_assert(offsetof(CinemachineFollowZoom, m_MaxFOV) == 0x34, "CinemachineFollowZoom.m_MaxFOV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
