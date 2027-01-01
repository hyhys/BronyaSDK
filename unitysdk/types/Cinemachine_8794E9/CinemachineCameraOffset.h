#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineCore__Stage.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINECAMERAOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x17DF45F0)
#define CINEMACHINECAMERAOFFSET_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DF4120)

namespace offsets {
struct CinemachineCameraOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41299u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Offset = 0x28u;
    static constexpr ::std::size_t kField_m_ApplyAfter = 0x34u;
    static constexpr ::std::size_t kField_m_PreserveComposition = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DF45F0u;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0x17DF4120u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineCameraOffset_TypeDefinitionIndex = 41299u;
#pragma pack(push, 1)
class CinemachineCameraOffset : public ::Cinemachine::CinemachineExtension {
public:
    ::UnityEngine::Vector3 m_Offset; // 0x28
    ::Cinemachine::CinemachineCore__Stage m_ApplyAfter; // 0x34
    ::System::Boolean m_PreserveComposition; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DF45F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINECAMERAOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINECAMERAOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DF4120u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINECAMERAOFFSET_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINECAMERAOFFSET_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineCameraOffset) == 0x40, "CinemachineCameraOffset size mismatch");
static_assert(offsetof(CinemachineCameraOffset, m_Offset) == 0x28, "CinemachineCameraOffset.m_Offset offset mismatch");
static_assert(offsetof(CinemachineCameraOffset, m_ApplyAfter) == 0x34, "CinemachineCameraOffset.m_ApplyAfter offset mismatch");
static_assert(offsetof(CinemachineCameraOffset, m_PreserveComposition) == 0x38, "CinemachineCameraOffset.m_PreserveComposition offset mismatch");
UNITYSDK_DIAG_POP
