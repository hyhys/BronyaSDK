#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFFD210)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_LM_OFFSET UNITYSDK_OFFSET(0x1DFFAFB0)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLM_PASSWORD_OFFSET UNITYSDK_OFFSET(0x1DFFBB40)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLM_OFFSET UNITYSDK_OFFSET(0x1DFFBC90)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLMV2_SESSION_OFFSET UNITYSDK_OFFSET(0x1DFFBD00)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLMV2_OFFSET UNITYSDK_OFFSET(0x1DFFBF70)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_OFFSET UNITYSDK_OFFSET(0x1DFFCAE0)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0x1DFFB690)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_PREPAREDESKEY_OFFSET UNITYSDK_OFFSET(0x1DFFD050)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_PASSWORDTOKEY_OFFSET UNITYSDK_OFFSET(0x1DFFB460)

namespace Mono::Security::Protocol::Ntlm {
namespace offsets {
struct ChallengeResponse2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2273u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_magic = 0x3C090u;
    static constexpr ::std::uint32_t kStatic_nullEncMagic = 0x3C098u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFFD210u;
    static constexpr ::std::uintptr_t kRva_Compute_LM = 0x1DFFAFB0u;
    static constexpr ::std::uintptr_t kRva_Compute_NTLM_Password = 0x1DFFBB40u;
    static constexpr ::std::uintptr_t kRva_Compute_NTLM = 0x1DFFBC90u;
    static constexpr ::std::uintptr_t kRva_Compute_NTLMv2_Session = 0x1DFFBD00u;
    static constexpr ::std::uintptr_t kRva_Compute_NTLMv2 = 0x1DFFBF70u;
    static constexpr ::std::uintptr_t kRva_Compute = 0x1DFFCAE0u;
    static constexpr ::std::uintptr_t kRva_GetResponse = 0x1DFFB690u;
    static constexpr ::std::uintptr_t kRva_PrepareDESKey = 0x1DFFD050u;
    static constexpr ::std::uintptr_t kRva_PasswordToKey = 0x1DFFB460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeResponse2_TypeDefinitionIndex = 2273u;
#pragma pack(push, 1)
class ChallengeResponse2 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_magic() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeResponse2_TypeDefinitionIndex, 0x3C090u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_nullEncMagic() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeResponse2_TypeDefinitionIndex, 0x3C098u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFFD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Compute_LM = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Compute_LM { static constexpr ::std::uintptr_t rva = 0x1DFFAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute_LM"; using Fn = Fn_Compute_LM; };
    static ::Il2CppArray<::System::Byte>* Compute_LM(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_LM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_LM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compute_NTLM_Password = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Compute_NTLM_Password { static constexpr ::std::uintptr_t rva = 0x1DFFBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute_NTLM_Password"; using Fn = Fn_Compute_NTLM_Password; };
    static ::Il2CppArray<::System::Byte>* Compute_NTLM_Password(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLM_PASSWORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLM_PASSWORD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Compute_NTLM = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Compute_NTLM { static constexpr ::std::uintptr_t rva = 0x1DFFBC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute_NTLM"; using Fn = Fn_Compute_NTLM; };
    static ::Il2CppArray<::System::Byte>* Compute_NTLM(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Compute_NTLMv2_Session = ::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>**, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_Compute_NTLMv2_Session { static constexpr ::std::uintptr_t rva = 0x1DFFBD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute_NTLMv2_Session"; using Fn = Fn_Compute_NTLMv2_Session; };
    static ::System::Void Compute_NTLMv2_Session(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::Byte>** a3, ::Il2CppArray<::System::Byte>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLMV2_SESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>**, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLMV2_SESSION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Compute_NTLMv2 = ::Il2CppArray<::System::Byte>* (*)(::Mono::Security::Protocol::Ntlm::Type2Message*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Compute_NTLMv2 { static constexpr ::std::uintptr_t rva = 0x1DFFBF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute_NTLMv2"; using Fn = Fn_Compute_NTLMv2; };
    static ::Il2CppArray<::System::Byte>* Compute_NTLMv2(::Mono::Security::Protocol::Ntlm::Type2Message* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLMV2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Mono::Security::Protocol::Ntlm::Type2Message*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_NTLMV2_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Compute = ::System::Void (*)(::Mono::Security::Protocol::Ntlm::Type2Message*, ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>**, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_Compute { static constexpr ::std::uintptr_t rva = 0x1DFFCAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Compute"; using Fn = Fn_Compute; };
    static ::System::Void Compute(::Mono::Security::Protocol::Ntlm::Type2Message* a1, ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppArray<::System::Byte>** a6, ::Il2CppArray<::System::Byte>** a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Mono::Security::Protocol::Ntlm::Type2Message*, ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>**, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_COMPUTE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_GetResponse = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetResponse { static constexpr ::std::uintptr_t rva = 0x1DFFB690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponse"; using Fn = Fn_GetResponse; };
    static ::Il2CppArray<::System::Byte>* GetResponse(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_GETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_GETRESPONSE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PrepareDESKey = ::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PrepareDESKey { static constexpr ::std::uintptr_t rva = 0x1DFFD050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareDESKey"; using Fn = Fn_PrepareDESKey; };
    static ::Il2CppArray<::System::Byte>* PrepareDESKey(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_PREPAREDESKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_PREPAREDESKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PasswordToKey = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PasswordToKey { static constexpr ::std::uintptr_t rva = 0x1DFFB460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PasswordToKey"; using Fn = Fn_PasswordToKey; };
    static ::Il2CppArray<::System::Byte>* PasswordToKey(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_PASSWORDTOKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE2_PASSWORDTOKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeResponse2) == 0x10, "ChallengeResponse2 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Protocol::Ntlm
