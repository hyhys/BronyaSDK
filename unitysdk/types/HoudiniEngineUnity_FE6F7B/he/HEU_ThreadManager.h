#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D935CC0)
#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1D935480)
#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D935490)
#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1D9354A0)
#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_REGISTER_OFFSET UNITYSDK_OFFSET(0x1D9354C0)
#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1D9354B0)
#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D9354D0)
#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_ADDTASK_OFFSET UNITYSDK_OFFSET(0x1D935AC0)
#define HOUDINIENGINEUNITY_HEU_THREADMANAGER_REMOVETASK_OFFSET UNITYSDK_OFFSET(0x1D935BC0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_ThreadManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42239u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__tasks = 0x10u;
    static constexpr ::std::size_t kField__pendingAdd = 0x18u;
    static constexpr ::std::size_t kField__pendingRemove = 0x20u;
    static constexpr ::std::uint32_t kStatic__instance = 0x37CF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D935CC0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0x1D935480u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x1D935490u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1D9354A0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Register = 0x1D9354C0u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x1D9354B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D9354D0u;
    static constexpr ::std::uintptr_t kRva_AddTask = 0x1D935AC0u;
    static constexpr ::std::uintptr_t kRva_RemoveTask = 0x1D935BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_ThreadManager_TypeDefinitionIndex = 42239u;
#pragma pack(push, 1)
class HEU_ThreadManager : public ::Il2CppObject {
public:
    ::Il2CppList<::HoudiniEngineUnity::HEU_ThreadedTask*>* _tasks; // 0x10
    ::Il2CppList<::HoudiniEngineUnity::HEU_ThreadedTask*>* _pendingAdd; // 0x18
    ::Il2CppList<::HoudiniEngineUnity::HEU_ThreadedTask*>* _pendingRemove; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HoudiniEngineUnity::HEU_ThreadManager** StaticGet__instance() noexcept {
        return reinterpret_cast<::HoudiniEngineUnity::HEU_ThreadManager**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_ThreadManager_TypeDefinitionIndex, 0x37CF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D935CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::HoudiniEngineUnity::HEU_ThreadManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0x1D935480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::HoudiniEngineUnity::HEU_ThreadManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ThreadManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateInstance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x1D935490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::System::Void CreateInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_CREATEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_CREATEINSTANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1D9354A0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Register = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Register { static constexpr ::std::uintptr_t rva = 0x1D9354C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Register"; using Fn = Fn_Register; };
    ::System::Void Register(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_REGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_REGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unregister = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x1D9354B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Void Unregister(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_UNREGISTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_UNREGISTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D9354D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddTask = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTask*, const ::MethodInfo*);
    struct Hook_AddTask { static constexpr ::std::uintptr_t rva = 0x1D935AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTask"; using Fn = Fn_AddTask; };
    ::System::Void AddTask(::HoudiniEngineUnity::HEU_ThreadedTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_ADDTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_ADDTASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveTask = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTask*, const ::MethodInfo*);
    struct Hook_RemoveTask { static constexpr ::std::uintptr_t rva = 0x1D935BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTask"; using Fn = Fn_RemoveTask; };
    ::System::Void RemoveTask(::HoudiniEngineUnity::HEU_ThreadedTask* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_THREADMANAGER_REMOVETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ThreadedTask*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_THREADMANAGER_REMOVETASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_ThreadManager) == 0x28, "HEU_ThreadManager size mismatch");
static_assert(offsetof(HEU_ThreadManager, _tasks) == 0x10, "HEU_ThreadManager._tasks offset mismatch");
static_assert(offsetof(HEU_ThreadManager, _pendingAdd) == 0x18, "HEU_ThreadManager._pendingAdd offset mismatch");
static_assert(offsetof(HEU_ThreadManager, _pendingRemove) == 0x20, "HEU_ThreadManager._pendingRemove offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
