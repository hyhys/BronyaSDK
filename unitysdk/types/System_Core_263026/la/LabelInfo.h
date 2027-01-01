#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20FA24E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GETLABEL_OFFSET UNITYSDK_OFFSET(0x20FA2540)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_REFERENCE_OFFSET UNITYSDK_OFFSET(0x20FA25C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_DEFINE_OFFSET UNITYSDK_OFFSET(0x20FA2A20)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_VALIDATEJUMP_OFFSET UNITYSDK_OFFSET(0x20FA26A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_VALIDATEFINISH_OFFSET UNITYSDK_OFFSET(0x20FA3380)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_ENSURELABEL_OFFSET UNITYSDK_OFFSET(0x20FA2580)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_DEFINEDIN_OFFSET UNITYSDK_OFFSET(0x20FA31B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GET_HASDEFINITIONS_OFFSET UNITYSDK_OFFSET(0x20FA2690)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_FIRSTDEFINITION_OFFSET UNITYSDK_OFFSET(0x20FA3240)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_ADDDEFINITION_OFFSET UNITYSDK_OFFSET(0x20FA2EB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GET_HASMULTIPLEDEFINITIONS_OFFSET UNITYSDK_OFFSET(0x20FA3130)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LabelInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3440u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__references = 0x10u;
    static constexpr ::std::size_t kField__label = 0x18u;
    static constexpr ::std::size_t kField__definitions = 0x20u;
    static constexpr ::std::size_t kField__node = 0x28u;
    static constexpr ::std::size_t kField__acrossBlockJump = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FA24E0u;
    static constexpr ::std::uintptr_t kRva_GetLabel = 0x20FA2540u;
    static constexpr ::std::uintptr_t kRva_Reference = 0x20FA25C0u;
    static constexpr ::std::uintptr_t kRva_Define = 0x20FA2A20u;
    static constexpr ::std::uintptr_t kRva_ValidateJump = 0x20FA26A0u;
    static constexpr ::std::uintptr_t kRva_ValidateFinish = 0x20FA3380u;
    static constexpr ::std::uintptr_t kRva_EnsureLabel = 0x20FA2580u;
    static constexpr ::std::uintptr_t kRva_DefinedIn = 0x20FA31B0u;
    static constexpr ::std::uintptr_t kRva_get_HasDefinitions = 0x20FA2690u;
    static constexpr ::std::uintptr_t kRva_FirstDefinition = 0x20FA3240u;
    static constexpr ::std::uintptr_t kRva_AddDefinition = 0x20FA2EB0u;
    static constexpr ::std::uintptr_t kRva_get_HasMultipleDefinitions = 0x20FA3130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LabelInfo_TypeDefinitionIndex = 3440u;
