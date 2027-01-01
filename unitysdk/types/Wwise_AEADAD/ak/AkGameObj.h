#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AKGAMEOBJ_CTOR_OFFSET UNITYSDK_OFFSET(0x2173D4C0)
#define AKGAMEOBJ_GET_ISUSINGDEFAULTLISTENERS_OFFSET UNITYSDK_OFFSET(0x21735B70)
#define AKGAMEOBJ_GET_LISTENERLIST_OFFSET UNITYSDK_OFFSET(0x21735B90)
#define AKGAMEOBJ_GET_ISAUTOSTOP_OFFSET UNITYSDK_OFFSET(0x2173A820)
#define AKGAMEOBJ_SET_ISAUTOSTOP_OFFSET UNITYSDK_OFFSET(0x2173A830)
#define AKGAMEOBJ_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0x2171CD10)
#define AKGAMEOBJ_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0x2171CD70)
#define AKGAMEOBJ_REGISTER_OFFSET UNITYSDK_OFFSET(0x2171C8F0)
#define AKGAMEOBJ_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x2173AB60)
#define AKGAMEOBJ_AWAKE_OFFSET UNITYSDK_OFFSET(0x2173ADF0)
#define AKGAMEOBJ_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x2173BAD0)
#define AKGAMEOBJ_CHECKSTATICSTATUS_OFFSET UNITYSDK_OFFSET(0x2173BBE0)
#define AKGAMEOBJ_ONENABLE_OFFSET UNITYSDK_OFFSET(0x2173BC20)
#define AKGAMEOBJ_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x2173BE40)
#define AKGAMEOBJ_TICK_OFFSET UNITYSDK_OFFSET(0x2173C210)
#define AKGAMEOBJ_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x2173C960)
#define AKGAMEOBJ_GETFORWARD_OFFSET UNITYSDK_OFFSET(0x2173CC50)
#define AKGAMEOBJ_GETUPWARD_OFFSET UNITYSDK_OFFSET(0x2173CE10)
#define AKGAMEOBJ_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x2173CFD0)
#define AKGAMEOBJ_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x2173D040)

