#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC2C3A0)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_CCTOR_OFFSET UNITYSDK_OFFSET(0xEC2C3B0)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC2AED0)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_REGISTERIGNOREENTITY_OFFSET UNITYSDK_OFFSET(0xEC2AF40)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_UNREGISTERIGNOREENTITY_OFFSET UNITYSDK_OFFSET(0xEC2B0D0)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_ISIGNOREENTITY_OFFSET UNITYSDK_OFFSET(0xEC2B3B0)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xEC2B820)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_MJJDIJKLKMG_OFFSET UNITYSDK_OFFSET(0xEC2BF50)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_IFGIIKEDIEO_OFFSET UNITYSDK_OFFSET(0xEC2C090)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC2C230)
#define RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_RESET_OFFSET UNITYSDK_OFFSET(0xEC2C280)

namespace RPG::Client {
namespace offsets {
struct MonoEntityTriggerCollision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71738u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collider = 0x18u;
    static constexpr ::std::size_t kField_desiredLayers = 0x20u;
    static constexpr ::std::size_t kField_desiredEntityTypes = 0x28u;
    static constexpr ::std::size_t kField_ignoreNPCIDs = 0x30u;
    static constexpr ::std::size_t kField_hitConfig = 0x38u;
    static constexpr ::std::size_t kField_TriggerHitTimeCount = 0x40u;
    static constexpr ::std::size_t kField_OnPlayerCollisionCustomString = 0x48u;
    static constexpr ::std::size_t kField_HitPlayerQuestID = 0x50u;
    static constexpr ::std::size_t kField_ECNLKMLELIJ = 0x54u;
    static constexpr ::std::uint32_t kStatic_IgnoreCollisionEntities = 0x6E7D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC2C3A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEC2C3B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC2AED0u;
    static constexpr ::std::uintptr_t kRva_RegisterIgnoreEntity = 0xEC2AF40u;
    static constexpr ::std::uintptr_t kRva_UnregisterIgnoreEntity = 0xEC2B0D0u;
    static constexpr ::std::uintptr_t kRva_IsIgnoreEntity = 0xEC2B3B0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xEC2B820u;
    static constexpr ::std::uintptr_t kRva_MJJDIJKLKMG = 0xEC2BF50u;
    static constexpr ::std::uintptr_t kRva_IFGIIKEDIEO = 0xEC2C090u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC2C230u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xEC2C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEntityTriggerCollision_TypeDefinitionIndex = 71738u;
#pragma pack(push, 1)
class MonoEntityTriggerCollision : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* collider; // 0x18
    ::UnityEngine::LayerMask desiredLayers; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::EntityType>* desiredEntityTypes; // 0x28
    ::Il2CppArray<::System::UInt32>* ignoreNPCIDs; // 0x30
    ::RPG::GameCore::AdventureHitConfig* hitConfig; // 0x38
    ::System::Single TriggerHitTimeCount; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* OnPlayerCollisionCustomString; // 0x48
    ::System::UInt32 HitPlayerQuestID; // 0x50
    ::System::Single ECNLKMLELIJ; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_IgnoreCollisionEntities() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEntityTriggerCollision_TypeDefinitionIndex, 0x6E7D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC2C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEC2C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC2AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterIgnoreEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RegisterIgnoreEntity { static constexpr ::std::uintptr_t rva = 0xEC2AF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterIgnoreEntity"; using Fn = Fn_RegisterIgnoreEntity; };
    static ::System::Void RegisterIgnoreEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_REGISTERIGNOREENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_REGISTERIGNOREENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterIgnoreEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UnregisterIgnoreEntity { static constexpr ::std::uintptr_t rva = 0xEC2B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterIgnoreEntity"; using Fn = Fn_UnregisterIgnoreEntity; };
    static ::System::Void UnregisterIgnoreEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_UNREGISTERIGNOREENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_UNREGISTERIGNOREENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsIgnoreEntity = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsIgnoreEntity { static constexpr ::std::uintptr_t rva = 0xEC2B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIgnoreEntity"; using Fn = Fn_IsIgnoreEntity; };
    static ::System::Boolean IsIgnoreEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_ISIGNOREENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_ISIGNOREENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xEC2B820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJJDIJKLKMG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MJJDIJKLKMG { static constexpr ::std::uintptr_t rva = 0xEC2BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJJDIJKLKMG"; using Fn = Fn_MJJDIJKLKMG; };
    ::System::Boolean MJJDIJKLKMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_MJJDIJKLKMG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_MJJDIJKLKMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IFGIIKEDIEO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_IFGIIKEDIEO { static constexpr ::std::uintptr_t rva = 0xEC2C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFGIIKEDIEO"; using Fn = Fn_IFGIIKEDIEO; };
    ::System::Void IFGIIKEDIEO(::RPG::GameCore::GameEntity* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_IFGIIKEDIEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_IFGIIKEDIEO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC2C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xEC2C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOENTITYTRIGGERCOLLISION_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEntityTriggerCollision) == 0x58, "MonoEntityTriggerCollision size mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, collider) == 0x18, "MonoEntityTriggerCollision.collider offset mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, desiredLayers) == 0x20, "MonoEntityTriggerCollision.desiredLayers offset mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, desiredEntityTypes) == 0x28, "MonoEntityTriggerCollision.desiredEntityTypes offset mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, ignoreNPCIDs) == 0x30, "MonoEntityTriggerCollision.ignoreNPCIDs offset mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, hitConfig) == 0x38, "MonoEntityTriggerCollision.hitConfig offset mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, TriggerHitTimeCount) == 0x40, "MonoEntityTriggerCollision.TriggerHitTimeCount offset mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, OnPlayerCollisionCustomString) == 0x48, "MonoEntityTriggerCollision.OnPlayerCollisionCustomString offset mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, HitPlayerQuestID) == 0x50, "MonoEntityTriggerCollision.HitPlayerQuestID offset mismatch");
static_assert(offsetof(MonoEntityTriggerCollision, ECNLKMLELIJ) == 0x54, "MonoEntityTriggerCollision.ECNLKMLELIJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
