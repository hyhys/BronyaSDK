#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_CTOR_OFFSET UNITYSDK_OFFSET(0xE150CC0)
#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_COMPAREBYPRIORITY_OFFSET UNITYSDK_OFFSET(0xE14FBB0)
#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_SETUPPARTSMAPPING_OFFSET UNITYSDK_OFFSET(0xE14FE30)
#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTANCHORMODEL_OFFSET UNITYSDK_OFFSET(0xE1500B0)
#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTANCHORHITPOSITION_OFFSET UNITYSDK_OFFSET(0xE150210)
#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTINDEX_OFFSET UNITYSDK_OFFSET(0xE150390)
#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_TRIGGERBODYPARTHITANIMSTATE_OFFSET UNITYSDK_OFFSET(0xE1504E0)
#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_UPDATE_OFFSET UNITYSDK_OFFSET(0xE150BC0)
#define RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_GNMCPIJOHDD_OFFSET UNITYSDK_OFFSET(0xE150730)

namespace RPG::Client {
namespace offsets {
struct EntityCollisionBodyParts_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71563u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BodyParts = 0x18u;
    static constexpr ::std::size_t kField_MainBodyAnimatorRef = 0x20u;
    static constexpr ::std::size_t kField_OwnerControllerRef = 0x28u;
    static constexpr ::std::size_t kField_MPNKEHFMANP = 0x30u;
    static constexpr ::std::size_t kField_DINAMODHLAF = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE150CC0u;
    static constexpr ::std::uintptr_t kRva_CompareByPriority = 0xE14FBB0u;
    static constexpr ::std::uintptr_t kRva_SetupPartsMapping = 0xE14FE30u;
    static constexpr ::std::uintptr_t kRva_FindBodyPartAnchorModel = 0xE1500B0u;
    static constexpr ::std::uintptr_t kRva_FindBodyPartAnchorHitPosition = 0xE150210u;
    static constexpr ::std::uintptr_t kRva_FindBodyPartIndex = 0xE150390u;
    static constexpr ::std::uintptr_t kRva_TriggerBodyPartHitAnimState = 0xE1504E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE150BC0u;
    static constexpr ::std::uintptr_t kRva_GNMCPIJOHDD = 0xE150730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityCollisionBodyParts_TypeDefinitionIndex = 71563u;
#pragma pack(push, 1)
class EntityCollisionBodyParts : public ::UnityEngine::MonoBehaviour {
public:
    using CollisionBodyPart = ::RPG::Client::EntityCollisionBodyParts__CollisionBodyPart;
    ::Il2CppList<::RPG::Client::EntityCollisionBodyParts__CollisionBodyPart*>* BodyParts; // 0x18
    ::UnityEngine::Animator* MainBodyAnimatorRef; // 0x20
    ::RPG::GameCore::AdventureCharacterController* OwnerControllerRef; // 0x28
    ::System::Int32 MPNKEHFMANP; // 0x30
    ::System::Single DINAMODHLAF; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE150CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareByPriority = ::System::Int32 (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_CompareByPriority { static constexpr ::std::uintptr_t rva = 0xE14FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareByPriority"; using Fn = Fn_CompareByPriority; };
    ::System::Int32 CompareByPriority(::UnityEngine::Collider* a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_COMPAREBYPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Collider*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_COMPAREBYPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupPartsMapping = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupPartsMapping { static constexpr ::std::uintptr_t rva = 0xE14FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupPartsMapping"; using Fn = Fn_SetupPartsMapping; };
    ::System::Void SetupPartsMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_SETUPPARTSMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_SETUPPARTSMAPPING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindBodyPartAnchorModel = ::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FindBodyPartAnchorModel { static constexpr ::std::uintptr_t rva = 0xE1500B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBodyPartAnchorModel"; using Fn = Fn_FindBodyPartAnchorModel; };
    ::UnityEngine::GameObject* FindBodyPartAnchorModel(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTANCHORMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTANCHORMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindBodyPartAnchorHitPosition = ::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindBodyPartAnchorHitPosition { static constexpr ::std::uintptr_t rva = 0xE150210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBodyPartAnchorHitPosition"; using Fn = Fn_FindBodyPartAnchorHitPosition; };
    ::UnityEngine::Vector3 FindBodyPartAnchorHitPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTANCHORHITPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTANCHORHITPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindBodyPartIndex = ::System::Int32 (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FindBodyPartIndex { static constexpr ::std::uintptr_t rva = 0xE150390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBodyPartIndex"; using Fn = Fn_FindBodyPartIndex; };
    ::System::Int32 FindBodyPartIndex(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_FINDBODYPARTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerBodyPartHitAnimState = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_TriggerBodyPartHitAnimState { static constexpr ::std::uintptr_t rva = 0xE1504E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerBodyPartHitAnimState"; using Fn = Fn_TriggerBodyPartHitAnimState; };
    ::System::Boolean TriggerBodyPartHitAnimState(::System::Int32 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_TRIGGERBODYPARTHITANIMSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_TRIGGERBODYPARTHITANIMSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE150BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNMCPIJOHDD = ::System::Single (*)(void*, ::UnityEngine::Transform*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_GNMCPIJOHDD { static constexpr ::std::uintptr_t rva = 0xE150730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNMCPIJOHDD"; using Fn = Fn_GNMCPIJOHDD; };
    ::System::Single GNMCPIJOHDD(::UnityEngine::Transform* a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_GNMCPIJOHDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Transform*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYCOLLISIONBODYPARTS_GNMCPIJOHDD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityCollisionBodyParts) == 0x38, "EntityCollisionBodyParts size mismatch");
static_assert(offsetof(EntityCollisionBodyParts, BodyParts) == 0x18, "EntityCollisionBodyParts.BodyParts offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts, MainBodyAnimatorRef) == 0x20, "EntityCollisionBodyParts.MainBodyAnimatorRef offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts, OwnerControllerRef) == 0x28, "EntityCollisionBodyParts.OwnerControllerRef offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts, MPNKEHFMANP) == 0x30, "EntityCollisionBodyParts.MPNKEHFMANP offset mismatch");
static_assert(offsetof(EntityCollisionBodyParts, DINAMODHLAF) == 0x34, "EntityCollisionBodyParts.DINAMODHLAF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
