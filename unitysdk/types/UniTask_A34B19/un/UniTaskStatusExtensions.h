#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0x212FEF80)
#define CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCOMPLETEDSUCCESSFULLY_OFFSET UNITYSDK_OFFSET(0x212FEF90)
#define CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCANCELED_OFFSET UNITYSDK_OFFSET(0x212FEFA0)
#define CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISFAULTED_OFFSET UNITYSDK_OFFSET(0x212FEFB0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskStatusExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39760u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsCompleted = 0x212FEF80u;
    static constexpr ::std::uintptr_t kRva_IsCompletedSuccessfully = 0x212FEF90u;
    static constexpr ::std::uintptr_t kRva_IsCanceled = 0x212FEFA0u;
    static constexpr ::std::uintptr_t kRva_IsFaulted = 0x212FEFB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskStatusExtensions_TypeDefinitionIndex = 39760u;
#pragma pack(push, 1)
class UniTaskStatusExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsCompleted = ::System::Boolean (*)(::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*);
    struct Hook_IsCompleted { static constexpr ::std::uintptr_t rva = 0x212FEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCompleted"; using Fn = Fn_IsCompleted; };
    static ::System::Boolean IsCompleted(::Cysharp::Threading::Tasks::UniTaskStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCOMPLETED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCompletedSuccessfully = ::System::Boolean (*)(::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*);
    struct Hook_IsCompletedSuccessfully { static constexpr ::std::uintptr_t rva = 0x212FEF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCompletedSuccessfully"; using Fn = Fn_IsCompletedSuccessfully; };
    static ::System::Boolean IsCompletedSuccessfully(::Cysharp::Threading::Tasks::UniTaskStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCOMPLETEDSUCCESSFULLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCOMPLETEDSUCCESSFULLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsCanceled = ::System::Boolean (*)(::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*);
    struct Hook_IsCanceled { static constexpr ::std::uintptr_t rva = 0x212FEFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsCanceled"; using Fn = Fn_IsCanceled; };
    static ::System::Boolean IsCanceled(::Cysharp::Threading::Tasks::UniTaskStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISCANCELED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsFaulted = ::System::Boolean (*)(::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*);
    struct Hook_IsFaulted { static constexpr ::std::uintptr_t rva = 0x212FEFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFaulted"; using Fn = Fn_IsFaulted; };
    static ::System::Boolean IsFaulted(::Cysharp::Threading::Tasks::UniTaskStatus a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISFAULTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Cysharp::Threading::Tasks::UniTaskStatus, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKSTATUSEXTENSIONS_ISFAULTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskStatusExtensions) == 0x10, "UniTaskStatusExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
