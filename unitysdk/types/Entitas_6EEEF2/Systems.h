#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENTITAS_SYSTEMS_CTOR_OFFSET UNITYSDK_OFFSET(0x17E9B250)
#define ENTITAS_SYSTEMS_ADD_OFFSET UNITYSDK_OFFSET(0x17E9B2F0)
#define ENTITAS_SYSTEMS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x17E9B570)
#define ENTITAS_SYSTEMS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x17E9B710)
#define ENTITAS_SYSTEMS_CLEANUP_OFFSET UNITYSDK_OFFSET(0x17E9B8B0)
#define ENTITAS_SYSTEMS_TEARDOWN_OFFSET UNITYSDK_OFFSET(0x17E9BA50)
#define ENTITAS_SYSTEMS_ACTIVATEREACTIVESYSTEMS_OFFSET UNITYSDK_OFFSET(0x17E9BBF0)
#define ENTITAS_SYSTEMS_DEACTIVATEREACTIVESYSTEMS_OFFSET UNITYSDK_OFFSET(0x17E9BDF0)
#define ENTITAS_SYSTEMS_CLEARREACTIVESYSTEMS_OFFSET UNITYSDK_OFFSET(0x17E9BFF0)

namespace Entitas {
namespace offsets {
struct Systems_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10192u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__tearDownSystems = 0x10u;
    static constexpr ::std::size_t kField__initializeSystems = 0x18u;
    static constexpr ::std::size_t kField__cleanupSystems = 0x20u;
    static constexpr ::std::size_t kField__executeSystems = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E9B250u;
    static constexpr ::std::uintptr_t kRva_Add = 0x17E9B2F0u;
    static constexpr int kSlot_Add = 8;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x17E9B570u;
    static constexpr int kSlot_Initialize = 9;
    static constexpr ::std::uintptr_t kRva_Execute = 0x17E9B710u;
    static constexpr int kSlot_Execute = 10;
    static constexpr ::std::uintptr_t kRva_Cleanup = 0x17E9B8B0u;
    static constexpr int kSlot_Cleanup = 11;
    static constexpr ::std::uintptr_t kRva_TearDown = 0x17E9BA50u;
    static constexpr int kSlot_TearDown = 12;
    static constexpr ::std::uintptr_t kRva_ActivateReactiveSystems = 0x17E9BBF0u;
    static constexpr ::std::uintptr_t kRva_DeactivateReactiveSystems = 0x17E9BDF0u;
    static constexpr ::std::uintptr_t kRva_ClearReactiveSystems = 0x17E9BFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Systems_TypeDefinitionIndex = 10192u;
#pragma pack(push, 1)
class Systems : public ::Il2CppObject {
public:
    ::Il2CppList<::Entitas::ITearDownSystem*>* _tearDownSystems; // 0x10
    ::Il2CppList<::Entitas::IInitializeSystem*>* _initializeSystems; // 0x18
    ::Il2CppList<::Entitas::ICleanupSystem*>* _cleanupSystems; // 0x20
    ::Il2CppList<::Entitas::IExecuteSystem*>* _executeSystems; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E9B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Add = ::Entitas::Systems* (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0x17E9B2F0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::Entitas::Systems* Add(::Entitas::ISystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_ADD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::Systems* (*)(void*, ::Entitas::ISystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_ADD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Entitas::Systems* CallVirtual_Add(::Entitas::ISystem* a1) {
        return ::unitysdk::invoke_virtual<::Entitas::Systems*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x17E9B570u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x17E9B710u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Cleanup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cleanup { static constexpr ::std::uintptr_t rva = 0x17E9B8B0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "Cleanup"; using Fn = Fn_Cleanup; };
    ::System::Void Cleanup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Cleanup() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0x17E9BA50u; static constexpr int slot = 12; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_ActivateReactiveSystems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ActivateReactiveSystems { static constexpr ::std::uintptr_t rva = 0x17E9BBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateReactiveSystems"; using Fn = Fn_ActivateReactiveSystems; };
    ::System::Void ActivateReactiveSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_ACTIVATEREACTIVESYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_ACTIVATEREACTIVESYSTEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeactivateReactiveSystems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeactivateReactiveSystems { static constexpr ::std::uintptr_t rva = 0x17E9BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeactivateReactiveSystems"; using Fn = Fn_DeactivateReactiveSystems; };
    ::System::Void DeactivateReactiveSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_DEACTIVATEREACTIVESYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_DEACTIVATEREACTIVESYSTEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearReactiveSystems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearReactiveSystems { static constexpr ::std::uintptr_t rva = 0x17E9BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearReactiveSystems"; using Fn = Fn_ClearReactiveSystems; };
    ::System::Void ClearReactiveSystems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_SYSTEMS_CLEARREACTIVESYSTEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_SYSTEMS_CLEARREACTIVESYSTEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Systems) == 0x30, "Systems size mismatch");
static_assert(offsetof(Systems, _tearDownSystems) == 0x10, "Systems._tearDownSystems offset mismatch");
static_assert(offsetof(Systems, _initializeSystems) == 0x18, "Systems._initializeSystems offset mismatch");
static_assert(offsetof(Systems, _cleanupSystems) == 0x20, "Systems._cleanupSystems offset mismatch");
static_assert(offsetof(Systems, _executeSystems) == 0x28, "Systems._executeSystems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas
