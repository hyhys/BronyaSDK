#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Cinemachine_8794E9/CinemachineComponentBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCC9F0)
#define CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x17DCC3C0)
#define CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GET_STAGE_OFFSET UNITYSDK_OFFSET(0x17DCC510)
#define CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0x17DCC520)
#define CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0x17DCC530)

namespace Cinemachine {
namespace offsets {
struct CinemachineHardLockToTarget_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41367u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Damping = 0x50u;
    static constexpr ::std::size_t kField_m_PreviousTargetPosition = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCC9F0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x17DCC3C0u;
    static constexpr int kSlot_get_IsValid = 4;
    static constexpr ::std::uintptr_t kRva_get_Stage = 0x17DCC510u;
    static constexpr int kSlot_get_Stage = 6;
    static constexpr ::std::uintptr_t kRva_GetMaxDampTime = 0x17DCC520u;
    static constexpr int kSlot_GetMaxDampTime = 13;
    static constexpr ::std::uintptr_t kRva_MutateCameraState = 0x17DCC530u;
    static constexpr int kSlot_MutateCameraState = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineHardLockToTarget_TypeDefinitionIndex = 41367u;
#pragma pack(push, 1)
class CinemachineHardLockToTarget : public ::Cinemachine::CinemachineComponentBase {
public:
    ::System::Single m_Damping; // 0x50
    ::UnityEngine::Vector3 m_PreviousTargetPosition; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x17DCC3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Stage = ::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*);
    struct Hook_get_Stage { static constexpr ::std::uintptr_t rva = 0x17DCC510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Stage"; using Fn = Fn_get_Stage; };
    ::Cinemachine::CinemachineCore__Stage get_Stage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GET_STAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineCore__Stage (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GET_STAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cinemachine::CinemachineCore__Stage CallVirtual_get_Stage() {
        return ::unitysdk::invoke_virtual<::Cinemachine::CinemachineCore__Stage>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetMaxDampTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetMaxDampTime { static constexpr ::std::uintptr_t rva = 0x17DCC520u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetMaxDampTime"; using Fn = Fn_GetMaxDampTime; };
    ::System::Single GetMaxDampTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GETMAXDAMPTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_GETMAXDAMPTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetMaxDampTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_MutateCameraState = ::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*);
    struct Hook_MutateCameraState { static constexpr ::std::uintptr_t rva = 0x17DCC530u; static constexpr int slot = 8; static constexpr ::std::string_view name = "MutateCameraState"; using Fn = Fn_MutateCameraState; };
    ::System::Void MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_MUTATECAMERASTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CameraState*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEHARDLOCKTOTARGET_MUTATECAMERASTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_MutateCameraState(::Cinemachine::CameraState* a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineHardLockToTarget) == 0x60, "CinemachineHardLockToTarget size mismatch");
static_assert(offsetof(CinemachineHardLockToTarget, m_Damping) == 0x50, "CinemachineHardLockToTarget.m_Damping offset mismatch");
static_assert(offsetof(CinemachineHardLockToTarget, m_PreviousTargetPosition) == 0x54, "CinemachineHardLockToTarget.m_PreviousTargetPosition offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
