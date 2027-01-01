#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ci/CipherMode.h"
#include "unitysdk/types/mscorlib_137265/pa/PaddingMode.h"
#include "unitysdk/types/mscorlib_137265/ri/RijndaelManagedTransformMode.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E09D060)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0A1020)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E09DD10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E09DD20)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_INPUTBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x1E09DDE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_OUTPUTBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x1E09DDF0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET UNITYSDK_OFFSET(0x1E09DE00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMBLOCK_OFFSET UNITYSDK_OFFSET(0x1E09DE10)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMFINALBLOCK_OFFSET UNITYSDK_OFFSET(0x1E0A0720)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_RESET_OFFSET UNITYSDK_OFFSET(0x1E0A0A30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENCRYPTDATA_OFFSET UNITYSDK_OFFSET(0x1E09E0A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DECRYPTDATA_OFFSET UNITYSDK_OFFSET(0x1E09F3B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENC_OFFSET UNITYSDK_OFFSET(0x1E0A0B00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DEC_OFFSET UNITYSDK_OFFSET(0x1E0A0CF0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GENERATEKEYEXPANSION_OFFSET UNITYSDK_OFFSET(0x1E09D720)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT1_OFFSET UNITYSDK_OFFSET(0x1E0A1010)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT2_OFFSET UNITYSDK_OFFSET(0x1E0A1000)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT3_OFFSET UNITYSDK_OFFSET(0x1E0A0F20)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_SUBWORD_OFFSET UNITYSDK_OFFSET(0x1E0A0F30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_MULX_OFFSET UNITYSDK_OFFSET(0x1E0A0FE0)

