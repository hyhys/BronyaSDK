#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/as/AsnDecodeStatus.h"
#include "unitysdk/types/System_623329/x5/X509Extension.h"
#include "unitysdk/types/System_623329/x5/X509KeyUsageFlags.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x2125F230)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2125F280)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2125F440)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_GET_KEYUSAGES_OFFSET UNITYSDK_OFFSET(0x2125F670)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x2125F6E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_GETVALIDFLAGS_OFFSET UNITYSDK_OFFSET(0x2125F4C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_DECODE_OFFSET UNITYSDK_OFFSET(0x2125F300)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_ENCODE_OFFSET UNITYSDK_OFFSET(0x2125F4D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2125F850)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509KeyUsageExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2711u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__status = 0x28u;
    static constexpr ::std::size_t kField__keyUsages = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2125F230u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2125F280u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2125F440u;
    static constexpr ::std::uintptr_t kRva_get_KeyUsages = 0x2125F670u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x2125F6E0u;
    static constexpr int kSlot_CopyFrom = 4;
    static constexpr ::std::uintptr_t kRva_GetValidFlags = 0x2125F4C0u;
    static constexpr ::std::uintptr_t kRva_Decode = 0x2125F300u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x2125F4D0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2125F850u;
    static constexpr int kSlot_ToString = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509KeyUsageExtension_TypeDefinitionIndex = 2711u;
#pragma pack(push, 1)
class X509KeyUsageExtension : public ::System::Security::Cryptography::X509Certificates::X509Extension {
public:
    ::System::Security::Cryptography::AsnDecodeStatus _status; // 0x28
    ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags _keyUsages; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2125F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2125F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Security::Cryptography::AsnEncodedData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2125F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_KeyUsages = ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeyUsages { static constexpr ::std::uintptr_t rva = 0x2125F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_KeyUsages"; using Fn = Fn_get_KeyUsages; };
    ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags get_KeyUsages(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_GET_KEYUSAGES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_GET_KEYUSAGES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x2125F6E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::System::Security::Cryptography::AsnEncodedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyFrom(::System::Security::Cryptography::AsnEncodedData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetValidFlags = ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags (*)(void*, ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags, const ::MethodInfo*);
    struct Hook_GetValidFlags { static constexpr ::std::uintptr_t rva = 0x2125F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetValidFlags"; using Fn = Fn_GetValidFlags; };
    ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags GetValidFlags(::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_GETVALIDFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags (*)(void*, ::System::Security::Cryptography::X509Certificates::X509KeyUsageFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_GETVALIDFLAGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Decode = ::System::Security::Cryptography::AsnDecodeStatus (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x2125F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Security::Cryptography::AsnDecodeStatus Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_DECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::AsnDecodeStatus (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_DECODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encode = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x2125F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    ::Il2CppArray<::System::Byte>* Encode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_ENCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2125F850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509KEYUSAGEEXTENSION_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509KeyUsageExtension) == 0x30, "X509KeyUsageExtension size mismatch");
static_assert(offsetof(X509KeyUsageExtension, _status) == 0x28, "X509KeyUsageExtension._status offset mismatch");
static_assert(offsetof(X509KeyUsageExtension, _keyUsages) == 0x2C, "X509KeyUsageExtension._keyUsages offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
