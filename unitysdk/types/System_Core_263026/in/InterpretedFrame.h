#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x20FA1580)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GETDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x20FA1630)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20FA16A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET UNITYSDK_OFFSET(0x20F898E0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_2 UNITYSDK_OFFSET(0x20F8F8F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_3 UNITYSDK_OFFSET(0x20F8B480)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_4 UNITYSDK_OFFSET(0x20F91F10)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_5 UNITYSDK_OFFSET(0x20F92600)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_6 UNITYSDK_OFFSET(0x20F8B2D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_7 UNITYSDK_OFFSET(0x20F8B8B0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_POP_OFFSET UNITYSDK_OFFSET(0x20F86B90)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_SETSTACKDEPTH_OFFSET UNITYSDK_OFFSET(0x20F8DDE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PEEK_OFFSET UNITYSDK_OFFSET(0x20F8A3A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_DUP_OFFSET UNITYSDK_OFFSET(0x20F8D940)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x20FA16C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GETSTACKTRACEDEBUGINFO_OFFSET UNITYSDK_OFFSET(0x20FA16D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_SAVETRACETOEXCEPTION_OFFSET UNITYSDK_OFFSET(0x20FA1750)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_ENTER_OFFSET UNITYSDK_OFFSET(0x20FA1BE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_LEAVE_OFFSET UNITYSDK_OFFSET(0x20FA1CA0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_ISJUMPHAPPENED_OFFSET UNITYSDK_OFFSET(0x20F8E180)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_REMOVECONTINUATION_OFFSET UNITYSDK_OFFSET(0x20F8DF50)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSHCONTINUATION_OFFSET UNITYSDK_OFFSET(0x20F8E9D0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_YIELDTOCURRENTCONTINUATION_OFFSET UNITYSDK_OFFSET(0x20FA1D10)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_YIELDTOPENDINGCONTINUATION_OFFSET UNITYSDK_OFFSET(0x20FA1D80)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSHPENDINGCONTINUATION_OFFSET UNITYSDK_OFFSET(0x20F8DE00)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_POPPENDINGCONTINUATION_OFFSET UNITYSDK_OFFSET(0x20FA1F50)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GOTO_OFFSET UNITYSDK_OFFSET(0x20F8EA10)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct InterpretedFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3437u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__continuations = 0x10u;
    static constexpr ::std::size_t kField_Interpreter = 0x18u;
    static constexpr ::std::size_t kField__pendingValue = 0x20u;
    static constexpr ::std::size_t kField__parent = 0x28u;
    static constexpr ::std::size_t kField_Closure = 0x30u;
    static constexpr ::std::size_t kField_Data = 0x38u;
    static constexpr ::std::size_t kField__pendingContinuation = 0x40u;
    static constexpr ::std::size_t kField__continuationIndex = 0x44u;
    static constexpr ::std::size_t kField_InstructionIndex = 0x48u;
    static constexpr ::std::size_t kField_StackIndex = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_s_currentFrame = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FA1580u;
    static constexpr ::std::uintptr_t kRva_GetDebugInfo = 0x20FA1630u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20FA16A0u;
    static constexpr ::std::uintptr_t kRva_Push = 0x20F898E0u;
    static constexpr ::std::uintptr_t kRva_Push_2 = 0x20F8F8F0u;
    static constexpr ::std::uintptr_t kRva_Push_3 = 0x20F8B480u;
    static constexpr ::std::uintptr_t kRva_Push_4 = 0x20F91F10u;
    static constexpr ::std::uintptr_t kRva_Push_5 = 0x20F92600u;
    static constexpr ::std::uintptr_t kRva_Push_6 = 0x20F8B2D0u;
    static constexpr ::std::uintptr_t kRva_Push_7 = 0x20F8B8B0u;
    static constexpr ::std::uintptr_t kRva_Pop = 0x20F86B90u;
    static constexpr ::std::uintptr_t kRva_SetStackDepth = 0x20F8DDE0u;
    static constexpr ::std::uintptr_t kRva_Peek = 0x20F8A3A0u;
    static constexpr ::std::uintptr_t kRva_Dup = 0x20F8D940u;
    static constexpr ::std::uintptr_t kRva_get_Parent = 0x20FA16C0u;
    static constexpr ::std::uintptr_t kRva_GetStackTraceDebugInfo = 0x20FA16D0u;
    static constexpr ::std::uintptr_t kRva_SaveTraceToException = 0x20FA1750u;
    static constexpr ::std::uintptr_t kRva_Enter = 0x20FA1BE0u;
    static constexpr ::std::uintptr_t kRva_Leave = 0x20FA1CA0u;
    static constexpr ::std::uintptr_t kRva_IsJumpHappened = 0x20F8E180u;
    static constexpr ::std::uintptr_t kRva_RemoveContinuation = 0x20F8DF50u;
    static constexpr ::std::uintptr_t kRva_PushContinuation = 0x20F8E9D0u;
    static constexpr ::std::uintptr_t kRva_YieldToCurrentContinuation = 0x20FA1D10u;
    static constexpr ::std::uintptr_t kRva_YieldToPendingContinuation = 0x20FA1D80u;
    static constexpr ::std::uintptr_t kRva_PushPendingContinuation = 0x20F8DE00u;
    static constexpr ::std::uintptr_t kRva_PopPendingContinuation = 0x20FA1F50u;
    static constexpr ::std::uintptr_t kRva_Goto = 0x20F8EA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InterpretedFrame_TypeDefinitionIndex = 3437u;
