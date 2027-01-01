#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_INTERNAL_UNITYWEBREQUESTRESULTEXTENSIONS_ISERROR_OFFSET UNITYSDK_OFFSET(0x212CAF10)

namespace Cysharp::Threading::Tasks::Internal {
namespace offsets {
struct UnityWebRequestResultExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40277u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsError = 0x212CAF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityWebRequestResultExtensions_TypeDefinitionIndex = 40277u;
#pragma pack(push, 1)
class UnityWebRequestResultExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsError = ::System::Boolean (*)(::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*);
    struct Hook_IsError { static constexpr ::std::uintptr_t rva = 0x212CAF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsError"; using Fn = Fn_IsError; };
    static ::System::Boolean IsError(::UnityEngine::Networking::UnityWebRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_INTERNAL_UNITYWEBREQUESTRESULTEXTENSIONS_ISERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Networking::UnityWebRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_INTERNAL_UNITYWEBREQUESTRESULTEXTENSIONS_ISERROR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnityWebRequestResultExtensions) == 0x10, "UnityWebRequestResultExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Internal
