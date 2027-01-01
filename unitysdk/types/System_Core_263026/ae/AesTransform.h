#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricTransform.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x20FE2E00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_CCTOR_OFFSET UNITYSDK_OFFSET(0x20FE7FF0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ECB_OFFSET UNITYSDK_OFFSET(0x20FE3660)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_SUBBYTE_OFFSET UNITYSDK_OFFSET(0x20FE3570)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ENCRYPT128_OFFSET UNITYSDK_OFFSET(0x20FE3680)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_DECRYPT128_OFFSET UNITYSDK_OFFSET(0x20FE5B40)

namespace System::Security::Cryptography {
namespace offsets {
struct AesTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3131u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_expandedKey = 0x50u;
    static constexpr ::std::size_t kField_Nr = 0x58u;
    static constexpr ::std::size_t kField_Nk = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_T0 = 0x0u;
    static constexpr ::std::uint32_t kStatic_Rcon = 0x8u;
    static constexpr ::std::uint32_t kStatic_SBox = 0x10u;
    static constexpr ::std::uint32_t kStatic_iT1 = 0x18u;
    static constexpr ::std::uint32_t kStatic_T1 = 0x20u;
    static constexpr ::std::uint32_t kStatic_iT2 = 0x28u;
    static constexpr ::std::uint32_t kStatic_iT3 = 0x30u;
    static constexpr ::std::uint32_t kStatic_iT0 = 0x38u;
    static constexpr ::std::uint32_t kStatic_T3 = 0x40u;
    static constexpr ::std::uint32_t kStatic_T2 = 0x48u;
    static constexpr ::std::uint32_t kStatic_iSBox = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FE2E00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20FE7FF0u;
    static constexpr ::std::uintptr_t kRva_ECB = 0x20FE3660u;
    static constexpr int kSlot_ECB = 15;
    static constexpr ::std::uintptr_t kRva_SubByte = 0x20FE3570u;
    static constexpr ::std::uintptr_t kRva_Encrypt128 = 0x20FE3680u;
    static constexpr ::std::uintptr_t kRva_Decrypt128 = 0x20FE5B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AesTransform_TypeDefinitionIndex = 3131u;
#pragma pack(push, 1)
class AesTransform : public ::Mono::Security::Cryptography::SymmetricTransform {
public:
    ::Il2CppArray<::System::UInt32>* expandedKey; // 0x50
    ::System::Int32 Nr; // 0x58
    ::System::Int32 Nk; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_T0() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_Rcon() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_SBox() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x10u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_iT1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x18u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_T1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x20u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_iT2() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x28u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_iT3() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x30u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_iT0() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x38u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_T3() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x40u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_T2() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x48u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_iSBox() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(AesTransform_TypeDefinitionIndex, 0x50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::Aes*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FE2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::Aes* a1, ::System::Boolean a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::Aes*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20FE7FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ECB = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ECB { static constexpr ::std::uintptr_t rva = 0x20FE3660u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ECB"; using Fn = Fn_ECB; };
    ::System::Void ECB(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ECB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ECB(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_SubByte = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SubByte { static constexpr ::std::uintptr_t rva = 0x20FE3570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubByte"; using Fn = Fn_SubByte; };
    ::System::UInt32 SubByte(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_SUBBYTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_SUBBYTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Encrypt128 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Encrypt128 { static constexpr ::std::uintptr_t rva = 0x20FE3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt128"; using Fn = Fn_Encrypt128; };
    ::System::Void Encrypt128(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ENCRYPT128_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_ENCRYPT128_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Decrypt128 = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_Decrypt128 { static constexpr ::std::uintptr_t rva = 0x20FE5B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt128"; using Fn = Fn_Decrypt128; };
    ::System::Void Decrypt128(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_DECRYPT128_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESTRANSFORM_DECRYPT128_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AesTransform) == 0x60, "AesTransform size mismatch");
static_assert(offsetof(AesTransform, expandedKey) == 0x50, "AesTransform.expandedKey offset mismatch");
static_assert(offsetof(AesTransform, Nr) == 0x58, "AesTransform.Nr offset mismatch");
static_assert(offsetof(AesTransform, Nk) == 0x5C, "AesTransform.Nk offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
