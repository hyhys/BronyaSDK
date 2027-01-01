#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_PROTOCOL_NTLM_NTLMSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFFD7C0)
#define MONO_SECURITY_PROTOCOL_NTLM_NTLMSETTINGS_GET_DEFAULTAUTHLEVEL_OFFSET UNITYSDK_OFFSET(0x1DFFD760)

namespace Mono::Security::Protocol::Ntlm {
namespace offsets {
struct NtlmSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2277u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_defaultAuthLevel = 0xE050u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFFD7C0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultAuthLevel = 0x1DFFD760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NtlmSettings_TypeDefinitionIndex = 2277u;
#pragma pack(push, 1)
class NtlmSettings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel* StaticGet_defaultAuthLevel() noexcept {
        return reinterpret_cast<::Mono::Security::Protocol::Ntlm::NtlmAuthLevel*>(::Il2CppClass::GetStaticFieldFromIndex(NtlmSettings_TypeDefinitionIndex, 0xE050u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFFD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_NTLMSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_NTLMSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_DefaultAuthLevel = ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel (*)(const ::MethodInfo*);
    struct Hook_get_DefaultAuthLevel { static constexpr ::std::uintptr_t rva = 0x1DFFD760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultAuthLevel"; using Fn = Fn_get_DefaultAuthLevel; };
    static ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel get_DefaultAuthLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_NTLMSETTINGS_GET_DEFAULTAUTHLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Protocol::Ntlm::NtlmAuthLevel (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_NTLMSETTINGS_GET_DEFAULTAUTHLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NtlmSettings) == 0x10, "NtlmSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Protocol::Ntlm
