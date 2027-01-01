#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/by/ByRefUpdater.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F92BC0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F92BE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_UNDEFINETEMPS_OFFSET UNITYSDK_OFFSET(0x20F92CD0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct FieldByRefUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3491u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__field = 0x18u;
    static constexpr ::std::size_t kField__object = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F92BC0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F92BE0u;
    static constexpr int kSlot_Update = 4;
    static constexpr ::std::uintptr_t kRva_UndefineTemps = 0x20F92CD0u;
    static constexpr int kSlot_UndefineTemps = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldByRefUpdater_TypeDefinitionIndex = 3491u;
#pragma pack(push, 1)
class FieldByRefUpdater : public ::System::Linq::Expressions::Interpreter::ByRefUpdater {
public:
    ::System::Reflection::FieldInfo* _field; // 0x18
    ::std::uint8_t _object[0x18]; // 0x20 (opaque: System.Nullable<System.Linq.Expressions.Interpreter.LocalDefinition>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::FieldInfo*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F92BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Reflection::FieldInfo* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Reflection::FieldInfo*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F92BE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_UndefineTemps = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InstructionList*, ::System::Linq::Expressions::Interpreter::LocalVariables*, const ::MethodInfo*);
    struct Hook_UndefineTemps { static constexpr ::std::uintptr_t rva = 0x20F92CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "UndefineTemps"; using Fn = Fn_UndefineTemps; };
    ::System::Void UndefineTemps(::System::Linq::Expressions::Interpreter::InstructionList* a1, ::System::Linq::Expressions::Interpreter::LocalVariables* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_UNDEFINETEMPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InstructionList*, ::System::Linq::Expressions::Interpreter::LocalVariables*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_FIELDBYREFUPDATER_UNDEFINETEMPS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UndefineTemps(::System::Linq::Expressions::Interpreter::InstructionList* a1, ::System::Linq::Expressions::Interpreter::LocalVariables* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldByRefUpdater) == 0x38, "FieldByRefUpdater size mismatch");
static_assert(offsetof(FieldByRefUpdater, _field) == 0x18, "FieldByRefUpdater._field offset mismatch");
static_assert(offsetof(FieldByRefUpdater, _object) == 0x20, "FieldByRefUpdater._object offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
