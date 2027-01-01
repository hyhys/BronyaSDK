#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ae/Aes.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CTOR_OFFSET UNITYSDK_OFFSET(0x20FE24A0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_FEEDBACKSIZE_OFFSET UNITYSDK_OFFSET(0x20FE26B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_IV_OFFSET UNITYSDK_OFFSET(0x20FE26D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_IV_OFFSET UNITYSDK_OFFSET(0x20FE26F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_KEY_OFFSET UNITYSDK_OFFSET(0x20FE2710)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_KEY_OFFSET UNITYSDK_OFFSET(0x20FE2730)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_KEYSIZE_OFFSET UNITYSDK_OFFSET(0x20FE2750)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_KEYSIZE_OFFSET UNITYSDK_OFFSET(0x20FE2770)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_MODE_OFFSET UNITYSDK_OFFSET(0x20FE2800)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_MODE_OFFSET UNITYSDK_OFFSET(0x20FE2820)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_PADDING_OFFSET UNITYSDK_OFFSET(0x20FE28E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_PADDING_OFFSET UNITYSDK_OFFSET(0x20FE2900)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEDECRYPTOR_OFFSET UNITYSDK_OFFSET(0x20FE2960)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEDECRYPTOR_OFFSET_2 UNITYSDK_OFFSET(0x20FE2980)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEENCRYPTOR_OFFSET UNITYSDK_OFFSET(0x20FE2AA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEENCRYPTOR_OFFSET_2 UNITYSDK_OFFSET(0x20FE2AC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20FE2BE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GENERATEIV_OFFSET UNITYSDK_OFFSET(0x20FE2CA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GENERATEKEY_OFFSET UNITYSDK_OFFSET(0x20FE2D50)

