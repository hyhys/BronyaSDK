#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricTransform.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E325940)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E327750)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CIPHERFUNCT_OFFSET UNITYSDK_OFFSET(0x1E326D30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_PERMUTATION_OFFSET UNITYSDK_OFFSET(0x1E326F60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_BSWAP_OFFSET UNITYSDK_OFFSET(0x1E3272C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_SETKEY_OFFSET UNITYSDK_OFFSET(0x1E326690)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_PROCESSBLOCK_OFFSET UNITYSDK_OFFSET(0x1E327330)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_ECB_OFFSET UNITYSDK_OFFSET(0x1E3276D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_GETSTRONGKEY_OFFSET UNITYSDK_OFFSET(0x1E326350)

namespace System::Security::Cryptography {
namespace offsets {
struct DESTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1075u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_byteBuff = 0x50u;
    static constexpr ::std::size_t kField_dwordBuff = 0x58u;
    static constexpr ::std::size_t kField_keySchedule = 0x60u;
    static constexpr ::std::uint32_t kStatic_PC1 = 0x21A70u;
    static constexpr ::std::uint32_t kStatic_spBoxes = 0x21A78u;
    static constexpr ::std::uint32_t kStatic_ipTab = 0x21A80u;
    static constexpr ::std::uint32_t kStatic_leftRotTotal = 0x21A88u;
    static constexpr ::std::uint32_t kStatic_PC2 = 0x21A90u;
    static constexpr ::std::uint32_t kStatic_fpTab = 0x21A98u;
    static constexpr ::std::uint32_t kStatic_BLOCK_BYTE_SIZE = 0x7D70u;
    static constexpr ::std::uint32_t kStatic_BLOCK_BIT_SIZE = 0x7D74u;
    static constexpr ::std::uint32_t kStatic_KEY_BIT_SIZE = 0x7D78u;
    static constexpr ::std::uint32_t kStatic_KEY_BYTE_SIZE = 0x7D7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E325940u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E327750u;
    static constexpr ::std::uintptr_t kRva_CipherFunct = 0x1E326D30u;
    static constexpr ::std::uintptr_t kRva_Permutation = 0x1E326F60u;
    static constexpr ::std::uintptr_t kRva_BSwap = 0x1E3272C0u;
    static constexpr ::std::uintptr_t kRva_SetKey = 0x1E326690u;
    static constexpr ::std::uintptr_t kRva_ProcessBlock = 0x1E327330u;
    static constexpr ::std::uintptr_t kRva_ECB = 0x1E3276D0u;
    static constexpr int kSlot_ECB = 15;
    static constexpr ::std::uintptr_t kRva_GetStrongKey = 0x1E326350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DESTransform_TypeDefinitionIndex = 1075u;
#pragma pack(push, 1)
class DESTransform : public ::Mono::Security::Cryptography::SymmetricTransform {
public:
    ::Il2CppArray<::System::Byte>* byteBuff; // 0x50
    ::Il2CppArray<::System::UInt32>* dwordBuff; // 0x58
    ::Il2CppArray<::System::Byte>* keySchedule; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_PC1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x21A70u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_spBoxes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x21A78u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_ipTab() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x21A80u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_leftRotTotal() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x21A88u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_PC2() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x21A90u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_fpTab() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x21A98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BLOCK_BYTE_SIZE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x7D70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BLOCK_BIT_SIZE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x7D74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KEY_BIT_SIZE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x7D78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KEY_BYTE_SIZE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DESTransform_TypeDefinitionIndex, 0x7D7Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::SymmetricAlgorithm*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E325940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::SymmetricAlgorithm* a1, ::System::Boolean a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::SymmetricAlgorithm*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E327750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CipherFunct = ::System::UInt32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CipherFunct { static constexpr ::std::uintptr_t rva = 0x1E326D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CipherFunct"; using Fn = Fn_CipherFunct; };
    ::System::UInt32 CipherFunct(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CIPHERFUNCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_CIPHERFUNCT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Permutation = ::System::Void (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Permutation { static constexpr ::std::uintptr_t rva = 0x1E326F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Permutation"; using Fn = Fn_Permutation; };
    static ::System::Void Permutation(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::Il2CppArray<::System::UInt32>* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_PERMUTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_PERMUTATION_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_BSwap = ::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_BSwap { static constexpr ::std::uintptr_t rva = 0x1E3272C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BSwap"; using Fn = Fn_BSwap; };
    static ::System::Void BSwap(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_BSWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_BSWAP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetKey = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SetKey { static constexpr ::std::uintptr_t rva = 0x1E326690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKey"; using Fn = Fn_SetKey; };
    ::System::Void SetKey(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_SETKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_SETKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ProcessBlock = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ProcessBlock { static constexpr ::std::uintptr_t rva = 0x1E327330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessBlock"; using Fn = Fn_ProcessBlock; };
    ::System::Void ProcessBlock(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_PROCESSBLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_PROCESSBLOCK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ECB = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ECB { static constexpr ::std::uintptr_t rva = 0x1E3276D0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ECB"; using Fn = Fn_ECB; };
    ::System::Void ECB(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_ECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_ECB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ECB(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_GetStrongKey = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_GetStrongKey { static constexpr ::std::uintptr_t rva = 0x1E326350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStrongKey"; using Fn = Fn_GetStrongKey; };
    static ::Il2CppArray<::System::Byte>* GetStrongKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_GETSTRONGKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DESTRANSFORM_GETSTRONGKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DESTransform) == 0x68, "DESTransform size mismatch");
static_assert(offsetof(DESTransform, byteBuff) == 0x50, "DESTransform.byteBuff offset mismatch");
static_assert(offsetof(DESTransform, dwordBuff) == 0x58, "DESTransform.dwordBuff offset mismatch");
static_assert(offsetof(DESTransform, keySchedule) == 0x60, "DESTransform.keySchedule offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
