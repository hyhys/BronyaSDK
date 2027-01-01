#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SIMPLEJSON_SLICEJSONPARSER_PARSE_OFFSET UNITYSDK_OFFSET(0x20DE20A0)
#define SIMPLEJSON_SLICEJSONPARSER_PARSEWITHCOMMENT_OFFSET UNITYSDK_OFFSET(0x20DE3ED0)
#define SIMPLEJSON_SLICEJSONPARSER_ISORDINARY_OFFSET UNITYSDK_OFFSET(0x20DE3E70)
#define SIMPLEJSON_SLICEJSONPARSER_ERRORCONTEXT_OFFSET UNITYSDK_OFFSET(0x20DE3B40)

namespace SimpleJSON {
namespace offsets {
struct SliceJsonParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Parse = 0x20DE20A0u;
    static constexpr ::std::uintptr_t kRva_ParseWithComment = 0x20DE3ED0u;
    static constexpr ::std::uintptr_t kRva_IsOrdinary = 0x20DE3E70u;
    static constexpr ::std::uintptr_t kRva_ErrorContext = 0x20DE3B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SliceJsonParser_TypeDefinitionIndex = 10103u;
#pragma pack(push, 1)
class SliceJsonParser : public ::Il2CppObject {
public:
    using SliceToken = ::SimpleJSON::SliceJsonParser__SliceToken;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Parse = ::SimpleJSON::JSONNode* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Parse { static constexpr ::std::uintptr_t rva = 0x20DE20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Parse"; using Fn = Fn_Parse; };
    static ::SimpleJSON::JSONNode* Parse(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_PARSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_PARSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseWithComment = ::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ParseWithComment { static constexpr ::std::uintptr_t rva = 0x20DE3ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseWithComment"; using Fn = Fn_ParseWithComment; };
    static ::SimpleJSON::JSONNode* ParseWithComment(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_PARSEWITHCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SimpleJSON::JSONNode* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_PARSEWITHCOMMENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsOrdinary = ::System::Boolean (*)(::System::Char, const ::MethodInfo*);
    struct Hook_IsOrdinary { static constexpr ::std::uintptr_t rva = 0x20DE3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsOrdinary"; using Fn = Fn_IsOrdinary; };
    static ::System::Boolean IsOrdinary(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_ISORDINARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_ISORDINARY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ErrorContext = ::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ErrorContext { static constexpr ::std::uintptr_t rva = 0x20DE3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ErrorContext"; using Fn = Fn_ErrorContext; };
    static ::System::String* ErrorContext(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEJSON_SLICEJSONPARSER_ERRORCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEJSON_SLICEJSONPARSER_ERRORCONTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SliceJsonParser) == 0x10, "SliceJsonParser size mismatch");
UNITYSDK_DIAG_POP
} // namespace SimpleJSON
