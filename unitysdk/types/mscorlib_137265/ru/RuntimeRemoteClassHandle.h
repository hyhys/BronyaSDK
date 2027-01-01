#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeClassHandle.h"

#define MONO_RUNTIMEREMOTECLASSHANDLE_GET_PROXYCLASS_OFFSET UNITYSDK_OFFSET(0x3EB13A0)

namespace Mono {
namespace offsets {
struct RuntimeRemoteClassHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
    static constexpr ::std::uintptr_t kRva_get_ProxyClass = 0x3EB13A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeRemoteClassHandle_TypeDefinitionIndex = 6u;
#pragma pack(push, 1)
struct RuntimeRemoteClassHandle {
    ::Mono::RuntimeStructs__RemoteClass* value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_ProxyClass = ::Mono::RuntimeClassHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProxyClass { static constexpr ::std::uintptr_t rva = 0x3EB13A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProxyClass"; using Fn = Fn_get_ProxyClass; };
    ::Mono::RuntimeClassHandle get_ProxyClass(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEREMOTECLASSHANDLE_GET_PROXYCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::RuntimeClassHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEREMOTECLASSHANDLE_GET_PROXYCLASS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeRemoteClassHandle) == 0x8, "RuntimeRemoteClassHandle size mismatch");
static_assert(offsetof(RuntimeRemoteClassHandle, value) == 0x0, "RuntimeRemoteClassHandle.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
