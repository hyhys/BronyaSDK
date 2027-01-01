#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask__Awaiter.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_WITHCANCELLATION_OFFSET UNITYSDK_OFFSET(0x212C19F0)
#define CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_TOUNITASK_OFFSET UNITYSDK_OFFSET(0x212C1C90)
#define CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_TOUNITASK_OFFSET_2 UNITYSDK_OFFSET(0x212C1D30)
#define CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_CORE_OFFSET UNITYSDK_OFFSET(0x212C1E20)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct EnumeratorAsyncExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39741u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_WithCancellation = 0x212C19F0u;
    static constexpr ::std::uintptr_t kRva_ToUniTask = 0x212C1C90u;
    static constexpr ::std::uintptr_t kRva_ToUniTask_2 = 0x212C1D30u;
    static constexpr ::std::uintptr_t kRva_Core = 0x212C1E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumeratorAsyncExtensions_TypeDefinitionIndex = 39741u;
#pragma pack(push, 1)
class EnumeratorAsyncExtensions : public ::Il2CppObject {
public:
    using EnumeratorPromise = ::Cysharp::Threading::Tasks::EnumeratorAsyncExtensions__EnumeratorPromise;
    using m_Core_d_u_4 = ::Cysharp::Threading::Tasks::EnumeratorAsyncExtensions__m_Core_d_u_4;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_WithCancellation = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Collections::IEnumerator*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WithCancellation { static constexpr ::std::uintptr_t rva = 0x212C19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WithCancellation"; using Fn = Fn_WithCancellation; };
    static ::Cysharp::Threading::Tasks::UniTask WithCancellation(::System::Collections::IEnumerator* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_WITHCANCELLATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Collections::IEnumerator*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_WITHCANCELLATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUniTask = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Collections::IEnumerator*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ToUniTask { static constexpr ::std::uintptr_t rva = 0x212C1C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask; };
    static ::Cysharp::Threading::Tasks::UniTask ToUniTask(::System::Collections::IEnumerator* a1, ::Cysharp::Threading::Tasks::PlayerLoopTiming a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_TOUNITASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Collections::IEnumerator*, ::Cysharp::Threading::Tasks::PlayerLoopTiming, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_TOUNITASK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToUniTask_2 = ::Cysharp::Threading::Tasks::UniTask (*)(::System::Collections::IEnumerator*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_ToUniTask_2 { static constexpr ::std::uintptr_t rva = 0x212C1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask_2; };
    static ::Cysharp::Threading::Tasks::UniTask ToUniTask_2(::System::Collections::IEnumerator* a1, ::UnityEngine::MonoBehaviour* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_TOUNITASK_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(::System::Collections::IEnumerator*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_TOUNITASK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Core = ::System::Collections::IEnumerator* (*)(::System::Collections::IEnumerator*, ::UnityEngine::MonoBehaviour*, ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource*, const ::MethodInfo*);
    struct Hook_Core { static constexpr ::std::uintptr_t rva = 0x212C1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Core"; using Fn = Fn_Core; };
    static ::System::Collections::IEnumerator* Core(::System::Collections::IEnumerator* a1, ::UnityEngine::MonoBehaviour* a2, ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_CORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(::System::Collections::IEnumerator*, ::UnityEngine::MonoBehaviour*, ::Cysharp::Threading::Tasks::AutoResetUniTaskCompletionSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_ENUMERATORASYNCEXTENSIONS_CORE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumeratorAsyncExtensions) == 0x10, "EnumeratorAsyncExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
