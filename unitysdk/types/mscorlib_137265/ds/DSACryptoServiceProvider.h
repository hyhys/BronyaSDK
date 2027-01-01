#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ds/DSA.h"
#include "unitysdk/types/mscorlib_137265/ds/DSAParameters.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E31F0D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E328830)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_COMMON_OFFSET UNITYSDK_OFFSET(0x1E328840)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E328A70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_GET_KEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E328B70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_GET_PUBLICONLY_OFFSET UNITYSDK_OFFSET(0x1E328BB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_EXPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E328C20)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_IMPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E328CE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E328B10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_ONKEYGENERATED_OFFSET UNITYSDK_OFFSET(0x1E328D30)

namespace System::Security::Cryptography {
namespace offsets {
struct DSACryptoServiceProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1076u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_store = 0x20u;
    static constexpr ::std::size_t kField_dsa = 0x28u;
    static constexpr ::std::size_t kField_persisted = 0x30u;
    static constexpr ::std::size_t kField_privateKeyExportable = 0x31u;
    static constexpr ::std::size_t kField_m_disposed = 0x32u;
    static constexpr ::std::size_t kField_persistKey = 0x33u;
    static constexpr ::std::uint32_t kStatic_useMachineKeyStore = 0x7D90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E31F0D0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E328830u;
    static constexpr ::std::uintptr_t kRva_Common = 0x1E328840u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E328A70u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_get_KeySize = 0x1E328B70u;
    static constexpr int kSlot_get_KeySize = 6;
    static constexpr ::std::uintptr_t kRva_get_PublicOnly = 0x1E328BB0u;
    static constexpr ::std::uintptr_t kRva_ExportParameters = 0x1E328C20u;
    static constexpr int kSlot_ExportParameters = 10;
    static constexpr ::std::uintptr_t kRva_ImportParameters = 0x1E328CE0u;
    static constexpr int kSlot_ImportParameters = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E328B10u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnKeyGenerated = 0x1E328D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DSACryptoServiceProvider_TypeDefinitionIndex = 1076u;
#pragma pack(push, 1)
class DSACryptoServiceProvider : public ::System::Security::Cryptography::DSA {
public:
    ::Mono::Security::Cryptography::KeyPairPersistence* store; // 0x20
    ::Mono::Security::Cryptography::DSAManaged* dsa; // 0x28
    ::System::Boolean persisted; // 0x30
    ::System::Boolean privateKeyExportable; // 0x31
    ::System::Boolean m_disposed; // 0x32
    ::System::Boolean persistKey; // 0x33
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_useMachineKeyStore() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DSACryptoServiceProvider_TypeDefinitionIndex, 0x7D90u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E31F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E328830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Common = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Common { static constexpr ::std::uintptr_t rva = 0x1E328840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Common"; using Fn = Fn_Common; };
    ::System::Void Common(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_COMMON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_COMMON_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E328A70u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_get_KeySize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeySize { static constexpr ::std::uintptr_t rva = 0x1E328B70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_KeySize"; using Fn = Fn_get_KeySize; };
    ::System::Int32 get_KeySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_GET_KEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_GET_KEYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_KeySize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PublicOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicOnly { static constexpr ::std::uintptr_t rva = 0x1E328BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicOnly"; using Fn = Fn_get_PublicOnly; };
    ::System::Boolean get_PublicOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_GET_PUBLICONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_GET_PUBLICONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExportParameters = ::System::Security::Cryptography::DSAParameters (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExportParameters { static constexpr ::std::uintptr_t rva = 0x1E328C20u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ExportParameters"; using Fn = Fn_ExportParameters; };
    ::System::Security::Cryptography::DSAParameters ExportParameters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_EXPORTPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::DSAParameters (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_EXPORTPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Security::Cryptography::DSAParameters CallVirtual_ExportParameters(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::DSAParameters>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ImportParameters = ::System::Void (*)(void*, ::System::Security::Cryptography::DSAParameters, const ::MethodInfo*);
    struct Hook_ImportParameters { static constexpr ::std::uintptr_t rva = 0x1E328CE0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ImportParameters"; using Fn = Fn_ImportParameters; };
    ::System::Void ImportParameters(::System::Security::Cryptography::DSAParameters a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_IMPORTPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::DSAParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_IMPORTPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportParameters(::System::Security::Cryptography::DSAParameters a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E328B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_OnKeyGenerated = ::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*);
    struct Hook_OnKeyGenerated { static constexpr ::std::uintptr_t rva = 0x1E328D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnKeyGenerated"; using Fn = Fn_OnKeyGenerated; };
    ::System::Void OnKeyGenerated(::Il2CppObject* a1, ::System::EventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_ONKEYGENERATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::EventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DSACRYPTOSERVICEPROVIDER_ONKEYGENERATED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DSACryptoServiceProvider) == 0x38, "DSACryptoServiceProvider size mismatch");
static_assert(offsetof(DSACryptoServiceProvider, store) == 0x20, "DSACryptoServiceProvider.store offset mismatch");
static_assert(offsetof(DSACryptoServiceProvider, dsa) == 0x28, "DSACryptoServiceProvider.dsa offset mismatch");
static_assert(offsetof(DSACryptoServiceProvider, persisted) == 0x30, "DSACryptoServiceProvider.persisted offset mismatch");
static_assert(offsetof(DSACryptoServiceProvider, privateKeyExportable) == 0x31, "DSACryptoServiceProvider.privateKeyExportable offset mismatch");
static_assert(offsetof(DSACryptoServiceProvider, m_disposed) == 0x32, "DSACryptoServiceProvider.m_disposed offset mismatch");
static_assert(offsetof(DSACryptoServiceProvider, persistKey) == 0x33, "DSACryptoServiceProvider.persistKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
