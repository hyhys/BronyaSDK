#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CONVERTHELPER_TOINT32NONULL_OFFSET UNITYSDK_OFFSET(0x20F8A3E0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct ConvertHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToInt32NoNull = 0x20F8A3E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConvertHelper_TypeDefinitionIndex = 3315u;
#pragma pack(push, 1)
class ConvertHelper : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToInt32NoNull = ::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ToInt32NoNull { static constexpr ::std::uintptr_t rva = 0x20F8A3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToInt32NoNull"; using Fn = Fn_ToInt32NoNull; };
    static ::System::Int32 ToInt32NoNull(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CONVERTHELPER_TOINT32NONULL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_CONVERTHELPER_TOINT32NONULL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConvertHelper) == 0x10, "ConvertHelper size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
