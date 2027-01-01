#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"

#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1D92CF70)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D92D7A0)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1D92D030)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_GETTASK_OFFSET UNITYSDK_OFFSET(0x1D92D040)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_ADDTASK_OFFSET UNITYSDK_OFFSET(0x1D92D1B0)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_KILLTASK_OFFSET UNITYSDK_OFFSET(0x1D92D380)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_KILLTASK_OFFSET_2 UNITYSDK_OFFSET(0x1D92D640)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_REMOVETASK_OFFSET UNITYSDK_OFFSET(0x1D92D480)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_EXECUTETASK_OFFSET UNITYSDK_OFFSET(0x1D92D6E0)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_COMPLETETASK_OFFSET UNITYSDK_OFFSET(0x1D92D710)
#define HOUDINIENGINEUNITY_HEU_TASKMANAGER_INTERNALCOMPLETETASK_OFFSET UNITYSDK_OFFSET(0x1D92D740)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_TaskManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42238u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__pendingAdd = 0x37790u;
    static constexpr ::std::uint32_t kStatic__pendingRemove = 0x37798u;
    static constexpr ::std::uint32_t kStatic__tasks = 0x377A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1D92CF70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D92D7A0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1D92D030u;
    static constexpr ::std::uintptr_t kRva_GetTask = 0x1D92D040u;
    static constexpr ::std::uintptr_t kRva_AddTask = 0x1D92D1B0u;
    static constexpr ::std::uintptr_t kRva_KillTask = 0x1D92D380u;
    static constexpr ::std::uintptr_t kRva_KillTask_2 = 0x1D92D640u;
    static constexpr ::std::uintptr_t kRva_RemoveTask = 0x1D92D480u;
    static constexpr ::std::uintptr_t kRva_ExecuteTask = 0x1D92D6E0u;
    static constexpr ::std::uintptr_t kRva_CompleteTask = 0x1D92D710u;
    static constexpr ::std::uintptr_t kRva_InternalCompleteTask = 0x1D92D740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_TaskManager_TypeDefinitionIndex = 42238u;
#pragma pack(push, 1)
class HEU_TaskManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::HoudiniEngineUnity::HEU_Task*>** StaticGet__pendingAdd() noexcept {
        return reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_Task*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_TaskManager_TypeDefinitionIndex, 0x37790u));
    }
    [[nodiscard]] static ::Il2CppList<::HoudiniEngineUnity::HEU_Task*>** StaticGet__pendingRemove() noexcept {
        return reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_Task*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_TaskManager_TypeDefinitionIndex, 0x37798u));
    }
    [[nodiscard]] static ::Il2CppList<::HoudiniEngineUnity::HEU_Task*>** StaticGet__tasks() noexcept {
        return reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_Task*>**>(::Il2CppClass::GetStaticFieldFromIndex(HEU_TaskManager_TypeDefinitionIndex, 0x377A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1D92CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D92D7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1D92D030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    static ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_UPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetTask = ::HoudiniEngineUnity::HEU_Task* (*)(::System::Guid, const ::MethodInfo*);
    struct Hook_GetTask { static constexpr ::std::uintptr_t rva = 0x1D92D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTask"; using Fn = Fn_GetTask; };
    static ::HoudiniEngineUnity::HEU_Task* GetTask(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_GETTASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_Task* (*)(::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_GETTASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddTask = ::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, const ::MethodInfo*);
    struct Hook_AddTask { static constexpr ::std::uintptr_t rva = 0x1D92D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTask"; using Fn = Fn_AddTask; };
    static ::System::Void AddTask(::HoudiniEngineUnity::HEU_Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_ADDTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_ADDTASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_KillTask = ::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KillTask { static constexpr ::std::uintptr_t rva = 0x1D92D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KillTask"; using Fn = Fn_KillTask; };
    static ::System::Void KillTask(::HoudiniEngineUnity::HEU_Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_KILLTASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_KILLTASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KillTask_2 = ::System::Void (*)(::System::Guid, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KillTask_2 { static constexpr ::std::uintptr_t rva = 0x1D92D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KillTask"; using Fn = Fn_KillTask_2; };
    static ::System::Void KillTask_2(::System::Guid a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_KILLTASK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Guid, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_KILLTASK_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveTask = ::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, const ::MethodInfo*);
    struct Hook_RemoveTask { static constexpr ::std::uintptr_t rva = 0x1D92D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTask"; using Fn = Fn_RemoveTask; };
    static ::System::Void RemoveTask(::HoudiniEngineUnity::HEU_Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_REMOVETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_REMOVETASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ExecuteTask = ::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, const ::MethodInfo*);
    struct Hook_ExecuteTask { static constexpr ::std::uintptr_t rva = 0x1D92D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteTask"; using Fn = Fn_ExecuteTask; };
    static ::System::Void ExecuteTask(::HoudiniEngineUnity::HEU_Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_EXECUTETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_EXECUTETASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CompleteTask = ::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, ::HoudiniEngineUnity::HEU_Task__TaskResult, const ::MethodInfo*);
    struct Hook_CompleteTask { static constexpr ::std::uintptr_t rva = 0x1D92D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteTask"; using Fn = Fn_CompleteTask; };
    static ::System::Void CompleteTask(::HoudiniEngineUnity::HEU_Task* a1, ::HoudiniEngineUnity::HEU_Task__TaskResult a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_COMPLETETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, ::HoudiniEngineUnity::HEU_Task__TaskResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_COMPLETETASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_InternalCompleteTask = ::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, const ::MethodInfo*);
    struct Hook_InternalCompleteTask { static constexpr ::std::uintptr_t rva = 0x1D92D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalCompleteTask"; using Fn = Fn_InternalCompleteTask; };
    static ::System::Void InternalCompleteTask(::HoudiniEngineUnity::HEU_Task* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_TASKMANAGER_INTERNALCOMPLETETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HEU_Task*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_TASKMANAGER_INTERNALCOMPLETETASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_TaskManager) == 0x10, "HEU_TaskManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
