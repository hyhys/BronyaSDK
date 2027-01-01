#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_CCTOR_OFFSET UNITYSDK_OFFSET(0x21806BA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x21805C70)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_TRYDESERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x21806CA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_ESCAPETOJAVASCRIPTSTRING_OFFSET UNITYSDK_OFFSET(0x21807110)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEOBJECT_OFFSET UNITYSDK_OFFSET(0x21807790)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEARRAY_OFFSET UNITYSDK_OFFSET(0x21808AA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEVALUE_OFFSET UNITYSDK_OFFSET(0x21806D80)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSESTRING_OFFSET UNITYSDK_OFFSET(0x21807ED0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_CONVERTFROMUTF32_OFFSET UNITYSDK_OFFSET(0x21809050)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSENUMBER_OFFSET UNITYSDK_OFFSET(0x21808DA0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_GETLASTINDEXOFNUMBER_OFFSET UNITYSDK_OFFSET(0x21809250)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_EATWHITESPACE_OFFSET UNITYSDK_OFFSET(0x21808FB0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_LOOKAHEAD_OFFSET UNITYSDK_OFFSET(0x21807E60)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_NEXTTOKEN_OFFSET UNITYSDK_OFFSET(0x21807AE0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZE_OFFSET UNITYSDK_OFFSET(0x218069E0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEVALUE_OFFSET UNITYSDK_OFFSET(0x218092F0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEOBJECT_OFFSET UNITYSDK_OFFSET(0x21809E60)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEARRAY_OFFSET UNITYSDK_OFFSET(0x2180A5C0)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZESTRING_OFFSET UNITYSDK_OFFSET(0x21809770)
#define ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZENUMBER_OFFSET UNITYSDK_OFFSET(0x2180AB00)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct JSONParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_EscapeTable = 0x1A030u;
    static constexpr ::std::uint32_t kStatic_EscapeCharacters = 0x1A038u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21806BA0u;
    static constexpr ::std::uintptr_t kRva_Parse = 0x21805C70u;
    static constexpr ::std::uintptr_t kRva_TryDeserializeObject = 0x21806CA0u;
    static constexpr ::std::uintptr_t kRva_EscapeToJavascriptString = 0x21807110u;
    static constexpr ::std::uintptr_t kRva_ParseObject = 0x21807790u;
    static constexpr ::std::uintptr_t kRva_ParseArray = 0x21808AA0u;
    static constexpr ::std::uintptr_t kRva_ParseValue = 0x21806D80u;
    static constexpr ::std::uintptr_t kRva_ParseString = 0x21807ED0u;
    static constexpr ::std::uintptr_t kRva_ConvertFromUtf32 = 0x21809050u;
    static constexpr ::std::uintptr_t kRva_ParseNumber = 0x21808DA0u;
    static constexpr ::std::uintptr_t kRva_GetLastIndexOfNumber = 0x21809250u;
    static constexpr ::std::uintptr_t kRva_EatWhitespace = 0x21808FB0u;
    static constexpr ::std::uintptr_t kRva_LookAhead = 0x21807E60u;
    static constexpr ::std::uintptr_t kRva_NextToken = 0x21807AE0u;
    static constexpr ::std::uintptr_t kRva_Serialize = 0x218069E0u;
    static constexpr ::std::uintptr_t kRva_SerializeValue = 0x218092F0u;
    static constexpr ::std::uintptr_t kRva_SerializeObject = 0x21809E60u;
    static constexpr ::std::uintptr_t kRva_SerializeArray = 0x2180A5C0u;
    static constexpr ::std::uintptr_t kRva_SerializeString = 0x21809770u;
    static constexpr ::std::uintptr_t kRva_SerializeNumber = 0x2180AB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JSONParser_TypeDefinitionIndex = 41099u;
