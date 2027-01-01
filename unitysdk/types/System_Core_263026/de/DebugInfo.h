#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x20F8AA60)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F8AD10)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_GETMATCHINGDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x20F8A900)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20F8AA70)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct DebugInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3482u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FileName = 0x10u;
    static constexpr ::std::size_t kField_EndLine = 0x18u;
    static constexpr ::std::size_t kField_IsClear = 0x1Cu;
    static constexpr ::std::size_t kField_Index = 0x20u;
    static constexpr ::std::size_t kField_StartLine = 0x24u;
    static constexpr ::std::uint32_t kStatic_s_debugComparer = 0x515B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F8AA60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F8AD10u;
    static constexpr ::std::uintptr_t kRva_GetMatchingDebugInfo = 0x20F8A900u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20F8AA70u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugInfo_TypeDefinitionIndex = 3482u;
#pragma pack(push, 1)
class DebugInfo : public ::Il2CppObject {
public:
    using DebugInfoComparer = ::System::Linq::Expressions::Interpreter::DebugInfo__DebugInfoComparer;
    ::System::String* FileName; // 0x10
    ::System::Int32 EndLine; // 0x18
    ::System::Boolean IsClear; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 Index; // 0x20
    ::System::Int32 StartLine; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::DebugInfo__DebugInfoComparer** StaticGet_s_debugComparer() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::DebugInfo__DebugInfoComparer**>(::Il2CppClass::GetStaticFieldFromIndex(DebugInfo_TypeDefinitionIndex, 0x515B0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F8AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F8AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetMatchingDebugInfo = ::System::Linq::Expressions::Interpreter::DebugInfo* (*)(::Il2CppArray<::System::Linq::Expressions::Interpreter::DebugInfo*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMatchingDebugInfo { static constexpr ::std::uintptr_t rva = 0x20F8A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatchingDebugInfo"; using Fn = Fn_GetMatchingDebugInfo; };
    static ::System::Linq::Expressions::Interpreter::DebugInfo* GetMatchingDebugInfo(::Il2CppArray<::System::Linq::Expressions::Interpreter::DebugInfo*>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_GETMATCHINGDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::DebugInfo* (*)(::Il2CppArray<::System::Linq::Expressions::Interpreter::DebugInfo*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_GETMATCHINGDEBUGINFO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20F8AA70u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_DEBUGINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugInfo) == 0x28, "DebugInfo size mismatch");
static_assert(offsetof(DebugInfo, FileName) == 0x10, "DebugInfo.FileName offset mismatch");
static_assert(offsetof(DebugInfo, EndLine) == 0x18, "DebugInfo.EndLine offset mismatch");
static_assert(offsetof(DebugInfo, IsClear) == 0x1C, "DebugInfo.IsClear offset mismatch");
static_assert(offsetof(DebugInfo, Index) == 0x20, "DebugInfo.Index offset mismatch");
static_assert(offsetof(DebugInfo, StartLine) == 0x24, "DebugInfo.StartLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
