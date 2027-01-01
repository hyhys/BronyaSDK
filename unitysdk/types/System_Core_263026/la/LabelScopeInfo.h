#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/la/LabelScopeKind.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20FA3470)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_GET_CANJUMPINTO_OFFSET UNITYSDK_OFFSET(0x20FA3370)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_CONTAINSTARGET_OFFSET UNITYSDK_OFFSET(0x20FA2DB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_TRYGETLABELINFO_OFFSET UNITYSDK_OFFSET(0x20FA3480)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_ADDLABELINFO_OFFSET UNITYSDK_OFFSET(0x20FA30B0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LabelScopeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3443u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Parent = 0x10u;
    static constexpr ::std::size_t kField__labels = 0x18u;
    static constexpr ::std::size_t kField_Kind = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FA3470u;
    static constexpr ::std::uintptr_t kRva_get_CanJumpInto = 0x20FA3370u;
    static constexpr ::std::uintptr_t kRva_ContainsTarget = 0x20FA2DB0u;
    static constexpr ::std::uintptr_t kRva_TryGetLabelInfo = 0x20FA3480u;
    static constexpr ::std::uintptr_t kRva_AddLabelInfo = 0x20FA30B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LabelScopeInfo_TypeDefinitionIndex = 3443u;
#pragma pack(push, 1)
class LabelScopeInfo : public ::Il2CppObject {
public:
    ::System::Linq::Expressions::Interpreter::LabelScopeInfo* Parent; // 0x10
    ::Il2CppObject* _labels; // 0x18
    ::System::Linq::Expressions::Interpreter::LabelScopeKind Kind; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, ::System::Linq::Expressions::Interpreter::LabelScopeKind, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FA3470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Interpreter::LabelScopeInfo* a1, ::System::Linq::Expressions::Interpreter::LabelScopeKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LabelScopeInfo*, ::System::Linq::Expressions::Interpreter::LabelScopeKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_CanJumpInto = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanJumpInto { static constexpr ::std::uintptr_t rva = 0x20FA3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanJumpInto"; using Fn = Fn_get_CanJumpInto; };
    ::System::Boolean get_CanJumpInto(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_GET_CANJUMPINTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_GET_CANJUMPINTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ContainsTarget = ::System::Boolean (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*);
    struct Hook_ContainsTarget { static constexpr ::std::uintptr_t rva = 0x20FA2DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsTarget"; using Fn = Fn_ContainsTarget; };
    ::System::Boolean ContainsTarget(::System::Linq::Expressions::LabelTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_CONTAINSTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_CONTAINSTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetLabelInfo = ::System::Boolean (*)(void*, ::System::Linq::Expressions::LabelTarget*, ::System::Linq::Expressions::Interpreter::LabelInfo**, const ::MethodInfo*);
    struct Hook_TryGetLabelInfo { static constexpr ::std::uintptr_t rva = 0x20FA3480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetLabelInfo"; using Fn = Fn_TryGetLabelInfo; };
    ::System::Boolean TryGetLabelInfo(::System::Linq::Expressions::LabelTarget* a1, ::System::Linq::Expressions::Interpreter::LabelInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_TRYGETLABELINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Linq::Expressions::LabelTarget*, ::System::Linq::Expressions::Interpreter::LabelInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_TRYGETLABELINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddLabelInfo = ::System::Void (*)(void*, ::System::Linq::Expressions::LabelTarget*, ::System::Linq::Expressions::Interpreter::LabelInfo*, const ::MethodInfo*);
    struct Hook_AddLabelInfo { static constexpr ::std::uintptr_t rva = 0x20FA30B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLabelInfo"; using Fn = Fn_AddLabelInfo; };
    ::System::Void AddLabelInfo(::System::Linq::Expressions::LabelTarget* a1, ::System::Linq::Expressions::Interpreter::LabelInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_ADDLABELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::LabelTarget*, ::System::Linq::Expressions::Interpreter::LabelInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LABELSCOPEINFO_ADDLABELINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LabelScopeInfo) == 0x28, "LabelScopeInfo size mismatch");
static_assert(offsetof(LabelScopeInfo, Parent) == 0x10, "LabelScopeInfo.Parent offset mismatch");
static_assert(offsetof(LabelScopeInfo, _labels) == 0x18, "LabelScopeInfo._labels offset mismatch");
static_assert(offsetof(LabelScopeInfo, Kind) == 0x20, "LabelScopeInfo.Kind offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
