#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x212518A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x212518B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SET_OID_OFFSET UNITYSDK_OFFSET(0x21251940)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_GET_RAWDATA_OFFSET UNITYSDK_OFFSET(0x21251B70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SET_RAWDATA_OFFSET UNITYSDK_OFFSET(0x212519C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_COPYFROM_OFFSET UNITYSDK_OFFSET(0x21251B80)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21251CE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_DEFAULT_OFFSET UNITYSDK_OFFSET(0x21252E40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_BASICCONSTRAINTSEXTENSION_OFFSET UNITYSDK_OFFSET(0x21252140)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_ENHANCEDKEYUSAGEEXTENSION_OFFSET UNITYSDK_OFFSET(0x21252240)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_KEYUSAGEEXTENSION_OFFSET UNITYSDK_OFFSET(0x21252340)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SUBJECTKEYIDENTIFIEREXTENSION_OFFSET UNITYSDK_OFFSET(0x21252440)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SUBJECTALTNAME_OFFSET UNITYSDK_OFFSET(0x21252540)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_NETSCAPECERTTYPE_OFFSET UNITYSDK_OFFSET(0x21252B40)

namespace System::Security::Cryptography {
namespace offsets {
struct AsnEncodedData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2680u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__oid = 0x10u;
    static constexpr ::std::size_t kField__raw = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212518A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x212518B0u;
    static constexpr ::std::uintptr_t kRva_set_Oid = 0x21251940u;
    static constexpr ::std::uintptr_t kRva_get_RawData = 0x21251B70u;
    static constexpr ::std::uintptr_t kRva_set_RawData = 0x212519C0u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x21251B80u;
    static constexpr int kSlot_CopyFrom = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21251CE0u;
    static constexpr int kSlot_ToString = 5;
    static constexpr ::std::uintptr_t kRva_Default = 0x21252E40u;
    static constexpr ::std::uintptr_t kRva_BasicConstraintsExtension = 0x21252140u;
    static constexpr ::std::uintptr_t kRva_EnhancedKeyUsageExtension = 0x21252240u;
    static constexpr ::std::uintptr_t kRva_KeyUsageExtension = 0x21252340u;
    static constexpr ::std::uintptr_t kRva_SubjectKeyIdentifierExtension = 0x21252440u;
    static constexpr ::std::uintptr_t kRva_SubjectAltName = 0x21252540u;
    static constexpr ::std::uintptr_t kRva_NetscapeCertType = 0x21252B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsnEncodedData_TypeDefinitionIndex = 2680u;
#pragma pack(push, 1)
class AsnEncodedData : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::Oid* _oid; // 0x10
    ::Il2CppArray<::System::Byte>* _raw; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212518A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Security::Cryptography::Oid*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x212518B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Security::Cryptography::Oid* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::Oid*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_Oid = ::System::Void (*)(void*, ::System::Security::Cryptography::Oid*, const ::MethodInfo*);
    struct Hook_set_Oid { static constexpr ::std::uintptr_t rva = 0x21251940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Oid"; using Fn = Fn_set_Oid; };
    ::System::Void set_Oid(::System::Security::Cryptography::Oid* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SET_OID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::Oid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SET_OID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RawData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RawData { static constexpr ::std::uintptr_t rva = 0x21251B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RawData"; using Fn = Fn_get_RawData; };
    ::Il2CppArray<::System::Byte>* get_RawData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_GET_RAWDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_GET_RAWDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RawData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_RawData { static constexpr ::std::uintptr_t rva = 0x212519C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RawData"; using Fn = Fn_set_RawData; };
    ::System::Void set_RawData(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SET_RAWDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SET_RAWDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x21251B80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::System::Security::Cryptography::AsnEncodedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyFrom(::System::Security::Cryptography::AsnEncodedData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21251CE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Default = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Default { static constexpr ::std::uintptr_t rva = 0x21252E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Default"; using Fn = Fn_Default; };
    ::System::String* Default(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_DEFAULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BasicConstraintsExtension = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BasicConstraintsExtension { static constexpr ::std::uintptr_t rva = 0x21252140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BasicConstraintsExtension"; using Fn = Fn_BasicConstraintsExtension; };
    ::System::String* BasicConstraintsExtension(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_BASICCONSTRAINTSEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_BASICCONSTRAINTSEXTENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnhancedKeyUsageExtension = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnhancedKeyUsageExtension { static constexpr ::std::uintptr_t rva = 0x21252240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnhancedKeyUsageExtension"; using Fn = Fn_EnhancedKeyUsageExtension; };
    ::System::String* EnhancedKeyUsageExtension(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_ENHANCEDKEYUSAGEEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_ENHANCEDKEYUSAGEEXTENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KeyUsageExtension = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KeyUsageExtension { static constexpr ::std::uintptr_t rva = 0x21252340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeyUsageExtension"; using Fn = Fn_KeyUsageExtension; };
    ::System::String* KeyUsageExtension(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_KEYUSAGEEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_KEYUSAGEEXTENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubjectKeyIdentifierExtension = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SubjectKeyIdentifierExtension { static constexpr ::std::uintptr_t rva = 0x21252440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubjectKeyIdentifierExtension"; using Fn = Fn_SubjectKeyIdentifierExtension; };
    ::System::String* SubjectKeyIdentifierExtension(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SUBJECTKEYIDENTIFIEREXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SUBJECTKEYIDENTIFIEREXTENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubjectAltName = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SubjectAltName { static constexpr ::std::uintptr_t rva = 0x21252540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubjectAltName"; using Fn = Fn_SubjectAltName; };
    ::System::String* SubjectAltName(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SUBJECTALTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_SUBJECTALTNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NetscapeCertType = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NetscapeCertType { static constexpr ::std::uintptr_t rva = 0x21252B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NetscapeCertType"; using Fn = Fn_NetscapeCertType; };
    ::System::String* NetscapeCertType(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_NETSCAPECERTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_ASNENCODEDDATA_NETSCAPECERTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsnEncodedData) == 0x20, "AsnEncodedData size mismatch");
static_assert(offsetof(AsnEncodedData, _oid) == 0x10, "AsnEncodedData._oid offset mismatch");
static_assert(offsetof(AsnEncodedData, _raw) == 0x18, "AsnEncodedData._raw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
