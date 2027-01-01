#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_PARAMETERIZEDSTRINGS_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1E255130)
#define SYSTEM_PARAMETERIZEDSTRINGS_EVALUATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E255370)
#define SYSTEM_PARAMETERIZEDSTRINGS_ASBOOL_OFFSET UNITYSDK_OFFSET(0x1E256B60)
#define SYSTEM_PARAMETERIZEDSTRINGS_ASINT_OFFSET UNITYSDK_OFFSET(0x1E256B50)
#define SYSTEM_PARAMETERIZEDSTRINGS_STRINGFROMASCIIBYTES_OFFSET UNITYSDK_OFFSET(0x1E256B70)
#define SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_OFFSET UNITYSDK_OFFSET(0x1E256CB0)
#define SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_OFFSET_2 UNITYSDK_OFFSET(0x1E256D80)
#define SYSTEM_PARAMETERIZEDSTRINGS_FORMATPRINTF_OFFSET UNITYSDK_OFFSET(0x1E2564F0)
#define SYSTEM_PARAMETERIZEDSTRINGS_GETDYNAMICORSTATICVARIABLES_OFFSET UNITYSDK_OFFSET(0x1E256A80)

namespace System {
namespace offsets {
struct ParameterizedStrings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 427u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__cachedStack = 0x0u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0x1E255130u;
    static constexpr ::std::uintptr_t kRva_EvaluateInternal = 0x1E255370u;
    static constexpr ::std::uintptr_t kRva_AsBool = 0x1E256B60u;
    static constexpr ::std::uintptr_t kRva_AsInt = 0x1E256B50u;
    static constexpr ::std::uintptr_t kRva_StringFromAsciiBytes = 0x1E256B70u;
    static constexpr ::std::uintptr_t kRva_snprintf = 0x1E256CB0u;
    static constexpr ::std::uintptr_t kRva_snprintf_2 = 0x1E256D80u;
    static constexpr ::std::uintptr_t kRva_FormatPrintF = 0x1E2564F0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicOrStaticVariables = 0x1E256A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParameterizedStrings_TypeDefinitionIndex = 427u;
#pragma pack(push, 1)
class ParameterizedStrings : public ::Il2CppObject {
public:
    using FormatParam = ::System::ParameterizedStrings__FormatParam;
    using LowLevelStack = ::System::ParameterizedStrings__LowLevelStack;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::ParameterizedStrings__LowLevelStack** StaticGet__cachedStack() noexcept {
        return reinterpret_cast<::System::ParameterizedStrings__LowLevelStack**>(::Il2CppClass::GetStaticFieldFromIndex(ParameterizedStrings_TypeDefinitionIndex, 0x0u));
    }
    using Fn_Evaluate = ::System::String* (*)(::System::String*, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0x1E255130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    static ::System::String* Evaluate(::System::String* a1, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_EVALUATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_EVALUATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EvaluateInternal = ::System::String* (*)(::System::String*, ::System::Int32*, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>*, ::System::ParameterizedStrings__LowLevelStack*, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>**, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>**, const ::MethodInfo*);
    struct Hook_EvaluateInternal { static constexpr ::std::uintptr_t rva = 0x1E255370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EvaluateInternal"; using Fn = Fn_EvaluateInternal; };
    static ::System::String* EvaluateInternal(::System::String* a1, ::System::Int32* a2, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>* a3, ::System::ParameterizedStrings__LowLevelStack* a4, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>** a5, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>** a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_EVALUATEINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32*, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>*, ::System::ParameterizedStrings__LowLevelStack*, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>**, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_EVALUATEINTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_AsBool = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_AsBool { static constexpr ::std::uintptr_t rva = 0x1E256B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsBool"; using Fn = Fn_AsBool; };
    static ::System::Boolean AsBool(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_ASBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_ASBOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AsInt = ::System::Int32 (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_AsInt { static constexpr ::std::uintptr_t rva = 0x1E256B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AsInt"; using Fn = Fn_AsInt; };
    static ::System::Int32 AsInt(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_ASINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_ASINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StringFromAsciiBytes = ::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_StringFromAsciiBytes { static constexpr ::std::uintptr_t rva = 0x1E256B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StringFromAsciiBytes"; using Fn = Fn_StringFromAsciiBytes; };
    static ::System::String* StringFromAsciiBytes(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_STRINGFROMASCIIBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_STRINGFROMASCIIBYTES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_snprintf = ::System::Int32 (*)(::System::Byte*, ::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_snprintf { static constexpr ::std::uintptr_t rva = 0x1E256CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "snprintf"; using Fn = Fn_snprintf; };
    static ::System::Int32 snprintf(::System::Byte* a1, ::System::IntPtr a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::IntPtr, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_snprintf_2 = ::System::Int32 (*)(::System::Byte*, ::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_snprintf_2 { static constexpr ::std::uintptr_t rva = 0x1E256D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "snprintf"; using Fn = Fn_snprintf_2; };
    static ::System::Int32 snprintf_2(::System::Byte* a1, ::System::IntPtr a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Byte*, ::System::IntPtr, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FormatPrintF = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FormatPrintF { static constexpr ::std::uintptr_t rva = 0x1E2564F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatPrintF"; using Fn = Fn_FormatPrintF; };
    static ::System::String* FormatPrintF(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_FORMATPRINTF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_FORMATPRINTF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicOrStaticVariables = ::Il2CppArray<::System::ParameterizedStrings__FormatParam>* (*)(::System::Char, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>**, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDynamicOrStaticVariables { static constexpr ::std::uintptr_t rva = 0x1E256A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDynamicOrStaticVariables"; using Fn = Fn_GetDynamicOrStaticVariables; };
    static ::Il2CppArray<::System::ParameterizedStrings__FormatParam>* GetDynamicOrStaticVariables(::System::Char a1, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>** a2, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>** a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_GETDYNAMICORSTATICVARIABLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::ParameterizedStrings__FormatParam>* (*)(::System::Char, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>**, ::Il2CppArray<::System::ParameterizedStrings__FormatParam>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_GETDYNAMICORSTATICVARIABLES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParameterizedStrings) == 0x10, "ParameterizedStrings size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
