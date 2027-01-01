#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineExtension.h"

#define CINEMACHINE_CINEMACHINEIMPULSELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCE200)
#define CINEMACHINE_CINEMACHINEIMPULSELISTENER_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0x17DCDB10)

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41457u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ChannelMask = 0x28u;
    static constexpr ::std::size_t kField_m_Gain = 0x2Cu;
    static constexpr ::std::size_t kField_m_Use2DDistance = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCE200u;
    static constexpr ::std::uintptr_t kRva_PostPipelineStageCallback = 0x17DCDB10u;
    static constexpr int kSlot_PostPipelineStageCallback = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineImpulseListener_TypeDefinitionIndex = 41457u;
#pragma pack(push, 1)
class CinemachineImpulseListener : public ::Cinemachine::CinemachineExtension {
public:
    ::System::Int32 m_ChannelMask; // 0x28
    ::System::Single m_Gain; // 0x2C
    ::System::Boolean m_Use2DDistance; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCE200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PostPipelineStageCallback = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_PostPipelineStageCallback { static constexpr ::std::uintptr_t rva = 0x17DCDB10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PostPipelineStageCallback"; using Fn = Fn_PostPipelineStageCallback; };
    ::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSELISTENER_POSTPIPELINESTAGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore__Stage, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSELISTENER_POSTPIPELINESTAGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* a1, ::Cinemachine::CinemachineCore__Stage a2, ::Cinemachine::CameraState* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2, a3, a4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineImpulseListener) == 0x38, "CinemachineImpulseListener size mismatch");
static_assert(offsetof(CinemachineImpulseListener, m_ChannelMask) == 0x28, "CinemachineImpulseListener.m_ChannelMask offset mismatch");
static_assert(offsetof(CinemachineImpulseListener, m_Gain) == 0x2C, "CinemachineImpulseListener.m_Gain offset mismatch");
static_assert(offsetof(CinemachineImpulseListener, m_Use2DDistance) == 0x30, "CinemachineImpulseListener.m_Use2DDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
