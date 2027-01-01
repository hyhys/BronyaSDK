#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHELPERS_UNWRAPANDRETHROW_OFFSET UNITYSDK_OFFSET(0x20F87620)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct ExceptionHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3664u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_UnwrapAndRethrow = 0x20F87620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExceptionHelpers_TypeDefinitionIndex = 3664u;
#pragma pack(push, 1)
class ExceptionHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UnwrapAndRethrow = ::System::Void (*)(::System::Reflection::TargetInvocationException*, const ::MethodInfo*);
    struct Hook_UnwrapAndRethrow { static constexpr ::std::uintptr_t rva = 0x20F87620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnwrapAndRethrow"; using Fn = Fn_UnwrapAndRethrow; };
    static ::System::Void UnwrapAndRethrow(::System::Reflection::TargetInvocationException* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHELPERS_UNWRAPANDRETHROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::TargetInvocationException*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHELPERS_UNWRAPANDRETHROW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExceptionHelpers) == 0x10, "ExceptionHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
