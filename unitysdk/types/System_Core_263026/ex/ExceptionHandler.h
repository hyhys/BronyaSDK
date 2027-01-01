#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F91730)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_MATCHES_OFFSET UNITYSDK_OFFSET(0x20F91750)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20F917F0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct ExceptionHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3478u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Filter = 0x10u;
    static constexpr ::std::size_t kField__exceptionType = 0x18u;
    static constexpr ::std::size_t kField_HandlerEndIndex = 0x20u;
    static constexpr ::std::size_t kField_HandlerStartIndex = 0x24u;
    static constexpr ::std::size_t kField_LabelIndex = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F91730u;
    static constexpr ::std::uintptr_t kRva_Matches = 0x20F91750u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20F917F0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExceptionHandler_TypeDefinitionIndex = 3478u;
#pragma pack(push, 1)
class ExceptionHandler : public ::Il2CppObject {
public:
    ::System::Linq::Expressions::Interpreter::ExceptionFilter* Filter; // 0x10
    ::System::Type* _exceptionType; // 0x18
    ::System::Int32 HandlerEndIndex; // 0x20
    ::System::Int32 HandlerStartIndex; // 0x24
    ::System::Int32 LabelIndex; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Type*, ::System::Linq::Expressions::Interpreter::ExceptionFilter*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F91730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Type* a4, ::System::Linq::Expressions::Interpreter::ExceptionFilter* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Type*, ::System::Linq::Expressions::Interpreter::ExceptionFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Matches = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_Matches { static constexpr ::std::uintptr_t rva = 0x20F91750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Matches"; using Fn = Fn_Matches; };
    ::System::Boolean Matches(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_MATCHES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_MATCHES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20F917F0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EXCEPTIONHANDLER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExceptionHandler) == 0x30, "ExceptionHandler size mismatch");
static_assert(offsetof(ExceptionHandler, Filter) == 0x10, "ExceptionHandler.Filter offset mismatch");
static_assert(offsetof(ExceptionHandler, _exceptionType) == 0x18, "ExceptionHandler._exceptionType offset mismatch");
static_assert(offsetof(ExceptionHandler, HandlerEndIndex) == 0x20, "ExceptionHandler.HandlerEndIndex offset mismatch");
static_assert(offsetof(ExceptionHandler, HandlerStartIndex) == 0x24, "ExceptionHandler.HandlerStartIndex offset mismatch");
static_assert(offsetof(ExceptionHandler, LabelIndex) == 0x28, "ExceptionHandler.LabelIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
