#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_REGISTERUECATCHER_OFFSET UNITYSDK_OFFSET(0x215E19D0)

namespace UnityEngine {
namespace offsets {
struct UnhandledExceptionHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4358u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_RegisterUECatcher = 0x215E19D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnhandledExceptionHandler_TypeDefinitionIndex = 4358u;
#pragma pack(push, 1)
class UnhandledExceptionHandler : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::UnhandledExceptionHandler__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_RegisterUECatcher = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_RegisterUECatcher { static constexpr ::std::uintptr_t rva = 0x215E19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterUECatcher"; using Fn = Fn_RegisterUECatcher; };
    static ::System::Void RegisterUECatcher(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_REGISTERUECATCHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNHANDLEDEXCEPTIONHANDLER_REGISTERUECATCHER_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnhandledExceptionHandler) == 0x10, "UnhandledExceptionHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
