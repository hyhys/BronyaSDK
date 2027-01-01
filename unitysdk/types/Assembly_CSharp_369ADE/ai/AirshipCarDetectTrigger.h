#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/la/LayerMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xD89BB30)
#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_GET_ISDETECTED_OFFSET UNITYSDK_OFFSET(0xD89BA00)
#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_GET_ENTITIES_OFFSET UNITYSDK_OFFSET(0xD89C3B0)
#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_KHAGGMKIJBO_OFFSET UNITYSDK_OFFSET(0xD89B720)
#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD89C3C0)
#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_RESET_OFFSET UNITYSDK_OFFSET(0xD89C470)
#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD89C590)
#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xD89C620)
#define RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xD89C7E0)

namespace RPG::Client {
namespace offsets {
struct AirshipCarDetectTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62231u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collider = 0x18u;
    static constexpr ::std::size_t kField_desiredLayers = 0x20u;
    static constexpr ::std::size_t kField_desiredEntityTypes = 0x28u;
    static constexpr ::std::size_t kField_EDIPGBEMFAE = 0x30u;
    static constexpr ::std::size_t kField_CJBGJHKKCOI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD89BB30u;
    static constexpr ::std::uintptr_t kRva_get_IsDetected = 0xD89BA00u;
    static constexpr ::std::uintptr_t kRva_get_Entities = 0xD89C3B0u;
    static constexpr ::std::uintptr_t kRva_KHAGGMKIJBO = 0xD89B720u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD89C3C0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD89C470u;
    static constexpr int kSlot_Reset = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xD89C590u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xD89C620u;
    static constexpr int kSlot_OnTriggerEnter = 7;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xD89C7E0u;
    static constexpr int kSlot_OnTriggerExit = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipCarDetectTrigger_TypeDefinitionIndex = 62231u;
#pragma pack(push, 1)
class AirshipCarDetectTrigger : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Collider* collider; // 0x18
    ::UnityEngine::LayerMask desiredLayers; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::RPG::GameCore::EntityType>* desiredEntityTypes; // 0x28
    ::Il2CppList<::UnityEngine::Collider*>* EDIPGBEMFAE; // 0x30
    ::Il2CppDictionary<::UnityEngine::Collider*, ::RPG::GameCore::GameEntity*>* CJBGJHKKCOI; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD89BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDetected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDetected { static constexpr ::std::uintptr_t rva = 0xD89BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDetected"; using Fn = Fn_get_IsDetected; };
    ::System::Boolean get_IsDetected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_GET_ISDETECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_GET_ISDETECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Entities = ::Il2CppDictionary<::UnityEngine::Collider*, ::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Entities { static constexpr ::std::uintptr_t rva = 0xD89C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Entities"; using Fn = Fn_get_Entities; };
    ::Il2CppDictionary<::UnityEngine::Collider*, ::RPG::GameCore::GameEntity*>* get_Entities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_GET_ENTITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::UnityEngine::Collider*, ::RPG::GameCore::GameEntity*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_GET_ENTITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KHAGGMKIJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHAGGMKIJBO { static constexpr ::std::uintptr_t rva = 0xD89B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHAGGMKIJBO"; using Fn = Fn_KHAGGMKIJBO; };
    ::System::Void KHAGGMKIJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_KHAGGMKIJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_KHAGGMKIJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD89C3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD89C470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xD89C590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xD89C620u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggerEnter(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xD89C7E0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCARDETECTTRIGGER_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggerExit(::UnityEngine::Collider* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipCarDetectTrigger) == 0x40, "AirshipCarDetectTrigger size mismatch");
static_assert(offsetof(AirshipCarDetectTrigger, collider) == 0x18, "AirshipCarDetectTrigger.collider offset mismatch");
static_assert(offsetof(AirshipCarDetectTrigger, desiredLayers) == 0x20, "AirshipCarDetectTrigger.desiredLayers offset mismatch");
static_assert(offsetof(AirshipCarDetectTrigger, desiredEntityTypes) == 0x28, "AirshipCarDetectTrigger.desiredEntityTypes offset mismatch");
static_assert(offsetof(AirshipCarDetectTrigger, EDIPGBEMFAE) == 0x30, "AirshipCarDetectTrigger.EDIPGBEMFAE offset mismatch");
static_assert(offsetof(AirshipCarDetectTrigger, CJBGJHKKCOI) == 0x38, "AirshipCarDetectTrigger.CJBGJHKKCOI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
