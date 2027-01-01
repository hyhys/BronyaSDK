#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CYSHARP_THREADING_TASKS_EXCEPTIONEXTENSIONS_ISOPERATIONCANCELEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x212C3760)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct ExceptionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39748u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsOperationCanceledException = 0x212C3760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExceptionExtensions_TypeDefinitionIndex = 39748u;
#pragma pack(push, 1)
class ExceptionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsOperationCanceledException = ::System::Boolean (*)(::System::Exception*, const ::MethodInfo*);
    struct Hook_IsOperationCanceledException { static constexpr ::std::uintptr_t rva = 0x212C3760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOperationCanceledException"; using Fn = Fn_IsOperationCanceledException; };
    static ::System::Boolean IsOperationCanceledException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_EXCEPTIONEXTENSIONS_ISOPERATIONCANCELEDEXCEPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_EXCEPTIONEXTENSIONS_ISOPERATIONCANCELEDEXCEPTION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExceptionExtensions) == 0x10, "ExceptionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