#pragma pack(push, 1)
class LabelInfo : public ::Il2CppObject {
public:
    using u_u_c = ::System::Linq::Expressions::Interpreter::LabelInfo__u_u_c;
    ::Il2CppList<::System::Linq::Expressions::Interpreter::LabelScopeInfo*>* _references; // 0x10
    ::System::Linq::Expressions::Interpreter::BranchLabel* _label; // 0x18
    ::Il2CppObject* _definitions; // 0x20
    ::System::Linq::Expressions::LabelTarget* _node; // 0x28
    ::System::Boolean _acrossBlockJump; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FA24E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::LabelTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLabel = ::System::Linq::Expressions::Interpreter::BranchLabel* (*)(void*, ::System::Linq::Expressions::Interpreter::LightCompiler*, const ::MethodInfo*);
    struct Hook_GetLabel { static constexpr ::std::uintptr_t rva = 0x20FA2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLabel"; using Fn = Fn_GetLabel; };
    ::System::Linq::Expressions::Interpreter::BranchLabel* GetLabel(::System::Linq::Expressions::Interpreter::LightCompiler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GETLABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::BranchLabel* (*)(void*, ::System::Linq::Expressions::Interpreter::LightCompiler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GETLABEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reference = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*);
    struct Hook_Reference { static constexpr ::std::uintptr_t rva = 0x20FA25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reference"; using Fn = Fn_Reference; };
    ::System::Void Reference(::System::Linq::Expressions::Interpreter::LabelScopeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_REFERENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_REFERENCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Define = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*);
    struct Hook_Define { static constexpr ::std::uintptr_t rva = 0x20FA2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Define"; using Fn = Fn_Define; };
    ::System::Void Define(::System::Linq::Expressions::Interpreter::LabelScopeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_DEFINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_DEFINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateJump = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*);
    struct Hook_ValidateJump { static constexpr ::std::uintptr_t rva = 0x20FA26A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateJump"; using Fn = Fn_ValidateJump; };
    ::System::Void ValidateJump(::System::Linq::Expressions::Interpreter::LabelScopeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_VALIDATEJUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_VALIDATEJUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ValidateFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ValidateFinish { static constexpr ::std::uintptr_t rva = 0x20FA3380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateFinish"; using Fn = Fn_ValidateFinish; };
    ::System::Void ValidateFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_VALIDATEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_VALIDATEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureLabel = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LightCompiler*, const ::MethodInfo*);
    struct Hook_EnsureLabel { static constexpr ::std::uintptr_t rva = 0x20FA2580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureLabel"; using Fn = Fn_EnsureLabel; };
    ::System::Void EnsureLabel(::System::Linq::Expressions::Interpreter::LightCompiler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_ENSURELABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LightCompiler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_ENSURELABEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DefinedIn = ::System::Boolean (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*);
    struct Hook_DefinedIn { static constexpr ::std::uintptr_t rva = 0x20FA31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DefinedIn"; using Fn = Fn_DefinedIn; };
    ::System::Boolean DefinedIn(::System::Linq::Expressions::Interpreter::LabelScopeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_DEFINEDIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_DEFINEDIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasDefinitions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDefinitions { static constexpr ::std::uintptr_t rva = 0x20FA2690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDefinitions"; using Fn = Fn_get_HasDefinitions; };
    ::System::Boolean get_HasDefinitions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GET_HASDEFINITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GET_HASDEFINITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FirstDefinition = ::System::Linq::Expressions::Interpreter::LabelScopeInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_FirstDefinition { static constexpr ::std::uintptr_t rva = 0x20FA3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FirstDefinition"; using Fn = Fn_FirstDefinition; };
    ::System::Linq::Expressions::Interpreter::LabelScopeInfo* FirstDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_FIRSTDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::LabelScopeInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_FIRSTDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddDefinition = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*);
    struct Hook_AddDefinition { static constexpr ::std::uintptr_t rva = 0x20FA2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefinition"; using Fn = Fn_AddDefinition; };
    ::System::Void AddDefinition(::System::Linq::Expressions::Interpreter::LabelScopeInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_ADDDEFINITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_ADDDEFINITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasMultipleDefinitions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasMultipleDefinitions { static constexpr ::std::uintptr_t rva = 0x20FA3130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasMultipleDefinitions"; using Fn = Fn_get_HasMultipleDefinitions; };
    ::System::Boolean get_HasMultipleDefinitions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GET_HASMULTIPLEDEFINITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELINFO_GET_HASMULTIPLEDEFINITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LabelInfo) == 0x38, "LabelInfo size mismatch");
static_assert(offsetof(LabelInfo, _references) == 0x10, "LabelInfo._references offset mismatch");
static_assert(offsetof(LabelInfo, _label) == 0x18, "LabelInfo._label offset mismatch");
static_assert(offsetof(LabelInfo, _definitions) == 0x20, "LabelInfo._definitions offset mismatch");
static_assert(offsetof(LabelInfo, _node) == 0x28, "LabelInfo._node offset mismatch");
static_assert(offsetof(LabelInfo, _acrossBlockJump) == 0x30, "LabelInfo._acrossBlockJump offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
