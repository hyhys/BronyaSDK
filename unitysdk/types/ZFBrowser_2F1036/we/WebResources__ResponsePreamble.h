#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_RESPONSEPREAMBLE_CTOR_OFFSET UNITYSDK_OFFSET(0x218160E0)

namespace ZenFulcrum::EmbeddedBrowser {
namespace offsets {
struct WebResources__ResponsePreamble_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41161u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_statusText = 0x10u;
    static constexpr ::std::size_t kField_mimeType = 0x18u;
    static constexpr ::std::size_t kField_headers = 0x20u;
    static constexpr ::std::size_t kField_length = 0x28u;
    static constexpr ::std::size_t kField_statusCode = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x218160E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebResources__ResponsePreamble_TypeDefinitionIndex = 41161u;
#pragma pack(push, 1)
class WebResources__ResponsePreamble : public ::Il2CppObject {
public:
    ::System::String* statusText; // 0x10
    ::System::String* mimeType; // 0x18
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0x20
    ::System::Int32 length; // 0x28
    ::System::Int32 statusCode; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x218160E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_RESPONSEPREAMBLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_EMBEDDEDBROWSER_WEBRESOURCES_RESPONSEPREAMBLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebResources__ResponsePreamble) == 0x30, "WebResources__ResponsePreamble size mismatch");
static_assert(offsetof(WebResources__ResponsePreamble, statusText) == 0x10, "WebResources__ResponsePreamble.statusText offset mismatch");
static_assert(offsetof(WebResources__ResponsePreamble, mimeType) == 0x18, "WebResources__ResponsePreamble.mimeType offset mismatch");
static_assert(offsetof(WebResources__ResponsePreamble, headers) == 0x20, "WebResources__ResponsePreamble.headers offset mismatch");
static_assert(offsetof(WebResources__ResponsePreamble, length) == 0x28, "WebResources__ResponsePreamble.length offset mismatch");
static_assert(offsetof(WebResources__ResponsePreamble, statusCode) == 0x2C, "WebResources__ResponsePreamble.statusCode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::EmbeddedBrowser
