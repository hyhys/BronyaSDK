#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define CYSHARP_THREADING_TASKS_UNITASKCANCELLATIONEXTENSIONS_GETCANCELLATIONTOKENONDESTROY_OFFSET UNITYSDK_OFFSET(0x212F6580)
#define CYSHARP_THREADING_TASKS_UNITASKCANCELLATIONEXTENSIONS_GETCANCELLATIONTOKENONDESTROY_OFFSET_2 UNITYSDK_OFFSET(0x212F65D0)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct UniTaskCancellationExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetCancellationTokenOnDestroy = 0x212F6580u;
    static constexpr ::std::uintptr_t kRva_GetCancellationTokenOnDestroy_2 = 0x212F65D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniTaskCancellationExtensions_TypeDefinitionIndex = 39814u;
#pragma pack(push, 1)
class UniTaskCancellationExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetCancellationTokenOnDestroy = ::System::Threading::CancellationToken (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_GetCancellationTokenOnDestroy { static constexpr ::std::uintptr_t rva = 0x212F6580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCancellationTokenOnDestroy"; using Fn = Fn_GetCancellationTokenOnDestroy; };
    static ::System::Threading::CancellationToken GetCancellationTokenOnDestroy(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCANCELLATIONEXTENSIONS_GETCANCELLATIONTOKENONDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCANCELLATIONEXTENSIONS_GETCANCELLATIONTOKENONDESTROY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCancellationTokenOnDestroy_2 = ::System::Threading::CancellationToken (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_GetCancellationTokenOnDestroy_2 { static constexpr ::std::uintptr_t rva = 0x212F65D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCancellationTokenOnDestroy"; using Fn = Fn_GetCancellationTokenOnDestroy_2; };
    static ::System::Threading::CancellationToken GetCancellationTokenOnDestroy_2(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_UNITASKCANCELLATIONEXTENSIONS_GETCANCELLATIONTOKENONDESTROY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_UNITASKCANCELLATIONEXTENSIONS_GETCANCELLATIONTOKENONDESTROY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniTaskCancellationExtensions) == 0x10, "UniTaskCancellationExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
