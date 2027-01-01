#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_TASKTRACKER_CCTOR_OFFSET UNITYSDK_OFFSET(0x212D01E0)
#define CYSHARP_THREADING_TASKS_TASKTRACKER_TRACKACTIVETASK_OFFSET UNITYSDK_OFFSET(0x212CF670)
#define CYSHARP_THREADING_TASKS_TASKTRACKER_REMOVETRACKING_OFFSET UNITYSDK_OFFSET(0x212CF680)
#define CYSHARP_THREADING_TASKS_TASKTRACKER_CHECKANDRESETDIRTY_OFFSET UNITYSDK_OFFSET(0x212CF690)
#define CYSHARP_THREADING_TASKS_TASKTRACKER_FOREACHACTIVETASK_OFFSET UNITYSDK_OFFSET(0x212CF6F0)
#define CYSHARP_THREADING_TASKS_TASKTRACKER_TYPEBEAUTIFY_OFFSET UNITYSDK_OFFSET(0x212CFBD0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct TaskTracker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39761u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_listPool = 0xDB10u;
    static constexpr ::std::uint32_t kStatic_tracking = 0xDB18u;
    static constexpr ::std::uint32_t kStatic_dirty = 0x5200u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212D01E0u;
    static constexpr ::std::uintptr_t kRva_TrackActiveTask = 0x212CF670u;
    static constexpr ::std::uintptr_t kRva_RemoveTracking = 0x212CF680u;
    static constexpr ::std::uintptr_t kRva_CheckAndResetDirty = 0x212CF690u;
    static constexpr ::std::uintptr_t kRva_ForEachActiveTask = 0x212CF6F0u;
    static constexpr ::std::uintptr_t kRva_TypeBeautify = 0x212CFBD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TaskTracker_TypeDefinitionIndex = 39761u;
#pragma pack(push, 1)
class TaskTracker : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::Il2CppObject*>** StaticGet_listPool() noexcept {
        return reinterpret_cast<::Il2CppList<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(TaskTracker_TypeDefinitionIndex, 0xDB10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_tracking() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TaskTracker_TypeDefinitionIndex, 0xDB18u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_dirty() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TaskTracker_TypeDefinitionIndex, 0x5200u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212D01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKTRACKER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKTRACKER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TrackActiveTask = ::System::Void (*)(::Cysharp::Threading::Tasks::IUniTaskSource*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TrackActiveTask { static constexpr ::std::uintptr_t rva = 0x212CF670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackActiveTask"; using Fn = Fn_TrackActiveTask; };
    static ::System::Void TrackActiveTask(::Cysharp::Threading::Tasks::IUniTaskSource* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKTRACKER_TRACKACTIVETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cysharp::Threading::Tasks::IUniTaskSource*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKTRACKER_TRACKACTIVETASK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RemoveTracking = ::System::Void (*)(::Cysharp::Threading::Tasks::IUniTaskSource*, const ::MethodInfo*);
    struct Hook_RemoveTracking { static constexpr ::std::uintptr_t rva = 0x212CF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTracking"; using Fn = Fn_RemoveTracking; };
    static ::System::Void RemoveTracking(::Cysharp::Threading::Tasks::IUniTaskSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKTRACKER_REMOVETRACKING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Cysharp::Threading::Tasks::IUniTaskSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKTRACKER_REMOVETRACKING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckAndResetDirty = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_CheckAndResetDirty { static constexpr ::std::uintptr_t rva = 0x212CF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndResetDirty"; using Fn = Fn_CheckAndResetDirty; };
    static ::System::Boolean CheckAndResetDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKTRACKER_CHECKANDRESETDIRTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKTRACKER_CHECKANDRESETDIRTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ForEachActiveTask = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ForEachActiveTask { static constexpr ::std::uintptr_t rva = 0x212CF6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForEachActiveTask"; using Fn = Fn_ForEachActiveTask; };
    static ::System::Void ForEachActiveTask(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKTRACKER_FOREACHACTIVETASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKTRACKER_FOREACHACTIVETASK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TypeBeautify = ::System::Void (*)(::System::Type*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_TypeBeautify { static constexpr ::std::uintptr_t rva = 0x212CFBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TypeBeautify"; using Fn = Fn_TypeBeautify; };
    static ::System::Void TypeBeautify(::System::Type* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_TASKTRACKER_TYPEBEAUTIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_TASKTRACKER_TYPEBEAUTIFY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TaskTracker) == 0x10, "TaskTracker size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
