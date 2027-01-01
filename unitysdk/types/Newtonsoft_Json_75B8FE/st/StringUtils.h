#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET UNITYSDK_OFFSET(0x1E3D9B60)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_2 UNITYSDK_OFFSET(0x1E3DA360)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_3 UNITYSDK_OFFSET(0x1E3E2950)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_4 UNITYSDK_OFFSET(0x1E3E2B00)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_5 UNITYSDK_OFFSET(0x1E3E2880)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_CREATESTRINGWRITER_OFFSET UNITYSDK_OFFSET(0x1E3E2D20)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x1E3E2DC0)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_TOCHARASUNICODE_OFFSET UNITYSDK_OFFSET(0x1E3E2DE0)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_TOCAMELCASE_OFFSET UNITYSDK_OFFSET(0x1E3E2EB0)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ISHIGHSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E3E30C0)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ISLOWSURROGATE_OFFSET UNITYSDK_OFFSET(0x1E3E30D0)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x1E3E30E0)
#define NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ENDSWITH_OFFSET UNITYSDK_OFFSET(0x1E3E3110)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct StringUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9820u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FormatWith = 0x1E3D9B60u;
    static constexpr ::std::uintptr_t kRva_FormatWith_2 = 0x1E3DA360u;
    static constexpr ::std::uintptr_t kRva_FormatWith_3 = 0x1E3E2950u;
    static constexpr ::std::uintptr_t kRva_FormatWith_4 = 0x1E3E2B00u;
    static constexpr ::std::uintptr_t kRva_FormatWith_5 = 0x1E3E2880u;
    static constexpr ::std::uintptr_t kRva_CreateStringWriter = 0x1E3E2D20u;
    static constexpr ::std::uintptr_t kRva_GetLength = 0x1E3E2DC0u;
    static constexpr ::std::uintptr_t kRva_ToCharAsUnicode = 0x1E3E2DE0u;
    static constexpr ::std::uintptr_t kRva_ToCamelCase = 0x1E3E2EB0u;
    static constexpr ::std::uintptr_t kRva_IsHighSurrogate = 0x1E3E30C0u;
    static constexpr ::std::uintptr_t kRva_IsLowSurrogate = 0x1E3E30D0u;
    static constexpr ::std::uintptr_t kRva_StartsWith = 0x1E3E30E0u;
    static constexpr ::std::uintptr_t kRva_EndsWith = 0x1E3E3110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringUtils_TypeDefinitionIndex = 9820u;
#pragma pack(push, 1)
class StringUtils : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass15_0_1 = ::Newtonsoft::Json::Utilities::StringUtils__u_u_c_u_DisplayClass15_0_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FormatWith = ::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FormatWith { static constexpr ::std::uintptr_t rva = 0x1E3D9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatWith"; using Fn = Fn_FormatWith; };
    static ::System::String* FormatWith(::System::String* a1, ::System::IFormatProvider* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatWith_2 = ::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FormatWith_2 { static constexpr ::std::uintptr_t rva = 0x1E3DA360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatWith"; using Fn = Fn_FormatWith_2; };
    static ::System::String* FormatWith_2(::System::String* a1, ::System::IFormatProvider* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_FormatWith_3 = ::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FormatWith_3 { static constexpr ::std::uintptr_t rva = 0x1E3E2950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatWith"; using Fn = Fn_FormatWith_3; };
    static ::System::String* FormatWith_3(::System::String* a1, ::System::IFormatProvider* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FormatWith_4 = ::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FormatWith_4 { static constexpr ::std::uintptr_t rva = 0x1E3E2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatWith"; using Fn = Fn_FormatWith_4; };
    static ::System::String* FormatWith_4(::System::String* a1, ::System::IFormatProvider* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_FormatWith_5 = ::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_FormatWith_5 { static constexpr ::std::uintptr_t rva = 0x1E3E2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatWith"; using Fn = Fn_FormatWith_5; };
    static ::System::String* FormatWith_5(::System::String* a1, ::System::IFormatProvider* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_5 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::IFormatProvider*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_FORMATWITH_OFFSET_5);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateStringWriter = ::System::IO::StringWriter* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CreateStringWriter { static constexpr ::std::uintptr_t rva = 0x1E3E2D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateStringWriter"; using Fn = Fn_CreateStringWriter; };
    static ::System::IO::StringWriter* CreateStringWriter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_CREATESTRINGWRITER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::StringWriter* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_CREATESTRINGWRITER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLength = ::Il2CppObject* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetLength { static constexpr ::std::uintptr_t rva = 0x1E3E2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLength"; using Fn = Fn_GetLength; };
    static ::Il2CppObject* GetLength(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_GETLENGTH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_GETLENGTH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToCharAsUnicode = ::System::Void (*)(::System::Char, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_ToCharAsUnicode { static constexpr ::std::uintptr_t rva = 0x1E3E2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCharAsUnicode"; using Fn = Fn_ToCharAsUnicode; };
    static ::System::Void ToCharAsUnicode(::System::Char a1, ::Il2CppArray<::System::Char>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_TOCHARASUNICODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Char, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_TOCHARASUNICODE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToCamelCase = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ToCamelCase { static constexpr ::std::uintptr_t rva = 0x1E3E2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCamelCase"; using Fn = Fn_ToCamelCase; };
    static ::System::String* ToCamelCase(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_TOCAMELCASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_TOCAMELCASE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsHighSurrogate = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsHighSurrogate { static constexpr ::std::uintptr_t rva = 0x1E3E30C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsHighSurrogate"; using Fn = Fn_IsHighSurrogate; };
    static ::System::Boolean IsHighSurrogate(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ISHIGHSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ISHIGHSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLowSurrogate = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsLowSurrogate { static constexpr ::std::uintptr_t rva = 0x1E3E30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLowSurrogate"; using Fn = Fn_IsLowSurrogate; };
    static ::System::Boolean IsLowSurrogate(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ISLOWSURROGATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ISLOWSURROGATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_StartsWith = ::System::Boolean (*)(::System::String*, ::System::Char, const ::MethodInfo*);
    struct Hook_StartsWith { static constexpr ::std::uintptr_t rva = 0x1E3E30E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWith"; using Fn = Fn_StartsWith; };
    static ::System::Boolean StartsWith(::System::String* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_STARTSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_STARTSWITH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndsWith = ::System::Boolean (*)(::System::String*, ::System::Char, const ::MethodInfo*);
    struct Hook_EndsWith { static constexpr ::std::uintptr_t rva = 0x1E3E3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndsWith"; using Fn = Fn_EndsWith; };
    static ::System::Boolean EndsWith(::System::String* a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ENDSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGUTILS_ENDSWITH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringUtils) == 0x10, "StringUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
