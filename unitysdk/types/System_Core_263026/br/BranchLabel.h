#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ru/RuntimeLabel.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F869F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_LABELINDEX_OFFSET UNITYSDK_OFFSET(0x20F86680)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_SET_LABELINDEX_OFFSET UNITYSDK_OFFSET(0x20F86690)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_HASRUNTIMELABEL_OFFSET UNITYSDK_OFFSET(0x20F866A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_TARGETINDEX_OFFSET UNITYSDK_OFFSET(0x20F866B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_TORUNTIMELABEL_OFFSET UNITYSDK_OFFSET(0x20F866C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_MARK_OFFSET UNITYSDK_OFFSET(0x20F866E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_ADDBRANCH_OFFSET UNITYSDK_OFFSET(0x20F867E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_FIXUPBRANCH_OFFSET UNITYSDK_OFFSET(0x20F868C0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct BranchLabel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3317u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__forwardBranchFixups = 0x10u;
    static constexpr ::std::size_t kField__continuationStackDepth = 0x18u;
    static constexpr ::std::size_t kField__targetIndex = 0x1Cu;
    static constexpr ::std::size_t kField__stackDepth = 0x20u;
    static constexpr ::std::size_t kField_m_LabelIndex_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F869F0u;
    static constexpr ::std::uintptr_t kRva_get_LabelIndex = 0x20F86680u;
    static constexpr ::std::uintptr_t kRva_set_LabelIndex = 0x20F86690u;
    static constexpr ::std::uintptr_t kRva_get_HasRuntimeLabel = 0x20F866A0u;
    static constexpr ::std::uintptr_t kRva_get_TargetIndex = 0x20F866B0u;
    static constexpr ::std::uintptr_t kRva_ToRuntimeLabel = 0x20F866C0u;
    static constexpr ::std::uintptr_t kRva_Mark = 0x20F866E0u;
    static constexpr ::std::uintptr_t kRva_AddBranch = 0x20F867E0u;
    static constexpr ::std::uintptr_t kRva_FixupBranch = 0x20F868C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BranchLabel_TypeDefinitionIndex = 3317u;
#pragma pack(push, 1)
class BranchLabel : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* _forwardBranchFixups; // 0x10
    ::System::Int32 _continuationStackDepth; // 0x18
    ::System::Int32 _targetIndex; // 0x1C
    ::System::Int32 _stackDepth; // 0x20
    ::System::Int32 m_LabelIndex_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F869F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LabelIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LabelIndex { static constexpr ::std::uintptr_t rva = 0x20F86680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LabelIndex"; using Fn = Fn_get_LabelIndex; };
    ::System::Int32 get_LabelIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_LABELINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_LABELINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LabelIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LabelIndex { static constexpr ::std::uintptr_t rva = 0x20F86690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LabelIndex"; using Fn = Fn_set_LabelIndex; };
    ::System::Void set_LabelIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_SET_LABELINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_SET_LABELINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasRuntimeLabel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasRuntimeLabel { static constexpr ::std::uintptr_t rva = 0x20F866A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasRuntimeLabel"; using Fn = Fn_get_HasRuntimeLabel; };
    ::System::Boolean get_HasRuntimeLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_HASRUNTIMELABEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_HASRUNTIMELABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetIndex { static constexpr ::std::uintptr_t rva = 0x20F866B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetIndex"; using Fn = Fn_get_TargetIndex; };
    ::System::Int32 get_TargetIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_TARGETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_GET_TARGETINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToRuntimeLabel = ::System::Linq::Expressions::Interpreter::RuntimeLabel (*)(void*, const ::MethodInfo*);
    struct Hook_ToRuntimeLabel { static constexpr ::std::uintptr_t rva = 0x20F866C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToRuntimeLabel"; using Fn = Fn_ToRuntimeLabel; };
    ::System::Linq::Expressions::Interpreter::RuntimeLabel ToRuntimeLabel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_TORUNTIMELABEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::RuntimeLabel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_TORUNTIMELABEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Mark = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InstructionList*, const ::MethodInfo*);
    struct Hook_Mark { static constexpr ::std::uintptr_t rva = 0x20F866E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Mark"; using Fn = Fn_Mark; };
    ::System::Void Mark(::System::Linq::Expressions::Interpreter::InstructionList* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_MARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InstructionList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_MARK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBranch = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InstructionList*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddBranch { static constexpr ::std::uintptr_t rva = 0x20F867E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBranch"; using Fn = Fn_AddBranch; };
    ::System::Void AddBranch(::System::Linq::Expressions::Interpreter::InstructionList* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_ADDBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InstructionList*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_ADDBRANCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FixupBranch = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InstructionList*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FixupBranch { static constexpr ::std::uintptr_t rva = 0x20F868C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixupBranch"; using Fn = Fn_FixupBranch; };
    ::System::Void FixupBranch(::System::Linq::Expressions::Interpreter::InstructionList* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_FIXUPBRANCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InstructionList*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_BRANCHLABEL_FIXUPBRANCH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BranchLabel) == 0x28, "BranchLabel size mismatch");
static_assert(offsetof(BranchLabel, _forwardBranchFixups) == 0x10, "BranchLabel._forwardBranchFixups offset mismatch");
static_assert(offsetof(BranchLabel, _continuationStackDepth) == 0x18, "BranchLabel._continuationStackDepth offset mismatch");
static_assert(offsetof(BranchLabel, _targetIndex) == 0x1C, "BranchLabel._targetIndex offset mismatch");
static_assert(offsetof(BranchLabel, _stackDepth) == 0x20, "BranchLabel._stackDepth offset mismatch");
static_assert(offsetof(BranchLabel, m_LabelIndex_k_u_BackingField) == 0x24, "BranchLabel.m_LabelIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