namespace offsets {
struct AkGameObj_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46832u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_listeners = 0x18u;
    static constexpr ::std::size_t kField_isEnvironmentAware = 0x20u;
    static constexpr ::std::size_t kField_isStaticObject = 0x21u;
    static constexpr ::std::size_t kField_m_Collider = 0x28u;
    static constexpr ::std::size_t kField_m_Trans = 0x30u;
    static constexpr ::std::size_t kField_m_TransformTracker = 0x38u;
    static constexpr ::std::size_t kField_m_TransformVersion = 0x40u;
    static constexpr ::std::size_t kField_m_envData = 0x48u;
    static constexpr ::std::size_t kField_m_positionOffsetData = 0x50u;
    static constexpr ::std::size_t kField_isRegistered = 0x58u;
    static constexpr ::std::size_t kField_m_IsAutoStop_k_u_BackingField = 0x59u;
    static constexpr ::std::size_t kField_m_posOffsetData = 0x60u;
    static constexpr ::std::size_t kField_listenerMask = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2173D4C0u;
    static constexpr ::std::uintptr_t kRva_get_IsUsingDefaultListeners = 0x21735B70u;
    static constexpr ::std::uintptr_t kRva_get_ListenerList = 0x21735B90u;
    static constexpr ::std::uintptr_t kRva_get_IsAutoStop = 0x2173A820u;
    static constexpr ::std::uintptr_t kRva_set_IsAutoStop = 0x2173A830u;
    static constexpr ::std::uintptr_t kRva_AddListener = 0x2171CD10u;
    static constexpr ::std::uintptr_t kRva_RemoveListener = 0x2171CD70u;
    static constexpr ::std::uintptr_t kRva_Register = 0x2171C8F0u;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0x2173AB60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x2173ADF0u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x2173BAD0u;
    static constexpr ::std::uintptr_t kRva_CheckStaticStatus = 0x2173BBE0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x2173BC20u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x2173BE40u;
    static constexpr ::std::uintptr_t kRva_Tick = 0x2173C210u;
    static constexpr ::std::uintptr_t kRva_GetPosition = 0x2173C960u;
    static constexpr int kSlot_GetPosition = 4;
    static constexpr ::std::uintptr_t kRva_GetForward = 0x2173CC50u;
    static constexpr int kSlot_GetForward = 5;
    static constexpr ::std::uintptr_t kRva_GetUpward = 0x2173CE10u;
    static constexpr int kSlot_GetUpward = 6;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0x2173CFD0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0x2173D040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkGameObj_TypeDefinitionIndex = 46832u;
#pragma pack(push, 1)
class AkGameObj : public ::UnityEngine::MonoBehaviour {
public:
    ::AkGameObjListenerList* m_listeners; // 0x18
    ::System::Boolean isEnvironmentAware; // 0x20
    ::System::Boolean isStaticObject; // 0x21
    ::std::uint8_t _pad_0x22[0x6];
    ::UnityEngine::Collider* m_Collider; // 0x28
    ::UnityEngine::Transform* m_Trans; // 0x30
    ::TransformVersionTracker* m_TransformTracker; // 0x38
    ::System::UInt32 m_TransformVersion; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::AkGameObjEnvironmentData* m_envData; // 0x48
    ::AkGameObjPositionOffsetData* m_positionOffsetData; // 0x50
    ::System::Boolean isRegistered; // 0x58
    ::System::Boolean m_IsAutoStop_k_u_BackingField; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::AkGameObjPosOffsetData* m_posOffsetData; // 0x60
    ::System::Int32 listenerMask; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2173D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUsingDefaultListeners = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUsingDefaultListeners { static constexpr ::std::uintptr_t rva = 0x21735B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUsingDefaultListeners"; using Fn = Fn_get_IsUsingDefaultListeners; };
    ::System::Boolean get_IsUsingDefaultListeners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_GET_ISUSINGDEFAULTLISTENERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_GET_ISUSINGDEFAULTLISTENERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListenerList = ::Il2CppList<::AkAudioListener*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListenerList { static constexpr ::std::uintptr_t rva = 0x21735B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListenerList"; using Fn = Fn_get_ListenerList; };
    ::Il2CppList<::AkAudioListener*>* get_ListenerList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_GET_LISTENERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AkAudioListener*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_GET_LISTENERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAutoStop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAutoStop { static constexpr ::std::uintptr_t rva = 0x2173A820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAutoStop"; using Fn = Fn_get_IsAutoStop; };
    ::System::Boolean get_IsAutoStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_GET_ISAUTOSTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_GET_ISAUTOSTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsAutoStop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsAutoStop { static constexpr ::std::uintptr_t rva = 0x2173A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsAutoStop"; using Fn = Fn_set_IsAutoStop; };
    ::System::Void set_IsAutoStop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_SET_ISAUTOSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_SET_ISAUTOSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddListener = ::System::Void (*)(void*, ::AkAudioListener*, const ::MethodInfo*);
    struct Hook_AddListener { static constexpr ::std::uintptr_t rva = 0x2171CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListener"; using Fn = Fn_AddListener; };
    ::System::Void AddListener(::AkAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_ADDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_ADDLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveListener = ::System::Void (*)(void*, ::AkAudioListener*, const ::MethodInfo*);
    struct Hook_RemoveListener { static constexpr ::std::uintptr_t rva = 0x2171CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveListener"; using Fn = Fn_RemoveListener; };
    ::System::Void RemoveListener(::AkAudioListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_REMOVELISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkAudioListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_REMOVELISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Register = ::AKRESULT (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x2171C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::AKRESULT Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_REGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKRESULT (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_REGISTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0x2173AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_SETPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x2173ADF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x2173BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckStaticStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CheckStaticStatus { static constexpr ::std::uintptr_t rva = 0x2173BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckStaticStatus"; using Fn = Fn_CheckStaticStatus; };
    ::System::Void CheckStaticStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_CHECKSTATICSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_CHECKSTATICSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x2173BC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x2173BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x2173C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_TICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPosition { static constexpr ::std::uintptr_t rva = 0x2173C960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetPosition"; using Fn = Fn_GetPosition; };
    ::UnityEngine::Vector3 GetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_GETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GetForward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetForward { static constexpr ::std::uintptr_t rva = 0x2173CC50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetForward"; using Fn = Fn_GetForward; };
    ::UnityEngine::Vector3 GetForward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_GETFORWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_GETFORWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetForward() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetUpward = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUpward { static constexpr ::std::uintptr_t rva = 0x2173CE10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetUpward"; using Fn = Fn_GetUpward; };
    ::UnityEngine::Vector3 GetUpward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_GETUPWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_GETUPWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_GetUpward() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0x2173CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0x2173D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKGAMEOBJ_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKGAMEOBJ_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkGameObj) == 0x70, "AkGameObj size mismatch");
static_assert(offsetof(AkGameObj, m_listeners) == 0x18, "AkGameObj.m_listeners offset mismatch");
static_assert(offsetof(AkGameObj, isEnvironmentAware) == 0x20, "AkGameObj.isEnvironmentAware offset mismatch");
static_assert(offsetof(AkGameObj, isStaticObject) == 0x21, "AkGameObj.isStaticObject offset mismatch");
static_assert(offsetof(AkGameObj, m_Collider) == 0x28, "AkGameObj.m_Collider offset mismatch");
static_assert(offsetof(AkGameObj, m_Trans) == 0x30, "AkGameObj.m_Trans offset mismatch");
static_assert(offsetof(AkGameObj, m_TransformTracker) == 0x38, "AkGameObj.m_TransformTracker offset mismatch");
static_assert(offsetof(AkGameObj, m_TransformVersion) == 0x40, "AkGameObj.m_TransformVersion offset mismatch");
static_assert(offsetof(AkGameObj, m_envData) == 0x48, "AkGameObj.m_envData offset mismatch");
static_assert(offsetof(AkGameObj, m_positionOffsetData) == 0x50, "AkGameObj.m_positionOffsetData offset mismatch");
static_assert(offsetof(AkGameObj, isRegistered) == 0x58, "AkGameObj.isRegistered offset mismatch");
static_assert(offsetof(AkGameObj, m_IsAutoStop_k_u_BackingField) == 0x59, "AkGameObj.m_IsAutoStop_k_u_BackingField offset mismatch");
static_assert(offsetof(AkGameObj, m_posOffsetData) == 0x60, "AkGameObj.m_posOffsetData offset mismatch");
static_assert(offsetof(AkGameObj, listenerMask) == 0x68, "AkGameObj.listenerMask offset mismatch");
UNITYSDK_DIAG_POP
