#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/MessageBase.h"

#define MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFFD7D0)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_SET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x1DFFD840)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_SET_HOST_OFFSET UNITYSDK_OFFSET(0x1DFFD8C0)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_DECODE_OFFSET UNITYSDK_OFFSET(0x1DFFD940)
#define MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1DFFDBD0)

namespace Mono::Security::Protocol::Ntlm {
namespace offsets {
struct Type1Message_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2278u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__domain = 0x18u;
    static constexpr ::std::size_t kField__host = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFFD7D0u;
    static constexpr ::std::uintptr_t kRva_set_Domain = 0x1DFFD840u;
    static constexpr ::std::uintptr_t kRva_set_Host = 0x1DFFD8C0u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x1DFFD940u;
    static constexpr int kSlot_Decode = 4;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1DFFDBD0u;
    static constexpr int kSlot_GetBytes = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type1Message_TypeDefinitionIndex = 2278u;
#pragma pack(push, 1)
class Type1Message : public ::Mono::Security::Protocol::Ntlm::MessageBase {
public:
    ::System::String* _domain; // 0x18
    ::System::String* _host; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFFD7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Domain = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Domain { static constexpr ::std::uintptr_t rva = 0x1DFFD840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Domain"; using Fn = Fn_set_Domain; };
    ::System::Void set_Domain(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_SET_DOMAIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_SET_DOMAIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Host = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Host { static constexpr ::std::uintptr_t rva = 0x1DFFD8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Host"; using Fn = Fn_set_Host; };
    ::System::Void set_Host(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_SET_HOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_SET_HOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Decode = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x1DFFD940u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Void Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_DECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_DECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Decode(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1DFFDBD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_PROTOCOL_NTLM_TYPE1MESSAGE_GETBYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type1Message) == 0x28, "Type1Message size mismatch");
static_assert(offsetof(Type1Message, _domain) == 0x18, "Type1Message._domain offset mismatch");
static_assert(offsetof(Type1Message, _host) == 0x20, "Type1Message._host offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Protocol::Ntlm
