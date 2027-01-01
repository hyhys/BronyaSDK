#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/un/UnityTls__unitytls_errorstate.h"

#define MONO_UNITY_DEBUG_CHECKANDTHROW_OFFSET UNITYSDK_OFFSET(0x21178DD0)
#define MONO_UNITY_DEBUG_CHECKANDTHROW_OFFSET_2 UNITYSDK_OFFSET(0x21178E50)

namespace Mono::Unity {
namespace offsets {
struct Debug_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2348u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CheckAndThrow = 0x21178DD0u;
    static constexpr ::std::uintptr_t kRva_CheckAndThrow_2 = 0x21178E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Debug_TypeDefinitionIndex = 2348u;
#pragma pack(push, 1)
class Debug : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CheckAndThrow = ::System::Void (*)(::Mono::Unity::UnityTls__unitytls_errorstate, ::System::String*, ::Mono::Security::Interface::AlertDescription, const ::MethodInfo*);
    struct Hook_CheckAndThrow { static constexpr ::std::uintptr_t rva = 0x21178DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndThrow"; using Fn = Fn_CheckAndThrow; };
    static ::System::Void CheckAndThrow(::Mono::Unity::UnityTls__unitytls_errorstate a1, ::System::String* a2, ::Mono::Security::Interface::AlertDescription a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_DEBUG_CHECKANDTHROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Unity::UnityTls__unitytls_errorstate, ::System::String*, ::Mono::Security::Interface::AlertDescription, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_DEBUG_CHECKANDTHROW_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckAndThrow_2 = ::System::Void (*)(::Mono::Unity::UnityTls__unitytls_errorstate, ::Mono::Unity::UnityTls__unitytls_x509verify_result, ::System::String*, ::Mono::Security::Interface::AlertDescription, const ::MethodInfo*);
    struct Hook_CheckAndThrow_2 { static constexpr ::std::uintptr_t rva = 0x21178E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckAndThrow"; using Fn = Fn_CheckAndThrow_2; };
    static ::System::Void CheckAndThrow_2(::Mono::Unity::UnityTls__unitytls_errorstate a1, ::Mono::Unity::UnityTls__unitytls_x509verify_result a2, ::System::String* a3, ::Mono::Security::Interface::AlertDescription a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_UNITY_DEBUG_CHECKANDTHROW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Unity::UnityTls__unitytls_errorstate, ::Mono::Unity::UnityTls__unitytls_x509verify_result, ::System::String*, ::Mono::Security::Interface::AlertDescription, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_UNITY_DEBUG_CHECKANDTHROW_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Debug) == 0x10, "Debug size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Unity
