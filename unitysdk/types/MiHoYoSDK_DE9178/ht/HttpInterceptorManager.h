#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_HTTPINTERCEPTORMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x1DE3F000)

namespace MiHoYo::SDK {
namespace offsets {
struct HttpInterceptorManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8014u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_Init = 0x1DE3F000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HttpInterceptorManager_TypeDefinitionIndex = 8014u;
#pragma pack(push, 1)
class HttpInterceptorManager : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1DE3F000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HTTPINTERCEPTORMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HTTPINTERCEPTORMANAGER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HttpInterceptorManager) == 0x10, "HttpInterceptorManager size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