#pragma pack(push, 1)
class InterpretedFrame : public ::Il2CppObject {
public:
    using m_GetStackTraceDebugInfo_d_u_29 = ::System::Linq::Expressions::Interpreter::InterpretedFrame__m_GetStackTraceDebugInfo_d_u_29;
    ::Il2CppArray<::System::Int32>* _continuations; // 0x10
    ::System::Linq::Expressions::Interpreter::Interpreter* Interpreter; // 0x18
    ::Il2CppObject* _pendingValue; // 0x20
    ::System::Linq::Expressions::Interpreter::InterpretedFrame* _parent; // 0x28
    ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* Closure; // 0x30
    ::Il2CppArray<::Il2CppObject*>* Data; // 0x38
    ::System::Int32 _pendingContinuation; // 0x40
    ::System::Int32 _continuationIndex; // 0x44
    ::System::Int32 InstructionIndex; // 0x48
    ::System::Int32 StackIndex; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Linq::Expressions::Interpreter::InterpretedFrame** StaticGet_s_currentFrame() noexcept {
        return reinterpret_cast<::System::Linq::Expressions::Interpreter::InterpretedFrame**>(::Il2CppClass::GetStaticFieldFromIndex(InterpretedFrame_TypeDefinitionIndex, 0x0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::Interpreter*, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FA1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Interpreter::Interpreter* a1, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::Interpreter*, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDebugInfo = ::System::Linq::Expressions::Interpreter::DebugInfo* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDebugInfo { static constexpr ::std::uintptr_t rva = 0x20FA1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDebugInfo"; using Fn = Fn_GetDebugInfo; };
    ::System::Linq::Expressions::Interpreter::DebugInfo* GetDebugInfo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GETDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::DebugInfo* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GETDEBUGINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20FA16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Push = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Push { static constexpr ::std::uintptr_t rva = 0x20F898E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push; };
    ::System::Void Push(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Push_2 { static constexpr ::std::uintptr_t rva = 0x20F8F8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push_2; };
    ::System::Void Push_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Push_3 { static constexpr ::std::uintptr_t rva = 0x20F8B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push_3; };
    ::System::Void Push_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push_4 = ::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*);
    struct Hook_Push_4 { static constexpr ::std::uintptr_t rva = 0x20F91F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push_4; };
    ::System::Void Push_4(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push_5 = ::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*);
    struct Hook_Push_5 { static constexpr ::std::uintptr_t rva = 0x20F92600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push_5; };
    ::System::Void Push_5(::System::SByte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::SByte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push_6 = ::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*);
    struct Hook_Push_6 { static constexpr ::std::uintptr_t rva = 0x20F8B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push_6; };
    ::System::Void Push_6(::System::Int16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_6);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Push_7 = ::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Push_7 { static constexpr ::std::uintptr_t rva = 0x20F8B8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Push"; using Fn = Fn_Push_7; };
    ::System::Void Push_7(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSH_OFFSET_7);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Pop = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Pop { static constexpr ::std::uintptr_t rva = 0x20F86B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pop"; using Fn = Fn_Pop; };
    ::Il2CppObject* Pop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_POP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_POP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetStackDepth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStackDepth { static constexpr ::std::uintptr_t rva = 0x20F8DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStackDepth"; using Fn = Fn_SetStackDepth; };
    ::System::Void SetStackDepth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_SETSTACKDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_SETSTACKDEPTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Peek = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Peek { static constexpr ::std::uintptr_t rva = 0x20F8A3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Peek"; using Fn = Fn_Peek; };
    ::Il2CppObject* Peek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PEEK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dup { static constexpr ::std::uintptr_t rva = 0x20F8D940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dup"; using Fn = Fn_Dup; };
    ::System::Void Dup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_DUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_DUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Parent = ::System::Linq::Expressions::Interpreter::InterpretedFrame* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Parent { static constexpr ::std::uintptr_t rva = 0x20FA16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Parent"; using Fn = Fn_get_Parent; };
    ::System::Linq::Expressions::Interpreter::InterpretedFrame* get_Parent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GET_PARENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::InterpretedFrame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GET_PARENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStackTraceDebugInfo = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStackTraceDebugInfo { static constexpr ::std::uintptr_t rva = 0x20FA16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStackTraceDebugInfo"; using Fn = Fn_GetStackTraceDebugInfo; };
    ::Il2CppObject* GetStackTraceDebugInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GETSTACKTRACEDEBUGINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GETSTACKTRACEDEBUGINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveTraceToException = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_SaveTraceToException { static constexpr ::std::uintptr_t rva = 0x20FA1750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveTraceToException"; using Fn = Fn_SaveTraceToException; };
    ::System::Void SaveTraceToException(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_SAVETRACETOEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_SAVETRACETOEXCEPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Enter = ::System::Linq::Expressions::Interpreter::InterpretedFrame* (*)(void*, const ::MethodInfo*);
    struct Hook_Enter { static constexpr ::std::uintptr_t rva = 0x20FA1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enter"; using Fn = Fn_Enter; };
    ::System::Linq::Expressions::Interpreter::InterpretedFrame* Enter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_ENTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::InterpretedFrame* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_ENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Leave = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook_Leave { static constexpr ::std::uintptr_t rva = 0x20FA1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Leave"; using Fn = Fn_Leave; };
    ::System::Void Leave(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_LEAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_LEAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsJumpHappened = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsJumpHappened { static constexpr ::std::uintptr_t rva = 0x20F8E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsJumpHappened"; using Fn = Fn_IsJumpHappened; };
    ::System::Boolean IsJumpHappened(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_ISJUMPHAPPENED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_ISJUMPHAPPENED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveContinuation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveContinuation { static constexpr ::std::uintptr_t rva = 0x20F8DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveContinuation"; using Fn = Fn_RemoveContinuation; };
    ::System::Void RemoveContinuation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_REMOVECONTINUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_REMOVECONTINUATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PushContinuation = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PushContinuation { static constexpr ::std::uintptr_t rva = 0x20F8E9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushContinuation"; using Fn = Fn_PushContinuation; };
    ::System::Void PushContinuation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSHCONTINUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSHCONTINUATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_YieldToCurrentContinuation = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_YieldToCurrentContinuation { static constexpr ::std::uintptr_t rva = 0x20FA1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YieldToCurrentContinuation"; using Fn = Fn_YieldToCurrentContinuation; };
    ::System::Int32 YieldToCurrentContinuation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_YIELDTOCURRENTCONTINUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_YIELDTOCURRENTCONTINUATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_YieldToPendingContinuation = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_YieldToPendingContinuation { static constexpr ::std::uintptr_t rva = 0x20FA1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "YieldToPendingContinuation"; using Fn = Fn_YieldToPendingContinuation; };
    ::System::Int32 YieldToPendingContinuation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_YIELDTOPENDINGCONTINUATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_YIELDTOPENDINGCONTINUATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PushPendingContinuation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PushPendingContinuation { static constexpr ::std::uintptr_t rva = 0x20F8DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushPendingContinuation"; using Fn = Fn_PushPendingContinuation; };
    ::System::Void PushPendingContinuation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSHPENDINGCONTINUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_PUSHPENDINGCONTINUATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopPendingContinuation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopPendingContinuation { static constexpr ::std::uintptr_t rva = 0x20FA1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopPendingContinuation"; using Fn = Fn_PopPendingContinuation; };
    ::System::Void PopPendingContinuation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_POPPENDINGCONTINUATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_POPPENDINGCONTINUATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Goto = ::System::Int32 (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Goto { static constexpr ::std::uintptr_t rva = 0x20F8EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Goto"; using Fn = Fn_Goto; };
    ::System::Int32 Goto(::System::Int32 a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GOTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INTERPRETEDFRAME_GOTO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InterpretedFrame) == 0x50, "InterpretedFrame size mismatch");
static_assert(offsetof(InterpretedFrame, _continuations) == 0x10, "InterpretedFrame._continuations offset mismatch");
static_assert(offsetof(InterpretedFrame, Interpreter) == 0x18, "InterpretedFrame.Interpreter offset mismatch");
static_assert(offsetof(InterpretedFrame, _pendingValue) == 0x20, "InterpretedFrame._pendingValue offset mismatch");
static_assert(offsetof(InterpretedFrame, _parent) == 0x28, "InterpretedFrame._parent offset mismatch");
static_assert(offsetof(InterpretedFrame, Closure) == 0x30, "InterpretedFrame.Closure offset mismatch");
static_assert(offsetof(InterpretedFrame, Data) == 0x38, "InterpretedFrame.Data offset mismatch");
static_assert(offsetof(InterpretedFrame, _pendingContinuation) == 0x40, "InterpretedFrame._pendingContinuation offset mismatch");
static_assert(offsetof(InterpretedFrame, _continuationIndex) == 0x44, "InterpretedFrame._continuationIndex offset mismatch");
static_assert(offsetof(InterpretedFrame, InstructionIndex) == 0x48, "InterpretedFrame.InstructionIndex offset mismatch");
static_assert(offsetof(InterpretedFrame, StackIndex) == 0x4C, "InterpretedFrame.StackIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
