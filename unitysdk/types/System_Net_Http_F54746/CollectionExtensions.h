#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_HTTP_HEADERS_COLLECTIONEXTENSIONS_SETVALUE_OFFSET UNITYSDK_OFFSET(0x20FF7B70)

namespace System::Net::Http::Headers {
namespace offsets {
struct CollectionExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3779u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x20FF7B70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CollectionExtensions_TypeDefinitionIndex = 3779u;
#pragma pack(push, 1)
class CollectionExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_SetValue = ::System::Void (*)(::Il2CppList<::System::Net::Http::Headers::NameValueHeaderValue*>*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x20FF7B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    static ::System::Void SetValue(::Il2CppList<::System::Net::Http::Headers::NameValueHeaderValue*>* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_HTTP_HEADERS_COLLECTIONEXTENSIONS_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::Net::Http::Headers::NameValueHeaderValue*>*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_HTTP_HEADERS_COLLECTIONEXTENSIONS_SETVALUE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CollectionExtensions) == 0x10, "CollectionExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Http::Headers
