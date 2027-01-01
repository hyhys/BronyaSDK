#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD6DC0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x20FD6DF0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_GET_ISFINALLYBLOCKEXIST_OFFSET UNITYSDK_OFFSET(0x20FD6DA0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_GET_ISCATCHBLOCKEXIST_OFFSET UNITYSDK_OFFSET(0x20FD6DB0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_HASHANDLER_OFFSET UNITYSDK_OFFSET(0x20FD6E20)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_FILTERPASSES_OFFSET UNITYSDK_OFFSET(0x20FD7010)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct TryCatchFinallyHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3479u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__handlers = 0x10u;
    static constexpr ::std::size_t kField_FinallyStartIndex = 0x18u;
    static constexpr ::std::size_t kField_FinallyEndIndex = 0x1Cu;
    static constexpr ::std::size_t kField_TryEndIndex = 0x20u;
    static constexpr ::std::size_t kField_TryStartIndex = 0x24u;
    static constexpr ::std::size_t kField_GotoEndTargetIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD6DC0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x20FD6DF0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinallyBlockExist = 0x20FD6DA0u;
    static constexpr ::std::uintptr_t kRva_get_IsCatchBlockExist = 0x20FD6DB0u;
    static constexpr ::std::uintptr_t kRva_HasHandler = 0x20FD6E20u;
    static constexpr ::std::uintptr_t kRva_FilterPasses = 0x20FD7010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TryCatchFinallyHandler_TypeDefinitionIndex = 3479u;
#pragma pack(push, 1)
class TryCatchFinallyHandler : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Linq::Expressions::Interpreter::ExceptionHandler*>* _handlers; // 0x10
    ::System::Int32 FinallyStartIndex; // 0x18
    ::System::Int32 FinallyEndIndex; // 0x1C
    ::System::Int32 TryEndIndex; // 0x20
    ::System::Int32 TryStartIndex; // 0x24
    ::System::Int32 GotoEndTargetIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ExceptionHandler*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ExceptionHandler*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ExceptionHandler*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ExceptionHandler*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x20FD6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ExceptionHandler*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Linq::Expressions::Interpreter::ExceptionHandler*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_IsFinallyBlockExist = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinallyBlockExist { static constexpr ::std::uintptr_t rva = 0x20FD6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinallyBlockExist"; using Fn = Fn_get_IsFinallyBlockExist; };
    ::System::Boolean get_IsFinallyBlockExist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_GET_ISFINALLYBLOCKEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_GET_ISFINALLYBLOCKEXIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCatchBlockExist = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCatchBlockExist { static constexpr ::std::uintptr_t rva = 0x20FD6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCatchBlockExist"; using Fn = Fn_get_IsCatchBlockExist; };
    ::System::Boolean get_IsCatchBlockExist(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_GET_ISCATCHBLOCKEXIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_GET_ISCATCHBLOCKEXIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasHandler = ::System::Boolean (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, ::System::Exception*, ::System::Linq::Expressions::Interpreter::ExceptionHandler**, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_HasHandler { static constexpr ::std::uintptr_t rva = 0x20FD6E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasHandler"; using Fn = Fn_HasHandler; };
    ::System::Boolean HasHandler(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, ::System::Exception* a2, ::System::Linq::Expressions::Interpreter::ExceptionHandler** a3, ::Il2CppObject** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_HASHANDLER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, ::System::Exception*, ::System::Linq::Expressions::Interpreter::ExceptionHandler**, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_HASHANDLER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FilterPasses = ::System::Boolean (*)(::System::Linq::Expressions::Interpreter::InterpretedFrame*, ::Il2CppObject**, ::System::Linq::Expressions::Interpreter::ExceptionFilter*, const ::MethodInfo*);
    struct Hook_FilterPasses { static constexpr ::std::uintptr_t rva = 0x20FD7010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FilterPasses"; using Fn = Fn_FilterPasses; };
    static ::System::Boolean FilterPasses(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, ::Il2CppObject** a2, ::System::Linq::Expressions::Interpreter::ExceptionFilter* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_FILTERPASSES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Linq::Expressions::Interpreter::InterpretedFrame*, ::Il2CppObject**, ::System::Linq::Expressions::Interpreter::ExceptionFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_TRYCATCHFINALLYHANDLER_FILTERPASSES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TryCatchFinallyHandler) == 0x30, "TryCatchFinallyHandler size mismatch");
static_assert(offsetof(TryCatchFinallyHandler, _handlers) == 0x10, "TryCatchFinallyHandler._handlers offset mismatch");
static_assert(offsetof(TryCatchFinallyHandler, FinallyStartIndex) == 0x18, "TryCatchFinallyHandler.FinallyStartIndex offset mismatch");
static_assert(offsetof(TryCatchFinallyHandler, FinallyEndIndex) == 0x1C, "TryCatchFinallyHandler.FinallyEndIndex offset mismatch");
static_assert(offsetof(TryCatchFinallyHandler, TryEndIndex) == 0x20, "TryCatchFinallyHandler.TryEndIndex offset mismatch");
static_assert(offsetof(TryCatchFinallyHandler, TryStartIndex) == 0x24, "TryCatchFinallyHandler.TryStartIndex offset mismatch");
static_assert(offsetof(TryCatchFinallyHandler, GotoEndTargetIndex) == 0x28, "TryCatchFinallyHandler.GotoEndTargetIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
