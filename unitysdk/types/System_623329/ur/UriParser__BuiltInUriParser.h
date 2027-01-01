#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ur/UriParser.h"

#define SYSTEM_URIPARSER_BUILTINURIPARSER_CTOR_OFFSET UNITYSDK_OFFSET(0x2129BF30)

namespace System {
namespace offsets {
struct UriParser__BuiltInUriParser_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2479u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2129BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UriParser__BuiltInUriParser_TypeDefinitionIndex = 2479u;
#pragma pack(push, 1)
class UriParser__BuiltInUriParser : public ::System::UriParser {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::UriSyntaxFlags, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2129BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Int32 a2, ::System::UriSyntaxFlags a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_URIPARSER_BUILTINURIPARSER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::UriSyntaxFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_URIPARSER_BUILTINURIPARSER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UriParser__BuiltInUriParser) == 0x28, "UriParser__BuiltInUriParser size mismatch");
UNITYSDK_DIAG_POP
} // namespace System
