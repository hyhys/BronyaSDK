#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCD370)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GET_SIGNALDURATION_OFFSET UNITYSDK_OFFSET(0x17DCD670)
#define CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GETSIGNAL_OFFSET UNITYSDK_OFFSET(0x17DCD710)

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseDefinition__SignalSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41456u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Def = 0x10u;
    static constexpr ::std::size_t kField_m_StartTimeOffset = 0x18u;
    static constexpr ::std::size_t kField_m_Velocity = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCD370u;
    static constexpr ::std::uintptr_t kRva_get_SignalDuration = 0x17DCD670u;
    static constexpr int kSlot_get_SignalDuration = 4;
    static constexpr ::std::uintptr_t kRva_GetSignal = 0x17DCD710u;
    static constexpr int kSlot_GetSignal = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineImpulseDefinition__SignalSource_TypeDefinitionIndex = 41456u;
#pragma pack(push, 1)
class CinemachineImpulseDefinition__SignalSource : public ::Il2CppObject {
public:
    ::Cinemachine::CinemachineImpulseDefinition* m_Def; // 0x10
    ::System::Single m_StartTimeOffset; // 0x18
    ::UnityEngine::Vector3 m_Velocity; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Cinemachine::CinemachineImpulseDefinition*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCD370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Cinemachine::CinemachineImpulseDefinition* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineImpulseDefinition*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_SignalDuration = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignalDuration { static constexpr ::std::uintptr_t rva = 0x17DCD670u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_SignalDuration"; using Fn = Fn_get_SignalDuration; };
    ::System::Single get_SignalDuration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GET_SIGNALDURATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GET_SIGNALDURATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_SignalDuration() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetSignal = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetSignal { static constexpr ::std::uintptr_t rva = 0x17DCD710u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetSignal"; using Fn = Fn_GetSignal; };
    ::System::Void GetSignal(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GETSIGNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEDEFINITION_SIGNALSOURCE_GETSIGNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_GetSignal(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Quaternion* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineImpulseDefinition__SignalSource) == 0x28, "CinemachineImpulseDefinition__SignalSource size mismatch");
static_assert(offsetof(CinemachineImpulseDefinition__SignalSource, m_Def) == 0x10, "CinemachineImpulseDefinition__SignalSource.m_Def offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition__SignalSource, m_StartTimeOffset) == 0x18, "CinemachineImpulseDefinition__SignalSource.m_StartTimeOffset offset mismatch");
static_assert(offsetof(CinemachineImpulseDefinition__SignalSource, m_Velocity) == 0x1C, "CinemachineImpulseDefinition__SignalSource.m_Velocity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
