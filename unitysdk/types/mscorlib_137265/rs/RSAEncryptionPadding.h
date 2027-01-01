#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ha/HashAlgorithmName.h"
#include "unitysdk/types/mscorlib_137265/rs/RSAEncryptionPaddingMode.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E099920)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E099E00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GET_PKCS1_OFFSET UNITYSDK_OFFSET(0x1E099860)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GET_OAEPSHA1_OFFSET UNITYSDK_OFFSET(0x1E0998C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CREATEOAEP_OFFSET UNITYSDK_OFFSET(0x1E099930)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E0999D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_COMBINEHASHCODES_OFFSET UNITYSDK_OFFSET(0x1E099AC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E099AD0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E099B30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E096A70)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E099CB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E099D20)

namespace System::Security::Cryptography {
namespace offsets {
struct RSAEncryptionPadding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 996u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__oaepHashAlgorithm = 0x10u;
    static constexpr ::std::size_t kField__mode = 0x18u;
    static constexpr ::std::uint32_t kStatic_s_oaepSHA512 = 0x235E0u;
    static constexpr ::std::uint32_t kStatic_s_pkcs1 = 0x235E8u;
    static constexpr ::std::uint32_t kStatic_s_oaepSHA256 = 0x235F0u;
    static constexpr ::std::uint32_t kStatic_s_oaepSHA1 = 0x235F8u;
    static constexpr ::std::uint32_t kStatic_s_oaepSHA384 = 0x23600u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E099920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E099E00u;
    static constexpr ::std::uintptr_t kRva_get_Pkcs1 = 0x1E099860u;
    static constexpr ::std::uintptr_t kRva_get_OaepSHA1 = 0x1E0998C0u;
    static constexpr ::std::uintptr_t kRva_CreateOaep = 0x1E099930u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E0999D0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_CombineHashCodes = 0x1E099AC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E099AD0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E099B30u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E096A70u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E099CB0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E099D20u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RSAEncryptionPadding_TypeDefinitionIndex = 996u;
#pragma pack(push, 1)
class RSAEncryptionPadding : public ::Il2CppObject {
public:
    ::System::Security::Cryptography::HashAlgorithmName _oaepHashAlgorithm; // 0x10
    ::System::Security::Cryptography::RSAEncryptionPaddingMode _mode; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Security::Cryptography::RSAEncryptionPadding** StaticGet_s_oaepSHA512() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RSAEncryptionPadding**>(::Il2CppClass::GetStaticFieldFromIndex(RSAEncryptionPadding_TypeDefinitionIndex, 0x235E0u));
    }
    [[nodiscard]] static ::System::Security::Cryptography::RSAEncryptionPadding** StaticGet_s_pkcs1() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RSAEncryptionPadding**>(::Il2CppClass::GetStaticFieldFromIndex(RSAEncryptionPadding_TypeDefinitionIndex, 0x235E8u));
    }
    [[nodiscard]] static ::System::Security::Cryptography::RSAEncryptionPadding** StaticGet_s_oaepSHA256() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RSAEncryptionPadding**>(::Il2CppClass::GetStaticFieldFromIndex(RSAEncryptionPadding_TypeDefinitionIndex, 0x235F0u));
    }
    [[nodiscard]] static ::System::Security::Cryptography::RSAEncryptionPadding** StaticGet_s_oaepSHA1() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RSAEncryptionPadding**>(::Il2CppClass::GetStaticFieldFromIndex(RSAEncryptionPadding_TypeDefinitionIndex, 0x235F8u));
    }
    [[nodiscard]] static ::System::Security::Cryptography::RSAEncryptionPadding** StaticGet_s_oaepSHA384() noexcept {
        return reinterpret_cast<::System::Security::Cryptography::RSAEncryptionPadding**>(::Il2CppClass::GetStaticFieldFromIndex(RSAEncryptionPadding_TypeDefinitionIndex, 0x23600u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::RSAEncryptionPaddingMode, ::System::Security::Cryptography::HashAlgorithmName, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E099920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::RSAEncryptionPaddingMode a1, ::System::Security::Cryptography::HashAlgorithmName a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::RSAEncryptionPaddingMode, ::System::Security::Cryptography::HashAlgorithmName, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E099E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Pkcs1 = ::System::Security::Cryptography::RSAEncryptionPadding* (*)(const ::MethodInfo*);
    struct Hook_get_Pkcs1 { static constexpr ::std::uintptr_t rva = 0x1E099860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Pkcs1"; using Fn = Fn_get_Pkcs1; };
    static ::System::Security::Cryptography::RSAEncryptionPadding* get_Pkcs1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GET_PKCS1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSAEncryptionPadding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GET_PKCS1_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_OaepSHA1 = ::System::Security::Cryptography::RSAEncryptionPadding* (*)(const ::MethodInfo*);
    struct Hook_get_OaepSHA1 { static constexpr ::std::uintptr_t rva = 0x1E0998C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OaepSHA1"; using Fn = Fn_get_OaepSHA1; };
    static ::System::Security::Cryptography::RSAEncryptionPadding* get_OaepSHA1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GET_OAEPSHA1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSAEncryptionPadding* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GET_OAEPSHA1_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CreateOaep = ::System::Security::Cryptography::RSAEncryptionPadding* (*)(::System::Security::Cryptography::HashAlgorithmName, const ::MethodInfo*);
    struct Hook_CreateOaep { static constexpr ::std::uintptr_t rva = 0x1E099930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOaep"; using Fn = Fn_CreateOaep; };
    static ::System::Security::Cryptography::RSAEncryptionPadding* CreateOaep(::System::Security::Cryptography::HashAlgorithmName a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CREATEOAEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RSAEncryptionPadding* (*)(::System::Security::Cryptography::HashAlgorithmName, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_CREATEOAEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E0999D0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_CombineHashCodes = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CombineHashCodes { static constexpr ::std::uintptr_t rva = 0x1E099AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CombineHashCodes"; using Fn = Fn_CombineHashCodes; };
    static ::System::Int32 CombineHashCodes(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_COMBINEHASHCODES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_COMBINEHASHCODES_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E099AD0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E099B30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Security::Cryptography::RSAEncryptionPadding* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::Security::Cryptography::RSAEncryptionPadding* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Security::Cryptography::RSAEncryptionPadding*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E096A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Security::Cryptography::RSAEncryptionPadding* a1, ::System::Security::Cryptography::RSAEncryptionPadding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Security::Cryptography::RSAEncryptionPadding*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Security::Cryptography::RSAEncryptionPadding*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E099CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Security::Cryptography::RSAEncryptionPadding* a1, ::System::Security::Cryptography::RSAEncryptionPadding* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Security::Cryptography::RSAEncryptionPadding*, ::System::Security::Cryptography::RSAEncryptionPadding*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E099D20u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RSAENCRYPTIONPADDING_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RSAEncryptionPadding) == 0x20, "RSAEncryptionPadding size mismatch");
static_assert(offsetof(RSAEncryptionPadding, _oaepHashAlgorithm) == 0x10, "RSAEncryptionPadding._oaepHashAlgorithm offset mismatch");
static_assert(offsetof(RSAEncryptionPadding, _mode) == 0x18, "RSAEncryptionPadding._mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
