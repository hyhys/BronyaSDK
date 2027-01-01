#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_HTTP_NTLMSESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x21165A60)
#define MONO_HTTP_NTLMSESSION_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x211653D0)

namespace Mono::Http {
namespace offsets {
struct NtlmSession_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2452u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_message = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21165A60u;
    static constexpr ::std::uintptr_t kRva_Authenticate = 0x211653D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NtlmSession_TypeDefinitionIndex = 2452u;
#pragma pack(push, 1)
class NtlmSession : public ::Il2CppObject {
public:
    ::Mono::Security::Protocol::Ntlm::MessageBase* message; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21165A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_HTTP_NTLMSESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_HTTP_NTLMSESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Authenticate = ::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*);
    struct Hook_Authenticate { static constexpr ::std::uintptr_t rva = 0x211653D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Authenticate"; using Fn = Fn_Authenticate; };
    ::System::Net::Authorization* Authenticate(::System::String* a1, ::System::Net::WebRequest* a2, ::System::Net::ICredentials* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_HTTP_NTLMSESSION_AUTHENTICATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::Authorization* (*)(void*, ::System::String*, ::System::Net::WebRequest*, ::System::Net::ICredentials*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_HTTP_NTLMSESSION_AUTHENTICATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NtlmSession) == 0x18, "NtlmSession size mismatch");
static_assert(offsetof(NtlmSession, message) == 0x10, "NtlmSession.message offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Http
