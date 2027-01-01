#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCF830)
#define CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_RESET_OFFSET UNITYSDK_OFFSET(0x17DCF2C0)
#define CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17DCF2E0)
#define CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_UPDATE_OFFSET UNITYSDK_OFFSET(0x17DCF300)
#define CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17DCF4F0)

namespace Cinemachine {
namespace offsets {
struct CinemachineIndependentImpulseListener_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41466u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_impulsePosLastFrame = 0x18u;
    static constexpr ::std::size_t kField_impulseRotLastFrame = 0x24u;
    static constexpr ::std::size_t kField_m_ChannelMask = 0x34u;
    static constexpr ::std::size_t kField_m_Gain = 0x38u;
    static constexpr ::std::size_t kField_m_Use2DDistance = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCF830u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x17DCF2C0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17DCF2E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17DCF300u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x17DCF4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineIndependentImpulseListener_TypeDefinitionIndex = 41466u;
#pragma pack(push, 1)
class CinemachineIndependentImpulseListener : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 impulsePosLastFrame; // 0x18
    ::UnityEngine::Quaternion impulseRotLastFrame; // 0x24
    ::System::Int32 m_ChannelMask; // 0x34
    ::System::Single m_Gain; // 0x38
    ::System::Boolean m_Use2DDistance; // 0x3C
    ::std::uint8_t _tail_pad_0x3D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x17DCF2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17DCF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17DCF300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x17DCF4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEINDEPENDENTIMPULSELISTENER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineIndependentImpulseListener) == 0x40, "CinemachineIndependentImpulseListener size mismatch");
static_assert(offsetof(CinemachineIndependentImpulseListener, impulsePosLastFrame) == 0x18, "CinemachineIndependentImpulseListener.impulsePosLastFrame offset mismatch");
static_assert(offsetof(CinemachineIndependentImpulseListener, impulseRotLastFrame) == 0x24, "CinemachineIndependentImpulseListener.impulseRotLastFrame offset mismatch");
static_assert(offsetof(CinemachineIndependentImpulseListener, m_ChannelMask) == 0x34, "CinemachineIndependentImpulseListener.m_ChannelMask offset mismatch");
static_assert(offsetof(CinemachineIndependentImpulseListener, m_Gain) == 0x38, "CinemachineIndependentImpulseListener.m_Gain offset mismatch");
static_assert(offsetof(CinemachineIndependentImpulseListener, m_Use2DDistance) == 0x3C, "CinemachineIndependentImpulseListener.m_Use2DDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
