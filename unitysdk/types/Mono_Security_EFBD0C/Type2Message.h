#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/MessageBase.h"

#define MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFFDF80)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1DFFE2A0)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_NONCE_OFFSET UNITYSDK_OFFSET(0x1DFFCA00)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0x1DFFE310)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_TARGETINFO_OFFSET UNITYSDK_OFFSET(0x1DFFC920)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFFE000)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1DFFE320)

namespace Mono::Security::Protocol::Ntlm {
namespace offsets {
struct Type2Message_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2279u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nonce = 0x18u;
    static constexpr ::std::size_t kField__targetInfo = 0x20u;
    static constexpr ::std::size_t kField__targetName = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFFDF80u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1DFFE2A0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_Nonce = 0x1DFFCA00u;
    static constexpr ::std::uintptr_t kRva_get_TargetName = 0x1DFFE310u;
    static constexpr ::std::uintptr_t kRva_get_TargetInfo = 0x1DFFC920u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFFE000u;
    static constexpr int kSlot_Decode = 4;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1DFFE320u;
    static constexpr int kSlot_GetBytes = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type2Message_TypeDefinitionIndex = 2279u;
#pragma pack(push, 1)
class Type2Message : public ::Mono::Security::Protocol::Ntlm::MessageBase {
public:
    ::Il2CppArray<::System::Byte>* _nonce; // 0x18
    ::Il2CppArray<::System::Byte>* _targetInfo; // 0x20
    ::System::String* _targetName; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFFDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1DFFE2A0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_Nonce = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nonce { static constexpr ::std::uintptr_t rva = 0x1DFFCA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Nonce"; using Fn = Fn_get_Nonce; };
    ::Il2CppArray<::System::Byte>* get_Nonce(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_NONCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_NONCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetName { static constexpr ::std::uintptr_t rva = 0x1DFFE310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetName"; using Fn = Fn_get_TargetName; };
    ::System::String* get_TargetName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_TARGETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_TARGETNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TargetInfo = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetInfo { static constexpr ::std::uintptr_t rva = 0x1DFFC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetInfo"; using Fn = Fn_get_TargetInfo; };
    ::Il2CppArray<::System::Byte>* get_TargetInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_TARGETINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GET_TARGETINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFFE000u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_DECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Decode(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1DFFE320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE2MESSAGE_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type2Message) == 0x30, "Type2Message size mismatch");
static_assert(offsetof(Type2Message, _nonce) == 0x18, "Type2Message._nonce offset mismatch");
static_assert(offsetof(Type2Message, _targetInfo) == 0x20, "Type2Message._targetInfo offset mismatch");
static_assert(offsetof(Type2Message, _targetName) == 0x28, "Type2Message._targetName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Protocol::Ntlm