#pragma pack(push, 1)
class JSONParser : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_EscapeTable() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(JSONParser_TypeDefinitionIndex, 0x1A030u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_EscapeCharacters() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(JSONParser_TypeDefinitionIndex, 0x1A038u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21806BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Parse = ::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x21805C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::ZenFulcrum::EmbeddedBrowser::JSONNode* Parse(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryDeserializeObject = ::System::Boolean (*)(::System::String*, ::ZenFulcrum::EmbeddedBrowser::JSONNode**, const ::MethodInfo*);
    struct Hook_TryDeserializeObject { static constexpr ::std::uintptr_t rva = 0x21806CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDeserializeObject"; using Fn = Fn_TryDeserializeObject; };
    static ::System::Boolean TryDeserializeObject(::System::String* a1, ::ZenFulcrum::EmbeddedBrowser::JSONNode** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_TRYDESERIALIZEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::ZenFulcrum::EmbeddedBrowser::JSONNode**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_TRYDESERIALIZEOBJECT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EscapeToJavascriptString = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EscapeToJavascriptString { static constexpr ::std::uintptr_t rva = 0x21807110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EscapeToJavascriptString"; using Fn = Fn_EscapeToJavascriptString; };
    static ::System::String* EscapeToJavascriptString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_ESCAPETOJAVASCRIPTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_ESCAPETOJAVASCRIPTSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseObject = ::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseObject { static constexpr ::std::uintptr_t rva = 0x21807790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseObject"; using Fn = Fn_ParseObject; };
    static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseObject(::Il2CppArray<::System::Char>* a1, ::System::Int32* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseArray = ::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseArray { static constexpr ::std::uintptr_t rva = 0x21808AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseArray"; using Fn = Fn_ParseArray; };
    static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseArray(::Il2CppArray<::System::Char>* a1, ::System::Int32* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEARRAY_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseValue = ::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseValue { static constexpr ::std::uintptr_t rva = 0x21806D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseValue"; using Fn = Fn_ParseValue; };
    static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseValue(::Il2CppArray<::System::Char>* a1, ::System::Int32* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSEVALUE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseString = ::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseString { static constexpr ::std::uintptr_t rva = 0x21807ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseString"; using Fn = Fn_ParseString; };
    static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseString(::Il2CppArray<::System::Char>* a1, ::System::Int32* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSESTRING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertFromUtf32 = ::System::String* (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertFromUtf32 { static constexpr ::std::uintptr_t rva = 0x21809050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertFromUtf32"; using Fn = Fn_ConvertFromUtf32; };
    static ::System::String* ConvertFromUtf32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_CONVERTFROMUTF32_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_CONVERTFROMUTF32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ParseNumber = ::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParseNumber { static constexpr ::std::uintptr_t rva = 0x21808DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseNumber"; using Fn = Fn_ParseNumber; };
    static ::ZenFulcrum::EmbeddedBrowser::JSONNode* ParseNumber(::Il2CppArray<::System::Char>* a1, ::System::Int32* a2, ::System::Boolean* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSENUMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::EmbeddedBrowser::JSONNode* (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_PARSENUMBER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetLastIndexOfNumber = ::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetLastIndexOfNumber { static constexpr ::std::uintptr_t rva = 0x21809250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastIndexOfNumber"; using Fn = Fn_GetLastIndexOfNumber; };
    static ::System::Int32 GetLastIndexOfNumber(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_GETLASTINDEXOFNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_GETLASTINDEXOFNUMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EatWhitespace = ::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_EatWhitespace { static constexpr ::std::uintptr_t rva = 0x21808FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EatWhitespace"; using Fn = Fn_EatWhitespace; };
    static ::System::Void EatWhitespace(::Il2CppArray<::System::Char>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_EATWHITESPACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_EATWHITESPACE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LookAhead = ::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LookAhead { static constexpr ::std::uintptr_t rva = 0x21807E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LookAhead"; using Fn = Fn_LookAhead; };
    static ::System::Int32 LookAhead(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_LOOKAHEAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_LOOKAHEAD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NextToken = ::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_NextToken { static constexpr ::std::uintptr_t rva = 0x21807AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextToken"; using Fn = Fn_NextToken; };
    static ::System::Int32 NextToken(::Il2CppArray<::System::Char>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_NEXTTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Char>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_NEXTTOKEN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Serialize = ::System::String* (*)(::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*);
    struct Hook_Serialize { static constexpr ::std::uintptr_t rva = 0x218069E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Serialize"; using Fn = Fn_Serialize; };
    static ::System::String* Serialize(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::ZenFulcrum::EmbeddedBrowser::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SerializeValue = ::System::Boolean (*)(::ZenFulcrum::EmbeddedBrowser::JSONNode*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_SerializeValue { static constexpr ::std::uintptr_t rva = 0x218092F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeValue"; using Fn = Fn_SerializeValue; };
    static ::System::Boolean SerializeValue(::ZenFulcrum::EmbeddedBrowser::JSONNode* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::ZenFulcrum::EmbeddedBrowser::JSONNode*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEVALUE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SerializeObject = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_SerializeObject { static constexpr ::std::uintptr_t rva = 0x21809E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeObject"; using Fn = Fn_SerializeObject; };
    static ::System::Boolean SerializeObject(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Text::StringBuilder* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEOBJECT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SerializeArray = ::System::Boolean (*)(::Il2CppObject*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_SerializeArray { static constexpr ::std::uintptr_t rva = 0x2180A5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeArray"; using Fn = Fn_SerializeArray; };
    static ::System::Boolean SerializeArray(::Il2CppObject* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZEARRAY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SerializeString = ::System::Boolean (*)(::System::String*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_SerializeString { static constexpr ::std::uintptr_t rva = 0x21809770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeString"; using Fn = Fn_SerializeString; };
    static ::System::Boolean SerializeString(::System::String* a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZESTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SerializeNumber = ::System::Boolean (*)(::System::Double, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_SerializeNumber { static constexpr ::std::uintptr_t rva = 0x2180AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeNumber"; using Fn = Fn_SerializeNumber; };
    static ::System::Boolean SerializeNumber(::System::Double a1, ::System::Text::StringBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Double, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_JSONPARSER_SERIALIZENUMBER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JSONParser) == 0x10, "JSONParser size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
