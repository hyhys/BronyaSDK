#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_GLOBALPROXYSELECTION_GET_SELECT_OFFSET UNITYSDK_OFFSET(0x211EF040)
#define SYSTEM_NET_GLOBALPROXYSELECTION_GETEMPTYWEBPROXY_OFFSET UNITYSDK_OFFSET(0x211F5E40)

namespace System::Net {
namespace offsets {
struct GlobalProxySelection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2732u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_Select = 0x211EF040u;
    static constexpr ::std::uintptr_t kRva_GetEmptyWebProxy = 0x211F5E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GlobalProxySelection_TypeDefinitionIndex = 2732u;
#pragma pack(push, 1)
class GlobalProxySelection : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Select = ::System::Net::IWebProxy* (*)(const ::MethodInfo*);
    struct Hook_get_Select { static constexpr ::std::uintptr_t rva = 0x211EF040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Select"; using Fn = Fn_get_Select; };
    static ::System::Net::IWebProxy* get_Select(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_GLOBALPROXYSELECTION_GET_SELECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_GLOBALPROXYSELECTION_GET_SELECT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetEmptyWebProxy = ::System::Net::IWebProxy* (*)(const ::MethodInfo*);
    struct Hook_GetEmptyWebProxy { static constexpr ::std::uintptr_t rva = 0x211F5E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmptyWebProxy"; using Fn = Fn_GetEmptyWebProxy; };
    static ::System::Net::IWebProxy* GetEmptyWebProxy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_GLOBALPROXYSELECTION_GETEMPTYWEBPROXY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::IWebProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_GLOBALPROXYSELECTION_GETEMPTYWEBPROXY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GlobalProxySelection) == 0x10, "GlobalProxySelection size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
