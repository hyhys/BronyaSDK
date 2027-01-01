#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xEC552E0)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xEC54E80)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xEC54E90)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_MOVEDDELEGATE_OFFSET UNITYSDK_OFFSET(0xEC54EA0)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_MOVEDDELEGATE_OFFSET UNITYSDK_OFFSET(0xEC54EB0)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_NEEDREFRESHRAYCAST_OFFSET UNITYSDK_OFFSET(0xEC54EC0)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_NEEDREFRESHRAYCAST_OFFSET UNITYSDK_OFFSET(0xEC54ED0)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC54EE0)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_INITPROPMOVEMENT_OFFSET UNITYSDK_OFFSET(0xEC54F40)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_BEFOREPROPMOVE_OFFSET UNITYSDK_OFFSET(0xEC55020)
#define RPG_CLIENT_MONOMOVEMENTPROPHANDLE_AFTERPROPMOVED_OFFSET UNITYSDK_OFFSET(0xEC550F0)

namespace RPG::Client {
namespace offsets {
struct MonoMovementPropHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71761u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Warning = 0x18u;
    static constexpr ::std::size_t kField_m_OwnerEntity_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MovedDelegate_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NeedRefreshRaycast_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_BJNKIKNBFOJ = 0x34u;
    static constexpr ::std::size_t kField_PACGNNNBPEI = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC552E0u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEntity = 0xEC54E80u;
    static constexpr int kSlot_get_OwnerEntity = 4;
    static constexpr ::std::uintptr_t kRva_set_OwnerEntity = 0xEC54E90u;
    static constexpr ::std::uintptr_t kRva_get_MovedDelegate = 0xEC54EA0u;
    static constexpr int kSlot_get_MovedDelegate = 5;
    static constexpr ::std::uintptr_t kRva_set_MovedDelegate = 0xEC54EB0u;
    static constexpr int kSlot_set_MovedDelegate = 6;
    static constexpr ::std::uintptr_t kRva_get_NeedRefreshRaycast = 0xEC54EC0u;
    static constexpr int kSlot_get_NeedRefreshRaycast = 7;
    static constexpr ::std::uintptr_t kRva_set_NeedRefreshRaycast = 0xEC54ED0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC54EE0u;
    static constexpr ::std::uintptr_t kRva_InitPropMovement = 0xEC54F40u;
    static constexpr ::std::uintptr_t kRva_BeforePropMove = 0xEC55020u;
    static constexpr ::std::uintptr_t kRva_AfterPropMoved = 0xEC550F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMovementPropHandle_TypeDefinitionIndex = 71761u;
#pragma pack(push, 1)
class MonoMovementPropHandle : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* Warning; // 0x18
    ::RPG::GameCore::GameEntity* m_OwnerEntity_k_u_BackingField; // 0x20
    ::KJJMGKAEOED* m_MovedDelegate_k_u_BackingField; // 0x28
    ::System::Boolean m_NeedRefreshRaycast_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::UnityEngine::Vector3 BJNKIKNBFOJ; // 0x34
    ::UnityEngine::Quaternion PACGNNNBPEI; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC552E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xEC54E80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OwnerEntity"; using Fn = Fn_get_OwnerEntity; };
    ::RPG::GameCore::GameEntity* get_OwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_OWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_OWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_get_OwnerEntity() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_OwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_OwnerEntity { static constexpr ::std::uintptr_t rva = 0xEC54E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_OwnerEntity"; using Fn = Fn_set_OwnerEntity; };
    ::System::Void set_OwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_OWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_OWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MovedDelegate = ::KJJMGKAEOED* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MovedDelegate { static constexpr ::std::uintptr_t rva = 0xEC54EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_MovedDelegate"; using Fn = Fn_get_MovedDelegate; };
    ::KJJMGKAEOED* get_MovedDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_MOVEDDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KJJMGKAEOED* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_MOVEDDELEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KJJMGKAEOED* CallVirtual_get_MovedDelegate() {
        return ::unitysdk::invoke_virtual<::KJJMGKAEOED*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_MovedDelegate = ::System::Void (*)(void*, ::KJJMGKAEOED*, const ::MethodInfo*);
    struct Hook_set_MovedDelegate { static constexpr ::std::uintptr_t rva = 0xEC54EB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_MovedDelegate"; using Fn = Fn_set_MovedDelegate; };
    ::System::Void set_MovedDelegate(::KJJMGKAEOED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_MOVEDDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KJJMGKAEOED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_MOVEDDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_MovedDelegate(::KJJMGKAEOED* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_NeedRefreshRaycast = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedRefreshRaycast { static constexpr ::std::uintptr_t rva = 0xEC54EC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_NeedRefreshRaycast"; using Fn = Fn_get_NeedRefreshRaycast; };
    ::System::Boolean get_NeedRefreshRaycast(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_NEEDREFRESHRAYCAST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_GET_NEEDREFRESHRAYCAST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedRefreshRaycast() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_NeedRefreshRaycast = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_NeedRefreshRaycast { static constexpr ::std::uintptr_t rva = 0xEC54ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NeedRefreshRaycast"; using Fn = Fn_set_NeedRefreshRaycast; };
    ::System::Void set_NeedRefreshRaycast(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_NEEDREFRESHRAYCAST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_SET_NEEDREFRESHRAYCAST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC54EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPropMovement = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_InitPropMovement { static constexpr ::std::uintptr_t rva = 0xEC54F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPropMovement"; using Fn = Fn_InitPropMovement; };
    ::System::Void InitPropMovement(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_INITPROPMOVEMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_INITPROPMOVEMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BeforePropMove = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeforePropMove { static constexpr ::std::uintptr_t rva = 0xEC55020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeforePropMove"; using Fn = Fn_BeforePropMove; };
    ::System::Void BeforePropMove(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_BEFOREPROPMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_BEFOREPROPMOVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AfterPropMoved = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AfterPropMoved { static constexpr ::std::uintptr_t rva = 0xEC550F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AfterPropMoved"; using Fn = Fn_AfterPropMoved; };
    ::System::Void AfterPropMoved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOMOVEMENTPROPHANDLE_AFTERPROPMOVED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOMOVEMENTPROPHANDLE_AFTERPROPMOVED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMovementPropHandle) == 0x50, "MonoMovementPropHandle size mismatch");
static_assert(offsetof(MonoMovementPropHandle, Warning) == 0x18, "MonoMovementPropHandle.Warning offset mismatch");
static_assert(offsetof(MonoMovementPropHandle, m_OwnerEntity_k_u_BackingField) == 0x20, "MonoMovementPropHandle.m_OwnerEntity_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoMovementPropHandle, m_MovedDelegate_k_u_BackingField) == 0x28, "MonoMovementPropHandle.m_MovedDelegate_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoMovementPropHandle, m_NeedRefreshRaycast_k_u_BackingField) == 0x30, "MonoMovementPropHandle.m_NeedRefreshRaycast_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoMovementPropHandle, BJNKIKNBFOJ) == 0x34, "MonoMovementPropHandle.BJNKIKNBFOJ offset mismatch");
static_assert(offsetof(MonoMovementPropHandle, PACGNNNBPEI) == 0x40, "MonoMovementPropHandle.PACGNNNBPEI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
