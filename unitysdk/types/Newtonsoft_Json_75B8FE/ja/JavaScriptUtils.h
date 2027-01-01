#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E3D5DE0)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_GETCHARESCAPEFLAGS_OFFSET UNITYSDK_OFFSET(0x1E3D70D0)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_SHOULDESCAPEJAVASCRIPTSTRING_OFFSET UNITYSDK_OFFSET(0x1E3AA650)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_WRITEESCAPEDJAVASCRIPTSTRING_OFFSET UNITYSDK_OFFSET(0x1E3D7130)
#define NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TOESCAPEDJAVASCRIPTSTRING_OFFSET UNITYSDK_OFFSET(0x1E3D7A60)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct JavaScriptUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9810u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_HtmlCharEscapeFlags = 0x2E680u;
    static constexpr ::std::uint32_t kStatic_SingleQuoteCharEscapeFlags = 0x2E688u;
    static constexpr ::std::uint32_t kStatic_DoubleQuoteCharEscapeFlags = 0x2E690u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E3D5DE0u;
    static constexpr ::std::uintptr_t kRva_GetCharEscapeFlags = 0x1E3D70D0u;
    static constexpr ::std::uintptr_t kRva_ShouldEscapeJavaScriptString = 0x1E3AA650u;
    static constexpr ::std::uintptr_t kRva_WriteEscapedJavaScriptString = 0x1E3D7130u;
    static constexpr ::std::uintptr_t kRva_ToEscapedJavaScriptString = 0x1E3D7A60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JavaScriptUtils_TypeDefinitionIndex = 9810u;
#pragma pack(push, 1)
class JavaScriptUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Boolean>** StaticGet_HtmlCharEscapeFlags() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(JavaScriptUtils_TypeDefinitionIndex, 0x2E680u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Boolean>** StaticGet_SingleQuoteCharEscapeFlags() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(JavaScriptUtils_TypeDefinitionIndex, 0x2E688u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Boolean>** StaticGet_DoubleQuoteCharEscapeFlags() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(JavaScriptUtils_TypeDefinitionIndex, 0x2E690u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E3D5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCharEscapeFlags = ::Il2CppArray<::System::Boolean>* (*)(::Newtonsoft::Json::StringEscapeHandling, ::System::Char, const ::MethodInfo*);
    struct Hook_GetCharEscapeFlags { static constexpr ::std::uintptr_t rva = 0x1E3D70D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharEscapeFlags"; using Fn = Fn_GetCharEscapeFlags; };
    static ::Il2CppArray<::System::Boolean>* GetCharEscapeFlags(::Newtonsoft::Json::StringEscapeHandling a1, ::System::Char a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_GETCHARESCAPEFLAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Boolean>* (*)(::Newtonsoft::Json::StringEscapeHandling, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_GETCHARESCAPEFLAGS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShouldEscapeJavaScriptString = ::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*);
    struct Hook_ShouldEscapeJavaScriptString { static constexpr ::std::uintptr_t rva = 0x1E3AA650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldEscapeJavaScriptString"; using Fn = Fn_ShouldEscapeJavaScriptString; };
    static ::System::Boolean ShouldEscapeJavaScriptString(::System::String* a1, ::Il2CppArray<::System::Boolean>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_SHOULDESCAPEJAVASCRIPTSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::Il2CppArray<::System::Boolean>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_SHOULDESCAPEJAVASCRIPTSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_WriteEscapedJavaScriptString = ::System::Void (*)(::System::IO::TextWriter*, ::System::String*, ::System::Char, ::System::Boolean, ::Il2CppArray<::System::Boolean>*, ::Newtonsoft::Json::StringEscapeHandling, ::Il2CppObject*, ::Il2CppArray<::System::Char>**, const ::MethodInfo*);
    struct Hook_WriteEscapedJavaScriptString { static constexpr ::std::uintptr_t rva = 0x1E3D7130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEscapedJavaScriptString"; using Fn = Fn_WriteEscapedJavaScriptString; };
    static ::System::Void WriteEscapedJavaScriptString(::System::IO::TextWriter* a1, ::System::String* a2, ::System::Char a3, ::System::Boolean a4, ::Il2CppArray<::System::Boolean>* a5, ::Newtonsoft::Json::StringEscapeHandling a6, ::Il2CppObject* a7, ::Il2CppArray<::System::Char>** a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_WRITEESCAPEDJAVASCRIPTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IO::TextWriter*, ::System::String*, ::System::Char, ::System::Boolean, ::Il2CppArray<::System::Boolean>*, ::Newtonsoft::Json::StringEscapeHandling, ::Il2CppObject*, ::Il2CppArray<::System::Char>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_WRITEESCAPEDJAVASCRIPTSTRING_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_ToEscapedJavaScriptString = ::System::String* (*)(::System::String*, ::System::Char, ::System::Boolean, ::Newtonsoft::Json::StringEscapeHandling, const ::MethodInfo*);
    struct Hook_ToEscapedJavaScriptString { static constexpr ::std::uintptr_t rva = 0x1E3D7A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToEscapedJavaScriptString"; using Fn = Fn_ToEscapedJavaScriptString; };
    static ::System::String* ToEscapedJavaScriptString(::System::String* a1, ::System::Char a2, ::System::Boolean a3, ::Newtonsoft::Json::StringEscapeHandling a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TOESCAPEDJAVASCRIPTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Char, ::System::Boolean, ::Newtonsoft::Json::StringEscapeHandling, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_JAVASCRIPTUTILS_TOESCAPEDJAVASCRIPTSTRING_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JavaScriptUtils) == 0x10, "JavaScriptUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
