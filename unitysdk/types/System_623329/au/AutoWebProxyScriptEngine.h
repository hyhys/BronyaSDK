#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_OFFSET UNITYSDK_OFFSET(0x211CA610)
#define SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_OFFSET_2 UNITYSDK_OFFSET(0x211CA620)

namespace System::Net {
namespace offsets {
struct AutoWebProxyScriptEngine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GetProxies = 0x211CA610u;
    static constexpr ::std::uintptr_t kRva_GetProxies_2 = 0x211CA620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AutoWebProxyScriptEngine_TypeDefinitionIndex = 2814u;
#pragma pack(push, 1)
class AutoWebProxyScriptEngine : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GetProxies = ::System::Boolean (*)(void*, ::System::Uri*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_GetProxies { static constexpr ::std::uintptr_t rva = 0x211CA610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxies"; using Fn = Fn_GetProxies; };
    ::System::Boolean GetProxies(::System::Uri* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProxies_2 = ::System::Boolean (*)(void*, ::System::Uri*, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetProxies_2 { static constexpr ::std::uintptr_t rva = 0x211CA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProxies"; using Fn = Fn_GetProxies_2; };
    ::System::Boolean GetProxies_2(::System::Uri* a1, ::Il2CppObject** a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Uri*, ::Il2CppObject**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_AUTOWEBPROXYSCRIPTENGINE_GETPROXIES_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AutoWebProxyScriptEngine) == 0x10, "AutoWebProxyScriptEngine size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net
