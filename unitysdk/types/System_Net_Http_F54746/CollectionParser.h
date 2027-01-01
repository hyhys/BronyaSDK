#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_COLLECTIONPARSER_TRYPARSE_OFFSET_2 UNITYSDK_OFFSET(0x20FF7ED0)
#define SYSTEM_NET_HTTP_HEADERS_COLLECTIONPARSER_TRYPARSESTRINGELEMENT_OFFSET UNITYSDK_OFFSET(0x20FF7F70)

namespace System::Net::Http::Headers {
namespace offsets {
struct CollectionParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3781u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_TryParse_2 = 0x20FF7ED0u;
    static constexpr ::std::uintptr_t kRva_TryParseStringElement = 0x20FF7F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionParser_TypeDefinitionIndex = 3781u;
#pragma pack(push, 1)
class CollectionParser : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_TryParse_2 = ::System::Boolean (*)(::System::String*, ::System::Int32, ::Il2CppList<::System::String*>**, const ::MethodInfo*);
    struct Hook_TryParse_2 { static constexpr ::std::uintptr_t rva = 0x20FF7ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParse"; using Fn = Fn_TryParse_2; };
    static ::System::Boolean TryParse_2(::System::String* a1, ::System::Int32 a2, ::Il2CppList<::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_COLLECTIONPARSER_TRYPARSE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::Int32, ::Il2CppList<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_COLLECTIONPARSER_TRYPARSE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryParseStringElement = ::System::Boolean (*)(::System::Net::Http::Headers::Lexer*, ::System::String**, ::System::Net::Http::Headers::Token*, const ::MethodInfo*);
    struct Hook_TryParseStringElement { static constexpr ::std::uintptr_t rva = 0x20FF7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryParseStringElement"; using Fn = Fn_TryParseStringElement; };
    static ::System::Boolean TryParseStringElement(::System::Net::Http::Headers::Lexer* a1, ::System::String** a2, ::System::Net::Http::Headers::Token* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_COLLECTIONPARSER_TRYPARSESTRINGELEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Net::Http::Headers::Lexer*, ::System::String**, ::System::Net::Http::Headers::Token*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_COLLECTIONPARSER_TRYPARSESTRINGELEMENT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionParser) == 0x10, "CollectionParser size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
