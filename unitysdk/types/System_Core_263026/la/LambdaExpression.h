#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD8150)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20FD81B0)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x20FD8240)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x20FD8250)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NAMECORE_OFFSET UNITYSDK_OFFSET(0x20FD82E0)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_BODY_OFFSET UNITYSDK_OFFSET(0x20FD82F0)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x20FD8300)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TAILCALL_OFFSET UNITYSDK_OFFSET(0x20FD8440)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TAILCALLCORE_OFFSET UNITYSDK_OFFSET(0x20FD84D0)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_SYSTEM_LINQ_EXPRESSIONS_IPARAMETERPROVIDER_GETPARAMETER_OFFSET UNITYSDK_OFFSET(0x20FD84E0)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GETPARAMETER_OFFSET UNITYSDK_OFFSET(0x20FD8580)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_SYSTEM_LINQ_EXPRESSIONS_IPARAMETERPROVIDER_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x20FD85D0)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_PARAMETERCOUNT_OFFSET UNITYSDK_OFFSET(0x20FD8660)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET UNITYSDK_OFFSET(0x20FD86B0)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET_2 UNITYSDK_OFFSET(0x20FD8720)
#define SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET_3 UNITYSDK_OFFSET(0x20FD8790)

namespace System::Linq::Expressions {
namespace offsets {
struct LambdaExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3230u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__body = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD8150u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20FD81B0u;
    static constexpr int kSlot_get_Type = 5;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x20FD8240u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x20FD8250u;
    static constexpr ::std::uintptr_t kRva_get_NameCore = 0x20FD82E0u;
    static constexpr int kSlot_get_NameCore = 14;
    static constexpr ::std::uintptr_t kRva_get_Body = 0x20FD82F0u;
    static constexpr ::std::uintptr_t kRva_get_ReturnType = 0x20FD8300u;
    static constexpr ::std::uintptr_t kRva_get_TailCall = 0x20FD8440u;
    static constexpr ::std::uintptr_t kRva_get_TailCallCore = 0x20FD84D0u;
    static constexpr int kSlot_get_TailCallCore = 15;
    static constexpr ::std::uintptr_t kRva_System_Linq_Expressions_IParameterProvider_GetParameter = 0x20FD84E0u;
    static constexpr int kSlot_System_Linq_Expressions_IParameterProvider_GetParameter = 10;
    static constexpr ::std::uintptr_t kRva_GetParameter = 0x20FD8580u;
    static constexpr int kSlot_GetParameter = 16;
    static constexpr ::std::uintptr_t kRva_System_Linq_Expressions_IParameterProvider_get_ParameterCount = 0x20FD85D0u;
    static constexpr int kSlot_System_Linq_Expressions_IParameterProvider_get_ParameterCount = 11;
    static constexpr ::std::uintptr_t kRva_get_ParameterCount = 0x20FD8660u;
    static constexpr int kSlot_get_ParameterCount = 17;
    static constexpr ::std::uintptr_t kRva_Compile = 0x20FD86B0u;
    static constexpr ::std::uintptr_t kRva_Compile_2 = 0x20FD8720u;
    static constexpr ::std::uintptr_t kRva_Compile_3 = 0x20FD8790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LambdaExpression_TypeDefinitionIndex = 3230u;
#pragma pack(push, 1)
class LambdaExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Linq::Expressions::Expression* _body; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD8150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20FD81B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_NodeType = ::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x20FD8240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Linq::Expressions::ExpressionType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::ExpressionType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ExpressionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x20FD8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameCore = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameCore { static constexpr ::std::uintptr_t rva = 0x20FD82E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_NameCore"; using Fn = Fn_get_NameCore; };
    ::System::String* get_NameCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NAMECORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_NAMECORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NameCore() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_Body = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Body { static constexpr ::std::uintptr_t rva = 0x20FD82F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Body"; using Fn = Fn_get_Body; };
    ::System::Linq::Expressions::Expression* get_Body(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_BODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_BODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ReturnType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnType { static constexpr ::std::uintptr_t rva = 0x20FD8300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ReturnType"; using Fn = Fn_get_ReturnType; };
    ::System::Type* get_ReturnType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_RETURNTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_RETURNTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TailCall = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TailCall { static constexpr ::std::uintptr_t rva = 0x20FD8440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TailCall"; using Fn = Fn_get_TailCall; };
    ::System::Boolean get_TailCall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TAILCALL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TAILCALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TailCallCore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TailCallCore { static constexpr ::std::uintptr_t rva = 0x20FD84D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TailCallCore"; using Fn = Fn_get_TailCallCore; };
    ::System::Boolean get_TailCallCore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TAILCALLCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_TAILCALLCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_TailCallCore() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_System_Linq_Expressions_IParameterProvider_GetParameter = ::System::Linq::Expressions::ParameterExpression* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_System_Linq_Expressions_IParameterProvider_GetParameter { static constexpr ::std::uintptr_t rva = 0x20FD84E0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "System.Linq.Expressions.IParameterProvider.GetParameter"; using Fn = Fn_System_Linq_Expressions_IParameterProvider_GetParameter; };
    ::System::Linq::Expressions::ParameterExpression* System_Linq_Expressions_IParameterProvider_GetParameter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_SYSTEM_LINQ_EXPRESSIONS_IPARAMETERPROVIDER_GETPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ParameterExpression* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_SYSTEM_LINQ_EXPRESSIONS_IPARAMETERPROVIDER_GETPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::ParameterExpression* CallVirtual_System_Linq_Expressions_IParameterProvider_GetParameter(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ParameterExpression*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetParameter = ::System::Linq::Expressions::ParameterExpression* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParameter { static constexpr ::std::uintptr_t rva = 0x20FD8580u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetParameter"; using Fn = Fn_GetParameter; };
    ::System::Linq::Expressions::ParameterExpression* GetParameter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GETPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ParameterExpression* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GETPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::ParameterExpression* CallVirtual_GetParameter(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ParameterExpression*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_System_Linq_Expressions_IParameterProvider_get_ParameterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_System_Linq_Expressions_IParameterProvider_get_ParameterCount { static constexpr ::std::uintptr_t rva = 0x20FD85D0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "System.Linq.Expressions.IParameterProvider.get_ParameterCount"; using Fn = Fn_System_Linq_Expressions_IParameterProvider_get_ParameterCount; };
    ::System::Int32 System_Linq_Expressions_IParameterProvider_get_ParameterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_SYSTEM_LINQ_EXPRESSIONS_IPARAMETERPROVIDER_GET_PARAMETERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_SYSTEM_LINQ_EXPRESSIONS_IPARAMETERPROVIDER_GET_PARAMETERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_Linq_Expressions_IParameterProvider_get_ParameterCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ParameterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterCount { static constexpr ::std::uintptr_t rva = 0x20FD8660u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_ParameterCount"; using Fn = Fn_get_ParameterCount; };
    ::System::Int32 get_ParameterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_PARAMETERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_GET_PARAMETERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ParameterCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_Compile = ::System::Delegate* (*)(void*, const ::MethodInfo*);
    struct Hook_Compile { static constexpr ::std::uintptr_t rva = 0x20FD86B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile; };
    ::System::Delegate* Compile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Compile_2 = ::System::Delegate* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Compile_2 { static constexpr ::std::uintptr_t rva = 0x20FD8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_2; };
    ::System::Delegate* Compile_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Compile_3 = ::System::Delegate* (*)(void*, ::System::Runtime::CompilerServices::DebugInfoGenerator*, const ::MethodInfo*);
    struct Hook_Compile_3 { static constexpr ::std::uintptr_t rva = 0x20FD8790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compile"; using Fn = Fn_Compile_3; };
    ::System::Delegate* Compile_3(::System::Runtime::CompilerServices::DebugInfoGenerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Runtime::CompilerServices::DebugInfoGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_LAMBDAEXPRESSION_COMPILE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LambdaExpression) == 0x18, "LambdaExpression size mismatch");
static_assert(offsetof(LambdaExpression, _body) == 0x10, "LambdaExpression._body offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
