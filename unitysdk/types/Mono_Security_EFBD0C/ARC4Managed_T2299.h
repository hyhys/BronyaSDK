#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/RC4_T2310.h"

#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF22A0)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1DFF2400)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DFF2470)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1DFF2530)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_SET_KEY_OFFSET UNITYSDK_OFFSET(0x1DFF2700)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CREATEENCRYPTOR_OFFSET UNITYSDK_OFFSET(0x1DFF2950)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CREATEDECRYPTOR_OFFSET UNITYSDK_OFFSET(0x1DFF2970)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GENERATEIV_OFFSET UNITYSDK_OFFSET(0x1DFF2990)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GENERATEKEY_OFFSET UNITYSDK_OFFSET(0x1DFF2680)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET UNITYSDK_OFFSET(0x1DFF2A30)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_INPUTBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x1DFF2A40)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_OUTPUTBLOCKSIZE_OFFSET UNITYSDK_OFFSET(0x1DFF2A50)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_KEYSETUP_OFFSET UNITYSDK_OFFSET(0x1DFF2840)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CHECKINPUT_OFFSET UNITYSDK_OFFSET(0x1DFF2A60)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_TRANSFORMBLOCK_OFFSET UNITYSDK_OFFSET(0x1DFF2B90)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_INTERNALTRANSFORMBLOCK_OFFSET UNITYSDK_OFFSET(0x1DFF2CB0)
#define MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_TRANSFORMFINALBLOCK_OFFSET UNITYSDK_OFFSET(0x1DFF2E90)

