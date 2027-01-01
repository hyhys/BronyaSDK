#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/as/AsnDecodeStatus.h"
#include "unitysdk/types/System_623329/x5/X509Extension.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET UNITYSDK_OFFSET(0x212560D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21252F70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21256290)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_CERTIFICATEAUTHORITY_OFFSET UNITYSDK_OFFSET(0x212564A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_HASPATHLENGTHCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x21256510)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_PATHLENGTHCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x21256580)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_COPYFROM_OFFSET UNITYSDK_OFFSET(0x212565F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_DECODE_OFFSET UNITYSDK_OFFSET(0x21256120)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_ENCODE_OFFSET UNITYSDK_OFFSET(0x21256360)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21252FF0)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509BasicConstraintsExtension_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2691u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__status = 0x28u;
    static constexpr ::std::size_t kField__hasPathLengthConstraint = 0x2Cu;
    static constexpr ::std::size_t kField__certificateAuthority = 0x2Du;
    static constexpr ::std::size_t kField__pathLengthConstraint = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212560D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21252F70u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21256290u;
    static constexpr ::std::uintptr_t kRva_get_CertificateAuthority = 0x212564A0u;
    static constexpr ::std::uintptr_t kRva_get_HasPathLengthConstraint = 0x21256510u;
    static constexpr ::std::uintptr_t kRva_get_PathLengthConstraint = 0x21256580u;
    static constexpr ::std::uintptr_t kRva_CopyFrom = 0x212565F0u;
    static constexpr int kSlot_CopyFrom = 4;
    static constexpr ::std::uintptr_t kRva_Decode = 0x21256120u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x21256360u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x21252FF0u;
    static constexpr int kSlot_ToString = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509BasicConstraintsExtension_TypeDefinitionIndex = 2691u;
#pragma pack(push, 1)
class X509BasicConstraintsExtension : public ::System::Security::Cryptography::X509Certificates::X509Extension {
public:
    ::System::Security::Cryptography::AsnDecodeStatus _status; // 0x28
    ::System::Boolean _hasPathLengthConstraint; // 0x2C
    ::System::Boolean _certificateAuthority; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::System::Int32 _pathLengthConstraint; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212560D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21252F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Security::Cryptography::AsnEncodedData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21256290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Boolean a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_CertificateAuthority = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CertificateAuthority { static constexpr ::std::uintptr_t rva = 0x212564A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CertificateAuthority"; using Fn = Fn_get_CertificateAuthority; };
    ::System::Boolean get_CertificateAuthority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_CERTIFICATEAUTHORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_CERTIFICATEAUTHORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPathLengthConstraint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPathLengthConstraint { static constexpr ::std::uintptr_t rva = 0x21256510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPathLengthConstraint"; using Fn = Fn_get_HasPathLengthConstraint; };
    ::System::Boolean get_HasPathLengthConstraint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_HASPATHLENGTHCONSTRAINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_HASPATHLENGTHCONSTRAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PathLengthConstraint = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PathLengthConstraint { static constexpr ::std::uintptr_t rva = 0x21256580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PathLengthConstraint"; using Fn = Fn_get_PathLengthConstraint; };
    ::System::Int32 get_PathLengthConstraint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_PATHLENGTHCONSTRAINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_GET_PATHLENGTHCONSTRAINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyFrom = ::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, const ::MethodInfo*);
    struct Hook_CopyFrom { static constexpr ::std::uintptr_t rva = 0x212565F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CopyFrom"; using Fn = Fn_CopyFrom; };
    ::System::Void CopyFrom(::System::Security::Cryptography::AsnEncodedData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_COPYFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::AsnEncodedData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_COPYFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyFrom(::System::Security::Cryptography::AsnEncodedData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Decode = ::System::Security::Cryptography::AsnDecodeStatus (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Decode { static constexpr ::std::uintptr_t rva = 0x21256120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decode"; using Fn = Fn_Decode; };
    ::System::Security::Cryptography::AsnDecodeStatus Decode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_DECODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::AsnDecodeStatus (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_DECODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encode = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x21256360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    ::Il2CppArray<::System::Byte>* Encode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_ENCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_ENCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x21252FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509BASICCONSTRAINTSEXTENSION_TOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509BasicConstraintsExtension) == 0x38, "X509BasicConstraintsExtension size mismatch");
static_assert(offsetof(X509BasicConstraintsExtension, _status) == 0x28, "X509BasicConstraintsExtension._status offset mismatch");
static_assert(offsetof(X509BasicConstraintsExtension, _hasPathLengthConstraint) == 0x2C, "X509BasicConstraintsExtension._hasPathLengthConstraint offset mismatch");
static_assert(offsetof(X509BasicConstraintsExtension, _certificateAuthority) == 0x2D, "X509BasicConstraintsExtension._certificateAuthority offset mismatch");
static_assert(offsetof(X509BasicConstraintsExtension, _pathLengthConstraint) == 0x30, "X509BasicConstraintsExtension._pathLengthConstraint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
