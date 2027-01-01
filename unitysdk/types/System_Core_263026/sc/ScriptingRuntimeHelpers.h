#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_SCRIPTINGRUNTIMEHELPERS_INT32TOOBJECT_OFFSET UNITYSDK_OFFSET(0x20FC48D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_SCRIPTINGRUNTIMEHELPERS_GETPRIMITIVEDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x20FD3730)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct ScriptingRuntimeHelpers_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3663u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Int32ToObject = 0x20FC48D0u;
    static constexpr ::std::uintptr_t kRva_GetPrimitiveDefaultValue = 0x20FD3730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptingRuntimeHelpers_TypeDefinitionIndex = 3663u;
#pragma pack(push, 1)
class ScriptingRuntimeHelpers : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Int32ToObject = ::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Int32ToObject { static constexpr ::std::uintptr_t rva = 0x20FC48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Int32ToObject"; using Fn = Fn_Int32ToObject; };
    static ::Il2CppObject* Int32ToObject(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_SCRIPTINGRUNTIMEHELPERS_INT32TOOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_SCRIPTINGRUNTIMEHELPERS_INT32TOOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPrimitiveDefaultValue = ::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetPrimitiveDefaultValue { static constexpr ::std::uintptr_t rva = 0x20FD3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrimitiveDefaultValue"; using Fn = Fn_GetPrimitiveDefaultValue; };
    static ::Il2CppObject* GetPrimitiveDefaultValue(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_SCRIPTINGRUNTIMEHELPERS_GETPRIMITIVEDEFAULTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_SCRIPTINGRUNTIMEHELPERS_GETPRIMITIVEDEFAULTVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptingRuntimeHelpers) == 0x10, "ScriptingRuntimeHelpers size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