namespace System::Security::Cryptography {
namespace offsets {
struct AesManaged_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3129u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_rijndael = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FE24A0u;
    static constexpr ::std::uintptr_t kRva_get_FeedbackSize = 0x20FE26B0u;
    static constexpr int kSlot_get_FeedbackSize = 8;
    static constexpr ::std::uintptr_t kRva_get_IV = 0x20FE26D0u;
    static constexpr int kSlot_get_IV = 9;
    static constexpr ::std::uintptr_t kRva_set_IV = 0x20FE26F0u;
    static constexpr int kSlot_set_IV = 10;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x20FE2710u;
    static constexpr int kSlot_get_Key = 11;
    static constexpr ::std::uintptr_t kRva_set_Key = 0x20FE2730u;
    static constexpr int kSlot_set_Key = 12;
    static constexpr ::std::uintptr_t kRva_get_KeySize = 0x20FE2750u;
    static constexpr int kSlot_get_KeySize = 14;
    static constexpr ::std::uintptr_t kRva_set_KeySize = 0x20FE2770u;
    static constexpr int kSlot_set_KeySize = 15;
    static constexpr ::std::uintptr_t kRva_get_Mode = 0x20FE2800u;
    static constexpr int kSlot_get_Mode = 16;
    static constexpr ::std::uintptr_t kRva_set_Mode = 0x20FE2820u;
    static constexpr int kSlot_set_Mode = 17;
    static constexpr ::std::uintptr_t kRva_get_Padding = 0x20FE28E0u;
    static constexpr int kSlot_get_Padding = 18;
    static constexpr ::std::uintptr_t kRva_set_Padding = 0x20FE2900u;
    static constexpr int kSlot_set_Padding = 19;
    static constexpr ::std::uintptr_t kRva_CreateDecryptor = 0x20FE2960u;
    static constexpr int kSlot_CreateDecryptor = 22;
    static constexpr ::std::uintptr_t kRva_CreateDecryptor_2 = 0x20FE2980u;
    static constexpr int kSlot_CreateDecryptor_2 = 23;
    static constexpr ::std::uintptr_t kRva_CreateEncryptor = 0x20FE2AA0u;
    static constexpr int kSlot_CreateEncryptor = 20;
    static constexpr ::std::uintptr_t kRva_CreateEncryptor_2 = 0x20FE2AC0u;
    static constexpr int kSlot_CreateEncryptor_2 = 21;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20FE2BE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_GenerateIV = 0x20FE2CA0u;
    static constexpr int kSlot_GenerateIV = 25;
    static constexpr ::std::uintptr_t kRva_GenerateKey = 0x20FE2D50u;
    static constexpr int kSlot_GenerateKey = 24;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AesManaged_TypeDefinitionIndex = 3129u;
#pragma pack(push, 1)
class AesManaged : public ::System::Security::Cryptography::Aes {
public:
    ::System::Security::Cryptography::RijndaelManaged* m_rijndael; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FE24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeedbackSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeedbackSize { static constexpr ::std::uintptr_t rva = 0x20FE26B0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_FeedbackSize"; using Fn = Fn_get_FeedbackSize; };
    ::System::Int32 get_FeedbackSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_FEEDBACKSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_FEEDBACKSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_FeedbackSize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IV = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IV { static constexpr ::std::uintptr_t rva = 0x20FE26D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IV"; using Fn = Fn_get_IV; };
    ::Il2CppArray<::System::Byte>* get_IV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_IV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_IV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_IV() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IV = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_IV { static constexpr ::std::uintptr_t rva = 0x20FE26F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_IV"; using Fn = Fn_set_IV; };
    ::System::Void set_IV(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_IV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_IV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IV(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_get_Key = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x20FE2710u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::Il2CppArray<::System::Byte>* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0x20FE2730u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Key(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_get_KeySize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeySize { static constexpr ::std::uintptr_t rva = 0x20FE2750u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_KeySize"; using Fn = Fn_get_KeySize; };
    ::System::Int32 get_KeySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_KEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_KEYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_KeySize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_KeySize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_KeySize { static constexpr ::std::uintptr_t rva = 0x20FE2770u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_KeySize"; using Fn = Fn_set_KeySize; };
    ::System::Void set_KeySize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_KEYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_KEYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_KeySize(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_Mode = ::System::Security::Cryptography::CipherMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Mode { static constexpr ::std::uintptr_t rva = 0x20FE2800u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Mode"; using Fn = Fn_get_Mode; };
    ::System::Security::Cryptography::CipherMode get_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::CipherMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_MODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::CipherMode CallVirtual_get_Mode() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::CipherMode>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_Mode = ::System::Void (*)(void*, ::System::Security::Cryptography::CipherMode, const ::MethodInfo*);
    struct Hook_set_Mode { static constexpr ::std::uintptr_t rva = 0x20FE2820u; static constexpr int slot = 17; static constexpr ::std::string_view name = "set_Mode"; using Fn = Fn_set_Mode; };
    ::System::Void set_Mode(::System::Security::Cryptography::CipherMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::CipherMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_MODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Mode(::System::Security::Cryptography::CipherMode a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_get_Padding = ::System::Security::Cryptography::PaddingMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Padding { static constexpr ::std::uintptr_t rva = 0x20FE28E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_Padding"; using Fn = Fn_get_Padding; };
    ::System::Security::Cryptography::PaddingMode get_Padding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_PADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::PaddingMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GET_PADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::PaddingMode CallVirtual_get_Padding() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::PaddingMode>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_set_Padding = ::System::Void (*)(void*, ::System::Security::Cryptography::PaddingMode, const ::MethodInfo*);
    struct Hook_set_Padding { static constexpr ::std::uintptr_t rva = 0x20FE2900u; static constexpr int slot = 19; static constexpr ::std::string_view name = "set_Padding"; using Fn = Fn_set_Padding; };
    ::System::Void set_Padding(::System::Security::Cryptography::PaddingMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_PADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::PaddingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_SET_PADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Padding(::System::Security::Cryptography::PaddingMode a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_CreateDecryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDecryptor { static constexpr ::std::uintptr_t rva = 0x20FE2960u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CreateDecryptor"; using Fn = Fn_CreateDecryptor; };
    ::System::Security::Cryptography::ICryptoTransform* CreateDecryptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEDECRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEDECRYPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateDecryptor() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CreateDecryptor_2 = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateDecryptor_2 { static constexpr ::std::uintptr_t rva = 0x20FE2980u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CreateDecryptor"; using Fn = Fn_CreateDecryptor_2; };
    ::System::Security::Cryptography::ICryptoTransform* CreateDecryptor_2(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEDECRYPTOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEDECRYPTOR_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateDecryptor_2(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_CreateEncryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateEncryptor { static constexpr ::std::uintptr_t rva = 0x20FE2AA0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "CreateEncryptor"; using Fn = Fn_CreateEncryptor; };
    ::System::Security::Cryptography::ICryptoTransform* CreateEncryptor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEENCRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEENCRYPTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateEncryptor() {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_CreateEncryptor_2 = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateEncryptor_2 { static constexpr ::std::uintptr_t rva = 0x20FE2AC0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CreateEncryptor"; using Fn = Fn_CreateEncryptor_2; };
    ::System::Security::Cryptography::ICryptoTransform* CreateEncryptor_2(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEENCRYPTOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_CREATEENCRYPTOR_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateEncryptor_2(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20FE2BE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GenerateIV = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateIV { static constexpr ::std::uintptr_t rva = 0x20FE2CA0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GenerateIV"; using Fn = Fn_GenerateIV; };
    ::System::Void GenerateIV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GENERATEIV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GENERATEIV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateIV() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_GenerateKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateKey { static constexpr ::std::uintptr_t rva = 0x20FE2D50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GenerateKey"; using Fn = Fn_GenerateKey; };
    ::System::Void GenerateKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GENERATEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_AESMANAGED_GENERATEKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateKey() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AesManaged) == 0x50, "AesManaged size mismatch");
static_assert(offsetof(AesManaged, m_rijndael) == 0x48, "AesManaged.m_rijndael offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
