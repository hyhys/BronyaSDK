#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF9C20)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1DFF9C60)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFFAEC0)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1DFFA420)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_SET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x1DFF9CC0)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_SET_CHALLENGE_OFFSET UNITYSDK_OFFSET(0x1DFFA2B0)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GET_LM_OFFSET UNITYSDK_OFFSET(0x1DFFA730)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GET_NT_OFFSET UNITYSDK_OFFSET(0x1DFFAC20)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DFFA490)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1DFFAC90)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GETRESPONSE_OFFSET UNITYSDK_OFFSET(0x1DFFA7A0)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_PREPAREDESKEY_OFFSET UNITYSDK_OFFSET(0x1DFFAD00)
#define MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_PASSWORDTOKEY_OFFSET UNITYSDK_OFFSET(0x1DFFA550)

namespace Mono::Security::Protocol::Ntlm {
namespace offsets {
struct ChallengeResponse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2272u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__challenge = 0x10u;
    static constexpr ::std::size_t kField__lmpwd = 0x18u;
    static constexpr ::std::size_t kField__ntpwd = 0x20u;
    static constexpr ::std::size_t kField__disposed = 0x28u;
    static constexpr ::std::uint32_t kStatic_magic = 0x3C050u;
    static constexpr ::std::uint32_t kStatic_nullEncMagic = 0x3C058u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF9C20u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1DFF9C60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFFAEC0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1DFFA420u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_set_Password = 0x1DFF9CC0u;
    static constexpr ::std::uintptr_t kRva_set_Challenge = 0x1DFFA2B0u;
    static constexpr ::std::uintptr_t kRva_get_LM = 0x1DFFA730u;
    static constexpr ::std::uintptr_t kRva_get_NT = 0x1DFFAC20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1DFFA490u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1DFFAC90u;
    static constexpr ::std::uintptr_t kRva_GetResponse = 0x1DFFA7A0u;
    static constexpr ::std::uintptr_t kRva_PrepareDESKey = 0x1DFFAD00u;
    static constexpr ::std::uintptr_t kRva_PasswordToKey = 0x1DFFA550u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeResponse_TypeDefinitionIndex = 2272u;
#pragma pack(push, 1)
class ChallengeResponse : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* _challenge; // 0x10
    ::Il2CppArray<::System::Byte>* _lmpwd; // 0x18
    ::Il2CppArray<::System::Byte>* _ntpwd; // 0x20
    ::System::Boolean _disposed; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_magic() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeResponse_TypeDefinitionIndex, 0x3C050u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_nullEncMagic() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(ChallengeResponse_TypeDefinitionIndex, 0x3C058u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF9C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1DFF9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFFAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1DFFA420u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_set_Password = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Password { static constexpr ::std::uintptr_t rva = 0x1DFF9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Password"; using Fn = Fn_set_Password; };
    ::System::Void set_Password(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_SET_PASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_SET_PASSWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Challenge = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Challenge { static constexpr ::std::uintptr_t rva = 0x1DFFA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Challenge"; using Fn = Fn_set_Challenge; };
    ::System::Void set_Challenge(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_SET_CHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_SET_CHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LM = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LM { static constexpr ::std::uintptr_t rva = 0x1DFFA730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LM"; using Fn = Fn_get_LM; };
    ::Il2CppArray<::System::Byte>* get_LM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GET_LM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GET_LM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NT = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NT { static constexpr ::std::uintptr_t rva = 0x1DFFAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NT"; using Fn = Fn_get_NT; };
    ::Il2CppArray<::System::Byte>* get_NT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GET_NT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GET_NT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1DFFA490u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1DFFAC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetResponse = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GetResponse { static constexpr ::std::uintptr_t rva = 0x1DFFA7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResponse"; using Fn = Fn_GetResponse; };
    ::Il2CppArray<::System::Byte>* GetResponse(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GETRESPONSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_GETRESPONSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PrepareDESKey = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PrepareDESKey { static constexpr ::std::uintptr_t rva = 0x1DFFAD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareDESKey"; using Fn = Fn_PrepareDESKey; };
    ::Il2CppArray<::System::Byte>* PrepareDESKey(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_PREPAREDESKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_PREPAREDESKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PasswordToKey = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PasswordToKey { static constexpr ::std::uintptr_t rva = 0x1DFFA550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PasswordToKey"; using Fn = Fn_PasswordToKey; };
    ::Il2CppArray<::System::Byte>* PasswordToKey(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_PASSWORDTOKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_CHALLENGERESPONSE_PASSWORDTOKEY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeResponse) == 0x30, "ChallengeResponse size mismatch");
static_assert(offsetof(ChallengeResponse, _challenge) == 0x10, "ChallengeResponse._challenge offset mismatch");
static_assert(offsetof(ChallengeResponse, _lmpwd) == 0x18, "ChallengeResponse._lmpwd offset mismatch");
static_assert(offsetof(ChallengeResponse, _ntpwd) == 0x20, "ChallengeResponse._ntpwd offset mismatch");
static_assert(offsetof(ChallengeResponse, _disposed) == 0x28, "ChallengeResponse._disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Protocol::Ntlm
