#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x17DCE210)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17DCD270)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GETIMPULSEAT_OFFSET UNITYSDK_OFFSET(0x17DCDD60)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x17DCEB90)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_SET_IGNORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x17DCEBA0)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0x17DCEBB0)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_NEWIMPULSEEVENT_OFFSET UNITYSDK_OFFSET(0x17DCD2E0)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ADDIMPULSEEVENT_OFFSET UNITYSDK_OFFSET(0x17DCD440)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0x17DCEC50)

namespace Cinemachine {
namespace offsets {
struct CinemachineImpulseManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41460u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ActiveEvents = 0x10u;
    static constexpr ::std::size_t kField_m_ExpiredEvents = 0x18u;
    static constexpr ::std::size_t kField_m_IgnoreTimeScale_k_u_BackingField = 0x20u;
    static constexpr ::std::uint32_t kStatic_sInstance = 0x22820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DCE210u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x17DCD270u;
    static constexpr ::std::uintptr_t kRva_GetImpulseAt = 0x17DCDD60u;
    static constexpr ::std::uintptr_t kRva_get_IgnoreTimeScale = 0x17DCEB90u;
    static constexpr ::std::uintptr_t kRva_set_IgnoreTimeScale = 0x17DCEBA0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTime = 0x17DCEBB0u;
    static constexpr ::std::uintptr_t kRva_NewImpulseEvent = 0x17DCD2E0u;
    static constexpr ::std::uintptr_t kRva_AddImpulseEvent = 0x17DCD440u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17DCEC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineImpulseManager_TypeDefinitionIndex = 41460u;
#pragma pack(push, 1)
class CinemachineImpulseManager : public ::Il2CppObject {
public:
    using EnvelopeDefinition = ::Cinemachine::CinemachineImpulseManager__EnvelopeDefinition;
    using ImpulseEvent = ::Cinemachine::CinemachineImpulseManager__ImpulseEvent;
    ::Il2CppList<::Cinemachine::CinemachineImpulseManager__ImpulseEvent*>* m_ActiveEvents; // 0x10
    ::Il2CppList<::Cinemachine::CinemachineImpulseManager__ImpulseEvent*>* m_ExpiredEvents; // 0x18
    ::System::Boolean m_IgnoreTimeScale_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::CinemachineImpulseManager** StaticGet_sInstance() noexcept {
        return reinterpret_cast<::Cinemachine::CinemachineImpulseManager**>(::Il2CppClass::GetStaticFieldFromIndex(CinemachineImpulseManager_TypeDefinitionIndex, 0x22820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DCE210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::Cinemachine::CinemachineImpulseManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x17DCD270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::Cinemachine::CinemachineImpulseManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineImpulseManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetImpulseAt = ::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*);
    struct Hook_GetImpulseAt { static constexpr ::std::uintptr_t rva = 0x17DCDD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetImpulseAt"; using Fn = Fn_GetImpulseAt; };
    ::System::Boolean GetImpulseAt(::UnityEngine::Vector3 a1, ::System::Boolean a2, ::System::Int32 a3, ::UnityEngine::Vector3* a4, ::UnityEngine::Quaternion* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GETIMPULSEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, ::System::Int32, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GETIMPULSEAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_IgnoreTimeScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IgnoreTimeScale { static constexpr ::std::uintptr_t rva = 0x17DCEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IgnoreTimeScale"; using Fn = Fn_get_IgnoreTimeScale; };
    ::System::Boolean get_IgnoreTimeScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_IGNORETIMESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_IGNORETIMESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IgnoreTimeScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IgnoreTimeScale { static constexpr ::std::uintptr_t rva = 0x17DCEBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IgnoreTimeScale"; using Fn = Fn_set_IgnoreTimeScale; };
    ::System::Void set_IgnoreTimeScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_SET_IGNORETIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_SET_IGNORETIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentTime { static constexpr ::std::uintptr_t rva = 0x17DCEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTime"; using Fn = Fn_get_CurrentTime; };
    ::System::Single get_CurrentTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_CURRENTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_CURRENTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NewImpulseEvent = ::Cinemachine::CinemachineImpulseManager__ImpulseEvent* (*)(void*, const ::MethodInfo*);
    struct Hook_NewImpulseEvent { static constexpr ::std::uintptr_t rva = 0x17DCD2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewImpulseEvent"; using Fn = Fn_NewImpulseEvent; };
    ::Cinemachine::CinemachineImpulseManager__ImpulseEvent* NewImpulseEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_NEWIMPULSEEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineImpulseManager__ImpulseEvent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_NEWIMPULSEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddImpulseEvent = ::System::Void (*)(void*, ::Cinemachine::CinemachineImpulseManager__ImpulseEvent*, const ::MethodInfo*);
    struct Hook_AddImpulseEvent { static constexpr ::std::uintptr_t rva = 0x17DCD440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddImpulseEvent"; using Fn = Fn_AddImpulseEvent; };
    ::System::Void AddImpulseEvent(::Cinemachine::CinemachineImpulseManager__ImpulseEvent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ADDIMPULSEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineImpulseManager__ImpulseEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ADDIMPULSEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17DCEC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEIMPULSEMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineImpulseManager) == 0x28, "CinemachineImpulseManager size mismatch");
static_assert(offsetof(CinemachineImpulseManager, m_ActiveEvents) == 0x10, "CinemachineImpulseManager.m_ActiveEvents offset mismatch");
static_assert(offsetof(CinemachineImpulseManager, m_ExpiredEvents) == 0x18, "CinemachineImpulseManager.m_ExpiredEvents offset mismatch");
static_assert(offsetof(CinemachineImpulseManager, m_IgnoreTimeScale_k_u_BackingField) == 0x20, "CinemachineImpulseManager.m_IgnoreTimeScale_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
