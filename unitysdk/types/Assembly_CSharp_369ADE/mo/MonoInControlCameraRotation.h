#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOINCONTROLCAMERAROTATION_CTOR_OFFSET UNITYSDK_OFFSET(0xEC3FC40)
#define RPG_CLIENT_MONOINCONTROLCAMERAROTATION_GET_OFFSET UNITYSDK_OFFSET(0xEC3F090)
#define RPG_CLIENT_MONOINCONTROLCAMERAROTATION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC3F180)
#define RPG_CLIENT_MONOINCONTROLCAMERAROTATION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xEC3F290)
#define RPG_CLIENT_MONOINCONTROLCAMERAROTATION_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEC3F2E0)
#define RPG_CLIENT_MONOINCONTROLCAMERAROTATION_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEC3F3F0)
#define RPG_CLIENT_MONOINCONTROLCAMERAROTATION_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC3F440)

namespace RPG::Client {
namespace offsets {
struct MonoInControlCameraRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63887u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraRotationFPS = 0x18u;
    static constexpr ::std::size_t kField_m_MonoInControlEvent = 0x20u;
    static constexpr ::std::size_t kField_m_Controller = 0x28u;
    static constexpr ::std::size_t kField_m_AdventurePhase = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC3FC40u;
    static constexpr ::std::uintptr_t kRva_Get = 0xEC3F090u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC3F180u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xEC3F290u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEC3F2E0u;
    static constexpr int kSlot_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEC3F3F0u;
    static constexpr int kSlot_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC3F440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoInControlCameraRotation_TypeDefinitionIndex = 63887u;
#pragma pack(push, 1)
class MonoInControlCameraRotation : public ::UnityEngine::MonoBehaviour {
public:
    ::System::UInt32 m_CameraRotationFPS; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::MonoInControlEvent* m_MonoInControlEvent; // 0x20
    ::RPG::Client::UIController* m_Controller; // 0x28
    ::RPG::Client::AdventurePhase* m_AdventurePhase; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC3FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCAMERAROTATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCAMERAROTATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::MonoInControlCameraRotation* (*)(::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xEC3F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::RPG::Client::MonoInControlCameraRotation* Get(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCAMERAROTATION_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoInControlCameraRotation* (*)(::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCAMERAROTATION_GET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC3F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCAMERAROTATION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCAMERAROTATION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xEC3F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCAMERAROTATION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCAMERAROTATION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEC3F2E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCAMERAROTATION_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCAMERAROTATION_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEC3F3F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCAMERAROTATION_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCAMERAROTATION_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC3F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOINCONTROLCAMERAROTATION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOINCONTROLCAMERAROTATION_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoInControlCameraRotation) == 0x38, "MonoInControlCameraRotation size mismatch");
static_assert(offsetof(MonoInControlCameraRotation, m_CameraRotationFPS) == 0x18, "MonoInControlCameraRotation.m_CameraRotationFPS offset mismatch");
static_assert(offsetof(MonoInControlCameraRotation, m_MonoInControlEvent) == 0x20, "MonoInControlCameraRotation.m_MonoInControlEvent offset mismatch");
static_assert(offsetof(MonoInControlCameraRotation, m_Controller) == 0x28, "MonoInControlCameraRotation.m_Controller offset mismatch");
static_assert(offsetof(MonoInControlCameraRotation, m_AdventurePhase) == 0x30, "MonoInControlCameraRotation.m_AdventurePhase offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
