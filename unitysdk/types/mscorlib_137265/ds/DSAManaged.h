#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ds/DSA.h"
#include "unitysdk/types/mscorlib_137265/ds/DSAParameters.h"

#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0376A0)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E037710)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATE_OFFSET UNITYSDK_OFFSET(0x1E037B90)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATEKEYPAIR_OFFSET UNITYSDK_OFFSET(0x1E038900)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_ADD_OFFSET UNITYSDK_OFFSET(0x1E038CF0)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATEPARAMS_OFFSET UNITYSDK_OFFSET(0x1E037BE0)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_RANDOM_OFFSET UNITYSDK_OFFSET(0x1E038D80)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_KEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E038DC0)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_PUBLICONLY_OFFSET UNITYSDK_OFFSET(0x1E038DF0)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_NORMALIZEARRAY_OFFSET UNITYSDK_OFFSET(0x1E038E50)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_EXPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E038EC0)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_IMPORTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E0393E0)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E037780)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_ADD_KEYGENERATED_OFFSET UNITYSDK_OFFSET(0x1E039830)
#define MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_REMOVE_KEYGENERATED_OFFSET UNITYSDK_OFFSET(0x1E0398B0)

namespace Mono::Security::Cryptography {
namespace offsets {
struct DSAManaged_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_g = 0x20u;
    static constexpr ::std::size_t kField_p = 0x28u;
    static constexpr ::std::size_t kField_x = 0x30u;
    static constexpr ::std::size_t kField_y = 0x38u;
    static constexpr ::std::size_t kField_j = 0x40u;
    static constexpr ::std::size_t kField_q = 0x48u;
    static constexpr ::std::size_t kField_seed = 0x50u;
    static constexpr ::std::size_t kField_KeyGenerated = 0x58u;
    static constexpr ::std::size_t kField_rng = 0x60u;
    static constexpr ::std::size_t kField_counter = 0x68u;
    static constexpr ::std::size_t kField_j_missing = 0x6Cu;
    static constexpr ::std::size_t kField_m_disposed = 0x6Du;
    static constexpr ::std::size_t kField_keypairGenerated = 0x6Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0376A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E037710u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Generate = 0x1E037B90u;
    static constexpr ::std::uintptr_t kRva_GenerateKeyPair = 0x1E038900u;
    static constexpr ::std::uintptr_t kRva_add = 0x1E038CF0u;
    static constexpr ::std::uintptr_t kRva_GenerateParams = 0x1E037BE0u;
    static constexpr ::std::uintptr_t kRva_get_Random = 0x1E038D80u;
    static constexpr ::std::uintptr_t kRva_get_KeySize = 0x1E038DC0u;
    static constexpr int kSlot_get_KeySize = 6;
    static constexpr ::std::uintptr_t kRva_get_PublicOnly = 0x1E038DF0u;
    static constexpr ::std::uintptr_t kRva_NormalizeArray = 0x1E038E50u;
    static constexpr ::std::uintptr_t kRva_ExportParameters = 0x1E038EC0u;
    static constexpr int kSlot_ExportParameters = 10;
    static constexpr ::std::uintptr_t kRva_ImportParameters = 0x1E0393E0u;
    static constexpr int kSlot_ImportParameters = 11;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E037780u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_add_KeyGenerated = 0x1E039830u;
    static constexpr ::std::uintptr_t kRva_remove_KeyGenerated = 0x1E0398B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DSAManaged_TypeDefinitionIndex = 79u;
#pragma pack(push, 1)
class DSAManaged : public ::System::Security::Cryptography::DSA {
public:
    using KeyGeneratedEventHandler = ::Mono::Security::Cryptography::DSAManaged__KeyGeneratedEventHandler;
    ::Mono::Math::BigInteger* g; // 0x20
    ::Mono::Math::BigInteger* p; // 0x28
    ::Mono::Math::BigInteger* x; // 0x30
    ::Mono::Math::BigInteger* y; // 0x38
    ::Mono::Math::BigInteger* j; // 0x40
    ::Mono::Math::BigInteger* q; // 0x48
    ::Mono::Math::BigInteger* seed; // 0x50
    ::Mono::Security::Cryptography::DSAManaged__KeyGeneratedEventHandler* KeyGenerated; // 0x58
    ::System::Security::Cryptography::RandomNumberGenerator* rng; // 0x60
    ::System::Int32 counter; // 0x68
    ::System::Boolean j_missing; // 0x6C
    ::System::Boolean m_disposed; // 0x6D
    ::System::Boolean keypairGenerated; // 0x6E
    ::std::uint8_t _tail_pad_0x6F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0376A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E037710u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Generate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Generate { static constexpr ::std::uintptr_t rva = 0x1E037B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Generate"; using Fn = Fn_Generate; };
    ::System::Void Generate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GenerateKeyPair = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateKeyPair { static constexpr ::std::uintptr_t rva = 0x1E038900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateKeyPair"; using Fn = Fn_GenerateKeyPair; };
    ::System::Void GenerateKeyPair(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATEKEYPAIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATEKEYPAIR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_add { static constexpr ::std::uintptr_t rva = 0x1E038CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add"; using Fn = Fn_add; };
    ::System::Void add(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_ADD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GenerateParams = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GenerateParams { static constexpr ::std::uintptr_t rva = 0x1E037BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateParams"; using Fn = Fn_GenerateParams; };
    ::System::Void GenerateParams(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATEPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GENERATEPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Random = ::System::Security::Cryptography::RandomNumberGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Random { static constexpr ::std::uintptr_t rva = 0x1E038D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Random"; using Fn = Fn_get_Random; };
    ::System::Security::Cryptography::RandomNumberGenerator* get_Random(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_RANDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RandomNumberGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_RANDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_KeySize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeySize { static constexpr ::std::uintptr_t rva = 0x1E038DC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_KeySize"; using Fn = Fn_get_KeySize; };
    ::System::Int32 get_KeySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_KEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_KEYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_KeySize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PublicOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PublicOnly { static constexpr ::std::uintptr_t rva = 0x1E038DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PublicOnly"; using Fn = Fn_get_PublicOnly; };
    ::System::Boolean get_PublicOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_PUBLICONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_GET_PUBLICONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NormalizeArray = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NormalizeArray { static constexpr ::std::uintptr_t rva = 0x1E038E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NormalizeArray"; using Fn = Fn_NormalizeArray; };
    ::Il2CppArray<::System::Byte>* NormalizeArray(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_NORMALIZEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_NORMALIZEARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportParameters = ::System::Security::Cryptography::DSAParameters (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExportParameters { static constexpr ::std::uintptr_t rva = 0x1E038EC0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ExportParameters"; using Fn = Fn_ExportParameters; };
    ::System::Security::Cryptography::DSAParameters ExportParameters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_EXPORTPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::DSAParameters (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_EXPORTPARAMETERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Security::Cryptography::DSAParameters CallVirtual_ExportParameters(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::DSAParameters>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_ImportParameters = ::System::Void (*)(void*, ::System::Security::Cryptography::DSAParameters, const ::MethodInfo*);
    struct Hook_ImportParameters { static constexpr ::std::uintptr_t rva = 0x1E0393E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ImportParameters"; using Fn = Fn_ImportParameters; };
    ::System::Void ImportParameters(::System::Security::Cryptography::DSAParameters a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_IMPORTPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::DSAParameters, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_IMPORTPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ImportParameters(::System::Security::Cryptography::DSAParameters a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E037780u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_add_KeyGenerated = ::System::Void (*)(void*, ::Mono::Security::Cryptography::DSAManaged__KeyGeneratedEventHandler*, const ::MethodInfo*);
    struct Hook_add_KeyGenerated { static constexpr ::std::uintptr_t rva = 0x1E039830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_KeyGenerated"; using Fn = Fn_add_KeyGenerated; };
    ::System::Void add_KeyGenerated(::Mono::Security::Cryptography::DSAManaged__KeyGeneratedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_ADD_KEYGENERATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Cryptography::DSAManaged__KeyGeneratedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_ADD_KEYGENERATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_KeyGenerated = ::System::Void (*)(void*, ::Mono::Security::Cryptography::DSAManaged__KeyGeneratedEventHandler*, const ::MethodInfo*);
    struct Hook_remove_KeyGenerated { static constexpr ::std::uintptr_t rva = 0x1E0398B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_KeyGenerated"; using Fn = Fn_remove_KeyGenerated; };
    ::System::Void remove_KeyGenerated(::Mono::Security::Cryptography::DSAManaged__KeyGeneratedEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_REMOVE_KEYGENERATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Cryptography::DSAManaged__KeyGeneratedEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_DSAMANAGED_REMOVE_KEYGENERATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DSAManaged) == 0x70, "DSAManaged size mismatch");
static_assert(offsetof(DSAManaged, g) == 0x20, "DSAManaged.g offset mismatch");
static_assert(offsetof(DSAManaged, p) == 0x28, "DSAManaged.p offset mismatch");
static_assert(offsetof(DSAManaged, x) == 0x30, "DSAManaged.x offset mismatch");
static_assert(offsetof(DSAManaged, y) == 0x38, "DSAManaged.y offset mismatch");
static_assert(offsetof(DSAManaged, j) == 0x40, "DSAManaged.j offset mismatch");
static_assert(offsetof(DSAManaged, q) == 0x48, "DSAManaged.q offset mismatch");
static_assert(offsetof(DSAManaged, seed) == 0x50, "DSAManaged.seed offset mismatch");
static_assert(offsetof(DSAManaged, KeyGenerated) == 0x58, "DSAManaged.KeyGenerated offset mismatch");
static_assert(offsetof(DSAManaged, rng) == 0x60, "DSAManaged.rng offset mismatch");
static_assert(offsetof(DSAManaged, counter) == 0x68, "DSAManaged.counter offset mismatch");
static_assert(offsetof(DSAManaged, j_missing) == 0x6C, "DSAManaged.j_missing offset mismatch");
static_assert(offsetof(DSAManaged, m_disposed) == 0x6D, "DSAManaged.m_disposed offset mismatch");
static_assert(offsetof(DSAManaged, keypairGenerated) == 0x6E, "DSAManaged.keypairGenerated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
