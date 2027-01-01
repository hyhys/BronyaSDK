#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE1518C0)
#define RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_SETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xE1515F0)
#define RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_GETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xE14FB10)
#define RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ADDLIFECIRCLECALLBACK_OFFSET UNITYSDK_OFFSET(0xE151640)
#define RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_REMOVELIFECIRCLECALLBACK_OFFSET UNITYSDK_OFFSET(0xE151700)
#define RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE1517B0)
#define RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE151810)
#define RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE151870)

namespace RPG::Client {
namespace offsets {
struct EntityGameObjectConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71566u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HOEGAPJBABG = 0x18u;
    static constexpr ::std::size_t kField_NCJCIIPKPON = 0x20u;
    static constexpr ::std::size_t kField_AENKDHDOBAK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1518C0u;
    static constexpr ::std::uintptr_t kRva_SetOwnerEntity = 0xE1515F0u;
    static constexpr ::std::uintptr_t kRva_GetOwnerEntity = 0xE14FB10u;
    static constexpr ::std::uintptr_t kRva_AddLifeCircleCallback = 0xE151640u;
    static constexpr ::std::uintptr_t kRva_RemoveLifeCircleCallback = 0xE151700u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE1517B0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE151810u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE151870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityGameObjectConnection_TypeDefinitionIndex = 71566u;
#pragma pack(push, 1)
class EntityGameObjectConnection : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::GameCore::GameEntity* HOEGAPJBABG; // 0x18
    ::Il2CppObject* NCJCIIPKPON; // 0x20
    ::Il2CppObject* AENKDHDOBAK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1518C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOwnerEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_SetOwnerEntity { static constexpr ::std::uintptr_t rva = 0xE1515F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOwnerEntity"; using Fn = Fn_SetOwnerEntity; };
    ::System::Void SetOwnerEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_SETOWNERENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_SETOWNERENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetOwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerEntity { static constexpr ::std::uintptr_t rva = 0xE14FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerEntity"; using Fn = Fn_GetOwnerEntity; };
    ::RPG::GameCore::GameEntity* GetOwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_GETOWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_GETOWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddLifeCircleCallback = ::System::Void (*)(void*, ::RPG::Client::MonoLifeCircleEvent, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddLifeCircleCallback { static constexpr ::std::uintptr_t rva = 0xE151640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLifeCircleCallback"; using Fn = Fn_AddLifeCircleCallback; };
    ::System::Void AddLifeCircleCallback(::RPG::Client::MonoLifeCircleEvent a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ADDLIFECIRCLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoLifeCircleEvent, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ADDLIFECIRCLECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveLifeCircleCallback = ::System::Void (*)(void*, ::RPG::Client::MonoLifeCircleEvent, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RemoveLifeCircleCallback { static constexpr ::std::uintptr_t rva = 0xE151700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveLifeCircleCallback"; using Fn = Fn_RemoveLifeCircleCallback; };
    ::System::Void RemoveLifeCircleCallback(::RPG::Client::MonoLifeCircleEvent a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_REMOVELIFECIRCLECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoLifeCircleEvent, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_REMOVELIFECIRCLECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE1517B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE151810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE151870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYGAMEOBJECTCONNECTION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityGameObjectConnection) == 0x30, "EntityGameObjectConnection size mismatch");
static_assert(offsetof(EntityGameObjectConnection, HOEGAPJBABG) == 0x18, "EntityGameObjectConnection.HOEGAPJBABG offset mismatch");
static_assert(offsetof(EntityGameObjectConnection, NCJCIIPKPON) == 0x20, "EntityGameObjectConnection.NCJCIIPKPON offset mismatch");
static_assert(offsetof(EntityGameObjectConnection, AENKDHDOBAK) == 0x28, "EntityGameObjectConnection.AENKDHDOBAK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
