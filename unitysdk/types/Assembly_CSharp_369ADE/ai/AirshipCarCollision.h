#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AIRSHIPCARCOLLISION_CTOR_OFFSET UNITYSDK_OFFSET(0xD89B5D0)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_CCTOR_OFFSET UNITYSDK_OFFSET(0xD89B5E0)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_REGISTERIGNOREENTITY_OFFSET UNITYSDK_OFFSET(0xD89A4B0)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_UNREGISTERIGNOREENTITY_OFFSET UNITYSDK_OFFSET(0xD89A640)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_ISIGNOREENTITY_OFFSET UNITYSDK_OFFSET(0xD89A920)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xD89AD90)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD89B3A0)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD89B400)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_AWAKE_OFFSET UNITYSDK_OFFSET(0xD89B460)
#define RPG_CLIENT_AIRSHIPCARCOLLISION_RESET_OFFSET UNITYSDK_OFFSET(0xD89B4B0)

namespace RPG::Client {
namespace offsets {
struct AirshipCarCollision_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62227u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collider = 0x18u;
    static constexpr ::std::size_t kField_desiredLayers = 0x20u;
    static constexpr ::std::size_t kField_desiredEntityTypes = 0x28u;
    static constexpr ::std::size_t kField_hitConfig = 0x30u;
    static constexpr ::std::uint32_t kStatic_AdvertBoardNPC = 0x49F00u;
    static constexpr ::std::uint32_t kStatic_IgnoreCollisionEntities = 0x49F08u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD89B5D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD89B5E0u;
    static constexpr ::std::uintptr_t kRva_RegisterIgnoreEntity = 0xD89A4B0u;
    static constexpr ::std::uintptr_t kRva_UnregisterIgnoreEntity = 0xD89A640u;
    static constexpr ::std::uintptr_t kRva_IsIgnoreEntity = 0xD89A920u;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xD89AD90u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xD89B3A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD89B400u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD89B460u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD89B4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipCarCollision_TypeDefinitionIndex = 62227u;
#pragma pack(push, 1)
class AirshipCarCollision : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* collider; // 0x18
    ::UnityEngine::LayerMask desiredLayers; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::EntityType>* desiredEntityTypes; // 0x28
    ::RPG::GameCore::AdventureHitConfig* hitConfig; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_AdvertBoardNPC() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AirshipCarCollision_TypeDefinitionIndex, 0x49F00u));
    }
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_IgnoreCollisionEntities() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(AirshipCarCollision_TypeDefinitionIndex, 0x49F08u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD89B5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD89B5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterIgnoreEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_RegisterIgnoreEntity { static constexpr ::std::uintptr_t rva = 0xD89A4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterIgnoreEntity"; using Fn = Fn_RegisterIgnoreEntity; };
    static ::System::Void RegisterIgnoreEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_REGISTERIGNOREENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_REGISTERIGNOREENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UnregisterIgnoreEntity = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_UnregisterIgnoreEntity { static constexpr ::std::uintptr_t rva = 0xD89A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnregisterIgnoreEntity"; using Fn = Fn_UnregisterIgnoreEntity; };
    static ::System::Void UnregisterIgnoreEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_UNREGISTERIGNOREENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_UNREGISTERIGNOREENTITY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsIgnoreEntity = ::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IsIgnoreEntity { static constexpr ::std::uintptr_t rva = 0xD89A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIgnoreEntity"; using Fn = Fn_IsIgnoreEntity; };
    static ::System::Boolean IsIgnoreEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_ISIGNOREENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_ISIGNOREENTITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xD89AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xD89B3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD89B400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD89B460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD89B4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARCOLLISION_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARCOLLISION_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipCarCollision) == 0x38, "AirshipCarCollision size mismatch");
static_assert(offsetof(AirshipCarCollision, collider) == 0x18, "AirshipCarCollision.collider offset mismatch");
static_assert(offsetof(AirshipCarCollision, desiredLayers) == 0x20, "AirshipCarCollision.desiredLayers offset mismatch");
static_assert(offsetof(AirshipCarCollision, desiredEntityTypes) == 0x28, "AirshipCarCollision.desiredEntityTypes offset mismatch");
static_assert(offsetof(AirshipCarCollision, hitConfig) == 0x30, "AirshipCarCollision.hitConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
