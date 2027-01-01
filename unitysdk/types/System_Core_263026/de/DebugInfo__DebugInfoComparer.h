#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_DEBUGINFOCOMPARER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F8AD50)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_DEBUGINFOCOMPARER_SYSTEM_COLLECTIONS_GENERIC_ICOMPARER_SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_COMPARE_OFFSET UNITYSDK_OFFSET(0x20F8AD60)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct DebugInfo__DebugInfoComparer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3483u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F8AD50u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IComparer_System_Linq_Expressions_Interpreter_DebugInfo_u_Compare = 0x20F8AD60u;
    static constexpr int kSlot_System_Collections_Generic_IComparer_System_Linq_Expressions_Interpreter_DebugInfo_u_Compare = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugInfo__DebugInfoComparer_TypeDefinitionIndex = 3483u;
#pragma pack(push, 1)
class DebugInfo__DebugInfoComparer : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F8AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_DEBUGINFOCOMPARER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_DEBUGINFOCOMPARER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IComparer_System_Linq_Expressions_Interpreter_DebugInfo_u_Compare = ::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::DebugInfo*, ::System::Linq::Expressions::Interpreter::DebugInfo*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IComparer_System_Linq_Expressions_Interpreter_DebugInfo_u_Compare { static constexpr ::std::uintptr_t rva = 0x20F8AD60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IComparer<System.Linq.Expressions.Interpreter.DebugInfo>.Compare"; using Fn = Fn_System_Collections_Generic_IComparer_System_Linq_Expressions_Interpreter_DebugInfo_u_Compare; };
    ::System::Int32 System_Collections_Generic_IComparer_System_Linq_Expressions_Interpreter_DebugInfo_u_Compare(::System::Linq::Expressions::Interpreter::DebugInfo* a1, ::System::Linq::Expressions::Interpreter::DebugInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_DEBUGINFOCOMPARER_SYSTEM_COLLECTIONS_GENERIC_ICOMPARER_SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_COMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::DebugInfo*, ::System::Linq::Expressions::Interpreter::DebugInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_DEBUGINFOCOMPARER_SYSTEM_COLLECTIONS_GENERIC_ICOMPARER_SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_COMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Collections_Generic_IComparer_System_Linq_Expressions_Interpreter_DebugInfo_u_Compare(::System::Linq::Expressions::Interpreter::DebugInfo* a1, ::System::Linq::Expressions::Interpreter::DebugInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugInfo__DebugInfoComparer) == 0x10, "DebugInfo__DebugInfoComparer size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
