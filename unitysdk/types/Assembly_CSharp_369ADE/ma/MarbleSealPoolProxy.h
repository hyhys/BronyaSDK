#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xD72A720)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_CREATEPROXY_OFFSET UNITYSDK_OFFSET(0xD72A730)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xD72A7A0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD72AFF0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_SETDISPLAYMARBLESEALIDS_OFFSET UNITYSDK_OFFSET(0xD72B470)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_STOP_OFFSET UNITYSDK_OFFSET(0xD72BC30)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_RESUME_OFFSET UNITYSDK_OFFSET(0xD72BC90)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_GETENTITY_OFFSET UNITYSDK_OFFSET(0xD72B8B0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_ONMODELLOADED_OFFSET UNITYSDK_OFFSET(0xD72BA00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_ACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xD72AE80)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_DEACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0xD72B310)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleSealPoolProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79546u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoolAsset = 0x10u;
    static constexpr ::std::size_t kField_m_SealEntitys = 0x18u;
    static constexpr ::std::size_t kField_m_Mgr = 0x20u;
    static constexpr ::std::size_t kField_m_LevelAreaMgr = 0x28u;
    static constexpr ::std::size_t kField_m_GroupID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD72A720u;
    static constexpr ::std::uintptr_t kRva_CreateProxy = 0xD72A730u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD72A7A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD72AFF0u;
    static constexpr ::std::uintptr_t kRva_SetDisplayMarbleSealIDs = 0xD72B470u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xD72BC30u;
    static constexpr ::std::uintptr_t kRva_Resume = 0xD72BC90u;
    static constexpr ::std::uintptr_t kRva_m_GetEntity = 0xD72B8B0u;
    static constexpr ::std::uintptr_t kRva_m_OnModelLoaded = 0xD72BA00u;
    static constexpr ::std::uintptr_t kRva_m_ActiveCamera = 0xD72AE80u;
    static constexpr ::std::uintptr_t kRva_m_DeactiveCamera = 0xD72B310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleSealPoolProxy_TypeDefinitionIndex = 79546u;
#pragma pack(push, 1)
class MarbleSealPoolProxy : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* m_PoolAsset; // 0x10
    ::Il2CppArray<::RPG::GameCore::GameEntity*>* m_SealEntitys; // 0x18
    ::RPG::Client::SealPoolManager* m_Mgr; // 0x20
    ::RPG::GameCore::LevelAreaManager* m_LevelAreaMgr; // 0x28
    ::System::UInt32 m_GroupID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD72A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateProxy = ::RPG::Client::ActivityMarble::MarbleSealPoolProxy* (*)(const ::MethodInfo*);
    struct Hook_CreateProxy { static constexpr ::std::uintptr_t rva = 0xD72A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateProxy"; using Fn = Fn_CreateProxy; };
    static ::RPG::Client::ActivityMarble::MarbleSealPoolProxy* CreateProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_CREATEPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::MarbleSealPoolProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_CREATEPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD72A7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD72AFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDisplayMarbleSealIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetDisplayMarbleSealIDs { static constexpr ::std::uintptr_t rva = 0xD72B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDisplayMarbleSealIDs"; using Fn = Fn_SetDisplayMarbleSealIDs; };
    ::System::Void SetDisplayMarbleSealIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_SETDISPLAYMARBLESEALIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_SETDISPLAYMARBLESEALIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xD72BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xD72BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEntity = ::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetEntity { static constexpr ::std::uintptr_t rva = 0xD72B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEntity"; using Fn = Fn_m_GetEntity; };
    ::RPG::GameCore::GameEntity* m_GetEntity(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_GETENTITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnModelLoaded = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_m_OnModelLoaded { static constexpr ::std::uintptr_t rva = 0xD72BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnModelLoaded"; using Fn = Fn_m_OnModelLoaded; };
    ::System::Void m_OnModelLoaded(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_ONMODELLOADED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_ONMODELLOADED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ActiveCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ActiveCamera { static constexpr ::std::uintptr_t rva = 0xD72AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActiveCamera"; using Fn = Fn_m_ActiveCamera; };
    ::System::Void m_ActiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_ACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_ACTIVECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactiveCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactiveCamera { static constexpr ::std::uintptr_t rva = 0xD72B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactiveCamera"; using Fn = Fn_m_DeactiveCamera; };
    ::System::Void m_DeactiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_DEACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLESEALPOOLPROXY_DEACTIVECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleSealPoolProxy) == 0x38, "MarbleSealPoolProxy size mismatch");
static_assert(offsetof(MarbleSealPoolProxy, m_PoolAsset) == 0x10, "MarbleSealPoolProxy.m_PoolAsset offset mismatch");
static_assert(offsetof(MarbleSealPoolProxy, m_SealEntitys) == 0x18, "MarbleSealPoolProxy.m_SealEntitys offset mismatch");
static_assert(offsetof(MarbleSealPoolProxy, m_Mgr) == 0x20, "MarbleSealPoolProxy.m_Mgr offset mismatch");
static_assert(offsetof(MarbleSealPoolProxy, m_LevelAreaMgr) == 0x28, "MarbleSealPoolProxy.m_LevelAreaMgr offset mismatch");
static_assert(offsetof(MarbleSealPoolProxy, m_GroupID) == 0x30, "MarbleSealPoolProxy.m_GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