namespace Mono::Security::Cryptography {
namespace offsets {
struct ARC4Managed_T2299_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2299u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x48u;
    static constexpr ::std::size_t kField_state = 0x50u;
    static constexpr ::std::size_t kField_x = 0x58u;
    static constexpr ::std::size_t kField_y = 0x59u;
    static constexpr ::std::size_t kField_m_disposed = 0x5Au;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF22A0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1DFF2400u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1DFF2470u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1DFF2530u;
    static constexpr int kSlot_get_Key = 11;
    static constexpr ::std::uintptr_t kRva_set_Key = 0x1DFF2700u;
    static constexpr int kSlot_set_Key = 12;
    static constexpr ::std::uintptr_t kRva_CreateEncryptor = 0x1DFF2950u;
    static constexpr int kSlot_CreateEncryptor = 21;
    static constexpr ::std::uintptr_t kRva_CreateDecryptor = 0x1DFF2970u;
    static constexpr int kSlot_CreateDecryptor = 23;
    static constexpr ::std::uintptr_t kRva_GenerateIV = 0x1DFF2990u;
    static constexpr int kSlot_GenerateIV = 25;
    static constexpr ::std::uintptr_t kRva_GenerateKey = 0x1DFF2680u;
    static constexpr int kSlot_GenerateKey = 24;
    static constexpr ::std::uintptr_t kRva_get_CanTransformMultipleBlocks = 0x1DFF2A30u;
    static constexpr int kSlot_get_CanTransformMultipleBlocks = 28;
    static constexpr ::std::uintptr_t kRva_get_InputBlockSize = 0x1DFF2A40u;
    static constexpr int kSlot_get_InputBlockSize = 26;
    static constexpr ::std::uintptr_t kRva_get_OutputBlockSize = 0x1DFF2A50u;
    static constexpr int kSlot_get_OutputBlockSize = 27;
    static constexpr ::std::uintptr_t kRva_KeySetup = 0x1DFF2840u;
    static constexpr ::std::uintptr_t kRva_CheckInput = 0x1DFF2A60u;
    static constexpr ::std::uintptr_t kRva_TransformBlock = 0x1DFF2B90u;
    static constexpr int kSlot_TransformBlock = 29;
    static constexpr ::std::uintptr_t kRva_InternalTransformBlock = 0x1DFF2CB0u;
    static constexpr ::std::uintptr_t kRva_TransformFinalBlock = 0x1DFF2E90u;
    static constexpr int kSlot_TransformFinalBlock = 30;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ARC4Managed_T2299_TypeDefinitionIndex = 2299u;
#pragma pack(push, 1)
class ARC4Managed_T2299 : public ::Mono::Security::Cryptography::RC4_T2310 {
public:
    ::Il2CppArray<::System::Byte>* key; // 0x48
    ::Il2CppArray<::System::Byte>* state; // 0x50
    ::System::Byte x; // 0x58
    ::System::Byte y; // 0x59
    ::System::Boolean m_disposed; // 0x5A
    ::std::uint8_t _tail_pad_0x5B[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1DFF2400u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1DFF2470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_Key = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1DFF2530u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::Il2CppArray<::System::Byte>* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0x1DFF2700u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Key(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_CreateEncryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateEncryptor { static constexpr ::std::uintptr_t rva = 0x1DFF2950u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CreateEncryptor"; using Fn = Fn_CreateEncryptor; };
    ::System::Security::Cryptography::ICryptoTransform* CreateEncryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CREATEENCRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CREATEENCRYPTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateEncryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_CreateDecryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateDecryptor { static constexpr ::std::uintptr_t rva = 0x1DFF2970u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CreateDecryptor"; using Fn = Fn_CreateDecryptor; };
    ::System::Security::Cryptography::ICryptoTransform* CreateDecryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CREATEDECRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CREATEDECRYPTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateDecryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_GenerateIV = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateIV { static constexpr ::std::uintptr_t rva = 0x1DFF2990u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GenerateIV"; using Fn = Fn_GenerateIV; };
    ::System::Void GenerateIV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GENERATEIV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GENERATEIV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateIV() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_GenerateKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateKey { static constexpr ::std::uintptr_t rva = 0x1DFF2680u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GenerateKey"; using Fn = Fn_GenerateKey; };
    ::System::Void GenerateKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GENERATEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GENERATEKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateKey() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_CanTransformMultipleBlocks = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTransformMultipleBlocks { static constexpr ::std::uintptr_t rva = 0x1DFF2A30u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_CanTransformMultipleBlocks"; using Fn = Fn_get_CanTransformMultipleBlocks; };
    ::System::Boolean get_CanTransformMultipleBlocks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_CANTRANSFORMMULTIPLEBLOCKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanTransformMultipleBlocks() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_InputBlockSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InputBlockSize { static constexpr ::std::uintptr_t rva = 0x1DFF2A40u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_InputBlockSize"; using Fn = Fn_get_InputBlockSize; };
    ::System::Int32 get_InputBlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_INPUTBLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_INPUTBLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InputBlockSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_OutputBlockSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OutputBlockSize { static constexpr ::std::uintptr_t rva = 0x1DFF2A50u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_OutputBlockSize"; using Fn = Fn_get_OutputBlockSize; };
    ::System::Int32 get_OutputBlockSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_OUTPUTBLOCKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_GET_OUTPUTBLOCKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_OutputBlockSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_KeySetup = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_KeySetup { static constexpr ::std::uintptr_t rva = 0x1DFF2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KeySetup"; using Fn = Fn_KeySetup; };
    ::System::Void KeySetup(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_KEYSETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_KEYSETUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckInput = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckInput { static constexpr ::std::uintptr_t rva = 0x1DFF2A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckInput"; using Fn = Fn_CheckInput; };
    ::System::Void CheckInput(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CHECKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_CHECKINPUT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TransformBlock = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_TransformBlock { static constexpr ::std::uintptr_t rva = 0x1DFF2B90u; static constexpr int slot = 29; static constexpr ::std::string_view name = "TransformBlock"; using Fn = Fn_TransformBlock; };
    ::System::Int32 TransformBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_TRANSFORMBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_TRANSFORMBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Int32 CallVirtual_TransformBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4, a5);
    }
    using Fn_InternalTransformBlock = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_InternalTransformBlock { static constexpr ::std::uintptr_t rva = 0x1DFF2CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalTransformBlock"; using Fn = Fn_InternalTransformBlock; };
    ::System::Int32 InternalTransformBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_INTERNALTRANSFORMBLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_INTERNALTRANSFORMBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TransformFinalBlock = ::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_TransformFinalBlock { static constexpr ::std::uintptr_t rva = 0x1DFF2E90u; static constexpr int slot = 30; static constexpr ::std::string_view name = "TransformFinalBlock"; using Fn = Fn_TransformFinalBlock; };
    ::Il2CppArray<::System::Byte>* TransformFinalBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_TRANSFORMFINALBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_ARC4MANAGED_T2299_TRANSFORMFINALBLOCK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_TransformFinalBlock(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ARC4Managed_T2299) == 0x60, "ARC4Managed_T2299 size mismatch");
static_assert(offsetof(ARC4Managed_T2299, key) == 0x48, "ARC4Managed_T2299.key offset mismatch");
static_assert(offsetof(ARC4Managed_T2299, state) == 0x50, "ARC4Managed_T2299.state offset mismatch");
static_assert(offsetof(ARC4Managed_T2299, x) == 0x58, "ARC4Managed_T2299.x offset mismatch");
static_assert(offsetof(ARC4Managed_T2299, y) == 0x59, "ARC4Managed_T2299.y offset mismatch");
static_assert(offsetof(ARC4Managed_T2299, m_disposed) == 0x5A, "ARC4Managed_T2299.m_disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
