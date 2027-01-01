#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE14FBA0)
#define RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_INITOWNERGOCONNECTION_OFFSET UNITYSDK_OFFSET(0xE14F9F0)
#define RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_CLEARCONNECTION_OFFSET UNITYSDK_OFFSET(0xE14FA40)
#define RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_GETOWNERENTITY_OFFSET UNITYSDK_OFFSET(0xE14FA90)
#define RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE14FB50)

namespace RPG::Client {
namespace offsets {
struct EntityChildGameObjectConnection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71562u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEMHGCDIIEG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE14FBA0u;
    static constexpr ::std::uintptr_t kRva_InitOwnerGoConnection = 0xE14F9F0u;
    static constexpr ::std::uintptr_t kRva_ClearConnection = 0xE14FA40u;
    static constexpr ::std::uintptr_t kRva_GetOwnerEntity = 0xE14FA90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE14FB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityChildGameObjectConnection_TypeDefinitionIndex = 71562u;
#pragma pack(push, 1)
class EntityChildGameObjectConnection : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::EntityGameObjectConnection* CEMHGCDIIEG; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE14FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitOwnerGoConnection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitOwnerGoConnection { static constexpr ::std::uintptr_t rva = 0xE14F9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitOwnerGoConnection"; using Fn = Fn_InitOwnerGoConnection; };
    ::System::Void InitOwnerGoConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_INITOWNERGOCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_INITOWNERGOCONNECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearConnection = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearConnection { static constexpr ::std::uintptr_t rva = 0xE14FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearConnection"; using Fn = Fn_ClearConnection; };
    ::System::Void ClearConnection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_CLEARCONNECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_CLEARCONNECTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOwnerEntity = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnerEntity { static constexpr ::std::uintptr_t rva = 0xE14FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnerEntity"; using Fn = Fn_GetOwnerEntity; };
    ::RPG::GameCore::GameEntity* GetOwnerEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_GETOWNERENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_GETOWNERENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE14FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCHILDGAMEOBJECTCONNECTION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityChildGameObjectConnection) == 0x20, "EntityChildGameObjectConnection size mismatch");
static_assert(offsetof(EntityChildGameObjectConnection, CEMHGCDIIEG) == 0x18, "EntityChildGameObjectConnection.CEMHGCDIIEG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
