#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/st/StringReference.h"

#define NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_INDEXOF_OFFSET UNITYSDK_OFFSET(0x1E3E2680)
#define NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_STARTSWITH_OFFSET UNITYSDK_OFFSET(0x1E3E2710)
#define NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_ENDSWITH_OFFSET UNITYSDK_OFFSET(0x1E3E27A0)

namespace Newtonsoft::Json::Utilities {
namespace offsets {
struct StringReferenceExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9788u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IndexOf = 0x1E3E2680u;
    static constexpr ::std::uintptr_t kRva_StartsWith = 0x1E3E2710u;
    static constexpr ::std::uintptr_t kRva_EndsWith = 0x1E3E27A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringReferenceExtensions_TypeDefinitionIndex = 9788u;
#pragma pack(push, 1)
class StringReferenceExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IndexOf = ::System::Int32 (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IndexOf { static constexpr ::std::uintptr_t rva = 0x1E3E2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOf"; using Fn = Fn_IndexOf; };
    static ::System::Int32 IndexOf(::Newtonsoft::Json::Utilities::StringReference a1, ::System::Char a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_INDEXOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::Char, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_INDEXOF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_StartsWith = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*, const ::MethodInfo*);
    struct Hook_StartsWith { static constexpr ::std::uintptr_t rva = 0x1E3E2710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartsWith"; using Fn = Fn_StartsWith; };
    static ::System::Boolean StartsWith(::Newtonsoft::Json::Utilities::StringReference a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_STARTSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_STARTSWITH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndsWith = ::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*, const ::MethodInfo*);
    struct Hook_EndsWith { static constexpr ::std::uintptr_t rva = 0x1E3E27A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndsWith"; using Fn = Fn_EndsWith; };
    static ::System::Boolean EndsWith(::Newtonsoft::Json::Utilities::StringReference a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_ENDSWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Newtonsoft::Json::Utilities::StringReference, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_UTILITIES_STRINGREFERENCEEXTENSIONS_ENDSWITH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringReferenceExtensions) == 0x10, "StringReferenceExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Utilities
