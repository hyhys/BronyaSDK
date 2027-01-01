#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTTYPES_OFFSET UNITYSDK_OFFSET(0x20F389E0)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x20F38F80)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEONEARGUMENT_OFFSET UNITYSDK_OFFSET(0x20F39040)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_OFFSET UNITYSDK_OFFSET(0x20F3A320)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_OFFSET_2 UNITYSDK_OFFSET(0x20F39650)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_TRYQUOTE_OFFSET UNITYSDK_OFFSET(0x20F39D60)
#define SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_GETPARAMETERSFORVALIDATION_OFFSET UNITYSDK_OFFSET(0x20F38F00)

namespace System::Dynamic::Utils {
namespace offsets {
struct ExpressionUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3688u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ValidateArgumentTypes = 0x20F389E0u;
    static constexpr ::std::uintptr_t kRva_ValidateArgumentCount = 0x20F38F80u;
    static constexpr ::std::uintptr_t kRva_ValidateOneArgument = 0x20F39040u;
    static constexpr ::std::uintptr_t kRva_RequiresCanRead = 0x20F3A320u;
    static constexpr ::std::uintptr_t kRva_RequiresCanRead_2 = 0x20F39650u;
    static constexpr ::std::uintptr_t kRva_TryQuote = 0x20F39D60u;
    static constexpr ::std::uintptr_t kRva_GetParametersForValidation = 0x20F38F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpressionUtils_TypeDefinitionIndex = 3688u;
#pragma pack(push, 1)
class ExpressionUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ValidateArgumentTypes = ::System::Void (*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::Il2CppObject**, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateArgumentTypes { static constexpr ::std::uintptr_t rva = 0x20F389E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateArgumentTypes"; using Fn = Fn_ValidateArgumentTypes; };
    static ::System::Void ValidateArgumentTypes(::System::Reflection::MethodBase* a1, ::System::Linq::Expressions::ExpressionType a2, ::Il2CppObject** a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::Il2CppObject**, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTTYPES_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ValidateArgumentCount = ::System::Void (*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::System::Int32, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*);
    struct Hook_ValidateArgumentCount { static constexpr ::std::uintptr_t rva = 0x20F38F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateArgumentCount"; using Fn = Fn_ValidateArgumentCount; };
    static ::System::Void ValidateArgumentCount(::System::Reflection::MethodBase* a1, ::System::Linq::Expressions::ExpressionType a2, ::System::Int32 a3, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::System::Int32, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEARGUMENTCOUNT_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ValidateOneArgument = ::System::Linq::Expressions::Expression* (*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Reflection::ParameterInfo*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ValidateOneArgument { static constexpr ::std::uintptr_t rva = 0x20F39040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateOneArgument"; using Fn = Fn_ValidateOneArgument; };
    static ::System::Linq::Expressions::Expression* ValidateOneArgument(::System::Reflection::MethodBase* a1, ::System::Linq::Expressions::ExpressionType a2, ::System::Linq::Expressions::Expression* a3, ::System::Reflection::ParameterInfo* a4, ::System::String* a5, ::System::String* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEONEARGUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Reflection::ParameterInfo*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_VALIDATEONEARGUMENT_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_RequiresCanRead = ::System::Void (*)(::System::Linq::Expressions::Expression*, ::System::String*, const ::MethodInfo*);
    struct Hook_RequiresCanRead { static constexpr ::std::uintptr_t rva = 0x20F3A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequiresCanRead"; using Fn = Fn_RequiresCanRead; };
    static ::System::Void RequiresCanRead(::System::Linq::Expressions::Expression* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Linq::Expressions::Expression*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RequiresCanRead_2 = ::System::Void (*)(::System::Linq::Expressions::Expression*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RequiresCanRead_2 { static constexpr ::std::uintptr_t rva = 0x20F39650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequiresCanRead"; using Fn = Fn_RequiresCanRead_2; };
    static ::System::Void RequiresCanRead_2(::System::Linq::Expressions::Expression* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Linq::Expressions::Expression*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_REQUIRESCANREAD_OFFSET_2);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryQuote = ::System::Boolean (*)(::System::Type*, ::System::Linq::Expressions::Expression**, const ::MethodInfo*);
    struct Hook_TryQuote { static constexpr ::std::uintptr_t rva = 0x20F39D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryQuote"; using Fn = Fn_TryQuote; };
    static ::System::Boolean TryQuote(::System::Type* a1, ::System::Linq::Expressions::Expression** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_TRYQUOTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Linq::Expressions::Expression**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_TRYQUOTE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetParametersForValidation = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, const ::MethodInfo*);
    struct Hook_GetParametersForValidation { static constexpr ::std::uintptr_t rva = 0x20F38F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParametersForValidation"; using Fn = Fn_GetParametersForValidation; };
    static ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersForValidation(::System::Reflection::MethodBase* a1, ::System::Linq::Expressions::ExpressionType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_GETPARAMETERSFORVALIDATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(::System::Reflection::MethodBase*, ::System::Linq::Expressions::ExpressionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DYNAMIC_UTILS_EXPRESSIONUTILS_GETPARAMETERSFORVALIDATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpressionUtils) == 0x10, "ExpressionUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Dynamic::Utils