namespace System::Security::Cryptography {
namespace offsets {
struct RijndaelManagedTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1045u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_decryptKeyExpansion = 0x10u;
    static constexpr ::std::size_t kField_m_encryptKeyExpansion = 0x18u;
    static constexpr ::std::size_t kField_m_depadBuffer = 0x20u;
    static constexpr ::std::size_t kField_m_lastBlockBuffer = 0x28u;
    static constexpr ::std::size_t kField_m_decryptindex = 0x30u;
    static constexpr ::std::size_t kField_m_encryptindex = 0x38u;
    static constexpr ::std::size_t kField_m_IV = 0x40u;
    static constexpr ::std::size_t kField_m_shiftRegister = 0x48u;
    static constexpr ::std::size_t kField_m_Nr = 0x50u;
    static constexpr ::std::size_t kField_m_Nb = 0x54u;
    static constexpr ::std::size_t kField_m_transformMode = 0x58u;
    static constexpr ::std::size_t kField_m_blockSizeBytes = 0x5Cu;
    static constexpr ::std::size_t kField_m_blockSizeBits = 0x60u;
    static constexpr ::std::size_t kField_m_paddingValue = 0x64u;
    static constexpr ::std::size_t kField_m_cipherMode = 0x68u;
    static constexpr ::std::size_t kField_m_outputBlockSize = 0x6Cu;
    static constexpr ::std::size_t kField_m_Nk = 0x70u;
    static constexpr ::std::size_t kField_m_inputBlockSize = 0x74u;
    static constexpr ::std::uint32_t kStatic_s_T = 0x239F0u;
    static constexpr ::std::uint32_t kStatic_s_Rcon = 0x239F8u;
    static constexpr ::std::uint32_t kStatic_s_Sbox = 0x23A00u;
    static constexpr ::std::uint32_t kStatic_s_iT = 0x23A08u;
    static constexpr ::std::uint32_t kStatic_s_TF = 0x23A10u;
    static constexpr ::std::uint32_t kStatic_s_iTF = 0x23A18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E09D060u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0A1020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E09DD10u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E09DD20u;
    static constexpr ::std::uintptr_t kRva_get_InputBlockSize = 0x1E09DDE0u;
    static constexpr int kSlot_get_InputBlockSize = 4;
    static constexpr ::std::uintptr_t kRva_get_OutputBlockSize = 0x1E09DDF0u;
    static constexpr int kSlot_get_OutputBlockSize = 5;
    static constexpr ::std::uintptr_t kRva_get_CanTransformMultipleBlocks = 0x1E09DE00u;
    static constexpr int kSlot_get_CanTransformMultipleBlocks = 6;
    static constexpr ::std::uintptr_t kRva_TransformBlock = 0x1E09DE10u;
    static constexpr int kSlot_TransformBlock = 7;
    static constexpr ::std::uintptr_t kRva_TransformFinalBlock = 0x1E0A0720u;
    static constexpr int kSlot_TransformFinalBlock = 8;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1E0A0A30u;
    static constexpr ::std::uintptr_t kRva_EncryptData = 0x1E09E0A0u;
    static constexpr ::std::uintptr_t kRva_DecryptData = 0x1E09F3B0u;
    static constexpr ::std::uintptr_t kRva_Enc = 0x1E0A0B00u;
    static constexpr ::std::uintptr_t kRva_Dec = 0x1E0A0CF0u;
    static constexpr ::std::uintptr_t kRva_GenerateKeyExpansion = 0x1E09D720u;
    static constexpr ::std::uintptr_t kRva_rot1 = 0x1E0A1010u;
    static constexpr ::std::uintptr_t kRva_rot2 = 0x1E0A1000u;
    static constexpr ::std::uintptr_t kRva_rot3 = 0x1E0A0F20u;
    static constexpr ::std::uintptr_t kRva_SubWord = 0x1E0A0F30u;
    static constexpr ::std::uintptr_t kRva_MulX = 0x1E0A0FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RijndaelManagedTransform_TypeDefinitionIndex = 1045u;
#pragma pack(push, 1)
class RijndaelManagedTransform : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* m_decryptKeyExpansion; // 0x10
    ::Il2CppArray<::System::Int32>* m_encryptKeyExpansion; // 0x18
    ::Il2CppArray<::System::Byte>* m_depadBuffer; // 0x20
    ::Il2CppArray<::System::Int32>* m_lastBlockBuffer; // 0x28
    ::Il2CppArray<::System::Int32>* m_decryptindex; // 0x30
    ::Il2CppArray<::System::Int32>* m_encryptindex; // 0x38
    ::Il2CppArray<::System::Int32>* m_IV; // 0x40
    ::Il2CppArray<::System::Byte>* m_shiftRegister; // 0x48
    ::System::Int32 m_Nr; // 0x50
    ::System::Int32 m_Nb; // 0x54
    ::System::Security::Cryptography::RijndaelManagedTransformMode m_transformMode; // 0x58
    ::System::Int32 m_blockSizeBytes; // 0x5C
    ::System::Int32 m_blockSizeBits; // 0x60
    ::System::Security::Cryptography::PaddingMode m_paddingValue; // 0x64
    ::System::Security::Cryptography::CipherMode m_cipherMode; // 0x68
    ::System::Int32 m_outputBlockSize; // 0x6C
    ::System::Int32 m_Nk; // 0x70
    ::System::Int32 m_inputBlockSize; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_T() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RijndaelManagedTransform_TypeDefinitionIndex, 0x239F0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_Rcon() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RijndaelManagedTransform_TypeDefinitionIndex, 0x239F8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_s_Sbox() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(RijndaelManagedTransform_TypeDefinitionIndex, 0x23A00u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_iT() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RijndaelManagedTransform_TypeDefinitionIndex, 0x23A08u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_TF() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RijndaelManagedTransform_TypeDefinitionIndex, 0x23A10u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_s_iTF() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(RijndaelManagedTransform_TypeDefinitionIndex, 0x23A18u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Security::Cryptography::RijndaelManagedTransformMode, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E09D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Security::Cryptography::CipherMode a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Security::Cryptography::PaddingMode a6, ::System::Security::Cryptography::RijndaelManagedTransformMode a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Security::Cryptography::RijndaelManagedTransformMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0A1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E09DD10u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E09DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InputBlockSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputBlockSize { static constexpr ::std::uintptr_t rva = 0x1E09DDE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_InputBlockSize"; using Fn = Fn_get_InputBlockSize; };
    ::System::Int32 get_InputBlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_INPUTBLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_INPUTBLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InputBlockSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_OutputBlockSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputBlockSize { static constexpr ::std::uintptr_t rva = 0x1E09DDF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OutputBlockSize"; using Fn = Fn_get_OutputBlockSize; };
    ::System::Int32 get_OutputBlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_OUTPUTBLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_OUTPUTBLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OutputBlockSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_CanTransformMultipleBlocks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTransformMultipleBlocks { static constexpr ::std::uintptr_t rva = 0x1E09DE00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CanTransformMultipleBlocks"; using Fn = Fn_get_CanTransformMultipleBlocks; };
    ::System::Boolean get_CanTransformMultipleBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanTransformMultipleBlocks() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_TransformBlock = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TransformBlock { static constexpr ::std::uintptr_t rva = 0x1E09DE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "TransformBlock"; using Fn = Fn_TransformBlock; };
    ::System::Int32 TransformBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_TransformBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4, a5);
    }
    using Fn_TransformFinalBlock = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TransformFinalBlock { static constexpr ::std::uintptr_t rva = 0x1E0A0720u; static constexpr int slot = 8; static constexpr ::std::string_view name = "TransformFinalBlock"; using Fn = Fn_TransformFinalBlock; };
    ::Il2CppArray<::System::Byte>* TransformFinalBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMFINALBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_TRANSFORMFINALBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_TransformFinalBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2, a3);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1E0A0A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EncryptData = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>**, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EncryptData { static constexpr ::std::uintptr_t rva = 0x1E09E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EncryptData"; using Fn = Fn_EncryptData; };
    ::System::Int32 EncryptData(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>** a4, ::System::Int32 a5, ::System::Security::Cryptography::PaddingMode a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENCRYPTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>**, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENCRYPTDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_DecryptData = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>**, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DecryptData { static constexpr ::std::uintptr_t rva = 0x1E09F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecryptData"; using Fn = Fn_DecryptData; };
    ::System::Int32 DecryptData(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>** a4, ::System::Int32 a5, ::System::Security::Cryptography::PaddingMode a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DECRYPTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>**, ::System::Int32, ::System::Security::Cryptography::PaddingMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DECRYPTDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Enc = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Enc { static constexpr ::std::uintptr_t rva = 0x1E0A0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enc"; using Fn = Fn_Enc; };
    ::System::Void Enc(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int32* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ENC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Dec = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Dec { static constexpr ::std::uintptr_t rva = 0x1E0A0CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dec"; using Fn = Fn_Dec; };
    ::System::Void Dec(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int32* a5, ::System::Int32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_DEC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GenerateKeyExpansion = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_GenerateKeyExpansion { static constexpr ::std::uintptr_t rva = 0x1E09D720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateKeyExpansion"; using Fn = Fn_GenerateKeyExpansion; };
    ::System::Void GenerateKeyExpansion(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GENERATEKEYEXPANSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_GENERATEKEYEXPANSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_rot1 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_rot1 { static constexpr ::std::uintptr_t rva = 0x1E0A1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rot1"; using Fn = Fn_rot1; };
    static ::System::Int32 rot1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT1_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_rot2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_rot2 { static constexpr ::std::uintptr_t rva = 0x1E0A1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rot2"; using Fn = Fn_rot2; };
    static ::System::Int32 rot2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT2_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_rot3 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_rot3 { static constexpr ::std::uintptr_t rva = 0x1E0A0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "rot3"; using Fn = Fn_rot3; };
    static ::System::Int32 rot3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_ROT3_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SubWord = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SubWord { static constexpr ::std::uintptr_t rva = 0x1E0A0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubWord"; using Fn = Fn_SubWord; };
    static ::System::Int32 SubWord(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_SUBWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_SUBWORD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MulX = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_MulX { static constexpr ::std::uintptr_t rva = 0x1E0A0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MulX"; using Fn = Fn_MulX; };
    static ::System::Int32 MulX(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_MULX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGEDTRANSFORM_MULX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RijndaelManagedTransform) == 0x78, "RijndaelManagedTransform size mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_decryptKeyExpansion) == 0x10, "RijndaelManagedTransform.m_decryptKeyExpansion offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_encryptKeyExpansion) == 0x18, "RijndaelManagedTransform.m_encryptKeyExpansion offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_depadBuffer) == 0x20, "RijndaelManagedTransform.m_depadBuffer offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_lastBlockBuffer) == 0x28, "RijndaelManagedTransform.m_lastBlockBuffer offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_decryptindex) == 0x30, "RijndaelManagedTransform.m_decryptindex offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_encryptindex) == 0x38, "RijndaelManagedTransform.m_encryptindex offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_IV) == 0x40, "RijndaelManagedTransform.m_IV offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_shiftRegister) == 0x48, "RijndaelManagedTransform.m_shiftRegister offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_Nr) == 0x50, "RijndaelManagedTransform.m_Nr offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_Nb) == 0x54, "RijndaelManagedTransform.m_Nb offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_transformMode) == 0x58, "RijndaelManagedTransform.m_transformMode offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_blockSizeBytes) == 0x5C, "RijndaelManagedTransform.m_blockSizeBytes offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_blockSizeBits) == 0x60, "RijndaelManagedTransform.m_blockSizeBits offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_paddingValue) == 0x64, "RijndaelManagedTransform.m_paddingValue offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_cipherMode) == 0x68, "RijndaelManagedTransform.m_cipherMode offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_outputBlockSize) == 0x6C, "RijndaelManagedTransform.m_outputBlockSize offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_Nk) == 0x70, "RijndaelManagedTransform.m_Nk offset mismatch");
static_assert(offsetof(RijndaelManagedTransform, m_inputBlockSize) == 0x74, "RijndaelManagedTransform.m_inputBlockSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
