#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_WEBREQUESTPREFIXELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x2124CB40)
#define SYSTEM_NET_WEBREQUESTPREFIXELEMENT_GET_CREATOR_OFFSET UNITYSDK_OFFSET(0x2124C650)
#define SYSTEM_NET_WEBREQUESTPREFIXELEMENT_SET_CREATOR_OFFSET UNITYSDK_OFFSET(0x2124FE40)

namespace System::Net {
namespace offsets {
struct WebRequestPrefixElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2751u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_creatorType = 0x10u;
    static constexpr ::std::size_t kField_Prefix = 0x18u;
    static constexpr ::std::size_t kField_creator = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2124CB40u;
    static constexpr ::std::uintptr_t kRva_get_Creator = 0x2124C650u;
    static constexpr ::std::uintptr_t kRva_set_Creator = 0x2124FE40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WebRequestPrefixElement_TypeDefinitionIndex = 2751u;
#pragma pack(push, 1)
class WebRequestPrefixElement : public ::Il2CppObject {
public:
    ::System::Type* creatorType; // 0x10
    ::System::String* Prefix; // 0x18
    ::System::Net::IWebRequestCreate* creator; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Net::IWebRequestCreate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2124CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Net::IWebRequestCreate* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUESTPREFIXELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Net::IWebRequestCreate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUESTPREFIXELEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Creator = ::System::Net::IWebRequestCreate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Creator { static constexpr ::std::uintptr_t rva = 0x2124C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Creator"; using Fn = Fn_get_Creator; };
    ::System::Net::IWebRequestCreate* get_Creator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUESTPREFIXELEMENT_GET_CREATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebRequestCreate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUESTPREFIXELEMENT_GET_CREATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Creator = ::System::Void (*)(void*, ::System::Net::IWebRequestCreate*, const ::MethodInfo*);
    struct Hook_set_Creator { static constexpr ::std::uintptr_t rva = 0x2124FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Creator"; using Fn = Fn_set_Creator; };
    ::System::Void set_Creator(::System::Net::IWebRequestCreate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_WEBREQUESTPREFIXELEMENT_SET_CREATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Net::IWebRequestCreate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_WEBREQUESTPREFIXELEMENT_SET_CREATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WebRequestPrefixElement) == 0x28, "WebRequestPrefixElement size mismatch");
static_assert(offsetof(WebRequestPrefixElement, creatorType) == 0x10, "WebRequestPrefixElement.creatorType offset mismatch");
static_assert(offsetof(WebRequestPrefixElement, Prefix) == 0x18, "WebRequestPrefixElement.Prefix offset mismatch");
static_assert(offsetof(WebRequestPrefixElement, creator) == 0x20, "WebRequestPrefixElement.creator offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
