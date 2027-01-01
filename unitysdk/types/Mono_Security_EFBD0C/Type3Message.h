#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/MessageBase.h"
#include "unitysdk/types/Mono_Security_EFBD0C/NtlmAuthLevel.h"

#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFFE3B0)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1DFFE6F0)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x1DFFE790)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x1DFFE810)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_USERNAME_OFFSET UNITYSDK_OFFSET(0x1DFFE820)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFFE830)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_DECODESTRING_OFFSET UNITYSDK_OFFSET(0x1DFFEC70)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_ENCODESTRING_OFFSET UNITYSDK_OFFSET(0x1DFFED90)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1DFFEEB0)

namespace Mono::Security::Protocol::Ntlm {
namespace offsets {
struct Type3Message_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2280u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lm = 0x18u;
    static constexpr ::std::size_t kField__domain = 0x20u;
    static constexpr ::std::size_t kField__password = 0x28u;
    static constexpr ::std::size_t kField__nt = 0x30u;
    static constexpr ::std::size_t kField__username = 0x38u;
    static constexpr ::std::size_t kField__type2 = 0x40u;
    static constexpr ::std::size_t kField__challenge = 0x48u;
    static constexpr ::std::size_t kField__host = 0x50u;
    static constexpr ::std::size_t kField__level = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFFE3B0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1DFFE6F0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_set_Domain = 0x1DFFE790u;
    static constexpr ::std::uintptr_t kRva_set_Password = 0x1DFFE810u;
    static constexpr ::std::uintptr_t kRva_set_Username = 0x1DFFE820u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFFE830u;
    static constexpr int kSlot_Decode = 4;
    static constexpr ::std::uintptr_t kRva_DecodeString = 0x1DFFEC70u;
    static constexpr ::std::uintptr_t kRva_EncodeString = 0x1DFFED90u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1DFFEEB0u;
    static constexpr int kSlot_GetBytes = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type3Message_TypeDefinitionIndex = 2280u;
#pragma pack(push, 1)
class Type3Message : public ::Mono::Security::Protocol::Ntlm::MessageBase {
public:
    ::Il2CppArray<::System::Byte>* _lm; // 0x18
    ::System::String* _domain; // 0x20
    ::System::String* _password; // 0x28
    ::Il2CppArray<::System::Byte>* _nt; // 0x30
    ::System::String* _username; // 0x38
    ::Mono::Security::Protocol::Ntlm::Type2Message* _type2; // 0x40
    ::Il2CppArray<::System::Byte>* _challenge; // 0x48
    ::System::String* _host; // 0x50
    ::Mono::Security::Protocol::Ntlm::NtlmAuthLevel _level; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::Protocol::Ntlm::Type2Message*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFFE3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::Protocol::Ntlm::Type2Message* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Protocol::Ntlm::Type2Message*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1DFFE6F0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_set_Domain = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Domain { static constexpr ::std::uintptr_t rva = 0x1DFFE790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Domain"; using Fn = Fn_set_Domain; };
    ::System::Void set_Domain(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_DOMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_DOMAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Password = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Password { static constexpr ::std::uintptr_t rva = 0x1DFFE810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Password"; using Fn = Fn_set_Password; };
    ::System::Void set_Password(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_PASSWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_PASSWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Username = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Username { static constexpr ::std::uintptr_t rva = 0x1DFFE820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Username"; using Fn = Fn_set_Username; };
    ::System::Void set_Username(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_USERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_SET_USERNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFFE830u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_DECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Decode(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_DecodeString = ::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_DecodeString { static constexpr ::std::uintptr_t rva = 0x1DFFEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeString"; using Fn = Fn_DecodeString; };
    ::System::String* DecodeString(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_DECODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_DECODESTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EncodeString = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EncodeString { static constexpr ::std::uintptr_t rva = 0x1DFFED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncodeString"; using Fn = Fn_EncodeString; };
    ::Il2CppArray<::System::Byte>* EncodeString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_ENCODESTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_ENCODESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1DFFEEB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE3MESSAGE_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type3Message) == 0x60, "Type3Message size mismatch");
static_assert(offsetof(Type3Message, _lm) == 0x18, "Type3Message._lm offset mismatch");
static_assert(offsetof(Type3Message, _domain) == 0x20, "Type3Message._domain offset mismatch");
static_assert(offsetof(Type3Message, _password) == 0x28, "Type3Message._password offset mismatch");
static_assert(offsetof(Type3Message, _nt) == 0x30, "Type3Message._nt offset mismatch");
static_assert(offsetof(Type3Message, _username) == 0x38, "Type3Message._username offset mismatch");
static_assert(offsetof(Type3Message, _type2) == 0x40, "Type3Message._type2 offset mismatch");
static_assert(offsetof(Type3Message, _challenge) == 0x48, "Type3Message._challenge offset mismatch");
static_assert(offsetof(Type3Message, _host) == 0x50, "Type3Message._host offset mismatch");
static_assert(offsetof(Type3Message, _level) == 0x58, "Type3Message._level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Protocol::Ntlm
