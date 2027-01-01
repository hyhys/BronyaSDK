#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITASKOBSERVABLEEXTENSIONS_TOOBSERVABLE_OFFSET_2 UNITYSDK_OFFSET(0x212FE9D0)
#define CYSHARP_THREADING_TASKS_UNITASKOBSERVABLEEXTENSIONS_FIRE_OFFSET_2 UNITYSDK_OFFSET(0x212FEB50)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskObservableExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40026u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToObservable_2 = 0x212FE9D0u;
    static constexpr ::std::uintptr_t kRva_Fire_2 = 0x212FEB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskObservableExtensions_TypeDefinitionIndex = 40026u;
#pragma pack(push, 1)
class UniTaskObservableExtensions : public ::Il2CppObject {
public:
    using ToUniTaskObserver_1 = ::Cysharp::Threading::Tasks::UniTaskObservableExtensions__ToUniTaskObserver_1;
    using FirstValueToUniTaskObserver_1 = ::Cysharp::Threading::Tasks::UniTaskObservableExtensions__FirstValueToUniTaskObserver_1;
    using ReturnObservable_1 = ::Cysharp::Threading::Tasks::UniTaskObservableExtensions__ReturnObservable_1;
    using ThrowObservable_1 = ::Cysharp::Threading::Tasks::UniTaskObservableExtensions__ThrowObservable_1;
    using m_Fire_d_u_3_1 = ::Cysharp::Threading::Tasks::UniTaskObservableExtensions__m_Fire_d_u_3_1;
    using m_Fire_d_u_4 = ::Cysharp::Threading::Tasks::UniTaskObservableExtensions__m_Fire_d_u_4;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToObservable_2 = ::Il2CppObject* (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*);
    struct Hook_ToObservable_2 { static constexpr ::std::uintptr_t rva = 0x212FE9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToObservable"; using Fn = Fn_ToObservable_2; };
    static ::Il2CppObject* ToObservable_2(::Cysharp::Threading::Tasks::UniTask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKOBSERVABLEEXTENSIONS_TOOBSERVABLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKOBSERVABLEEXTENSIONS_TOOBSERVABLE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Fire_2 = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Il2CppObject*, ::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*);
    struct Hook_Fire_2 { static constexpr ::std::uintptr_t rva = 0x212FEB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Fire"; using Fn = Fn_Fire_2; };
    static ::Cysharp::Threading::Tasks::UniTaskVoid Fire_2(::Il2CppObject* a1, ::Cysharp::Threading::Tasks::UniTask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKOBSERVABLEEXTENSIONS_FIRE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Il2CppObject*, ::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKOBSERVABLEEXTENSIONS_FIRE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskObservableExtensions) == 0x10, "UniTaskObservableExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
