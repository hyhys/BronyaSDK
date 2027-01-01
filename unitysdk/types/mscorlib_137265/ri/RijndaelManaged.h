#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ri/Rijndael.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CTOR_OFFSET UNITYSDK_OFFSET(0x1E09C830)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CREATEENCRYPTOR_OFFSET UNITYSDK_OFFSET(0x1E09C970)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CREATEDECRYPTOR_OFFSET UNITYSDK_OFFSET(0x1E09CCE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_GENERATEKEY_OFFSET UNITYSDK_OFFSET(0x1E09CE90)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_GENERATEIV_OFFSET UNITYSDK_OFFSET(0x1E09CFC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_NEWENCRYPTOR_OFFSET UNITYSDK_OFFSET(0x1E09CB20)

namespace System::Security::Cryptography {
namespace offsets {
struct RijndaelManaged_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1043u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E09C830u;
    static constexpr ::std::uintptr_t kRva_CreateEncryptor = 0x1E09C970u;
    static constexpr int kSlot_CreateEncryptor = 21;
    static constexpr ::std::uintptr_t kRva_CreateDecryptor = 0x1E09CCE0u;
    static constexpr int kSlot_CreateDecryptor = 23;
    static constexpr ::std::uintptr_t kRva_GenerateKey = 0x1E09CE90u;
    static constexpr int kSlot_GenerateKey = 24;
    static constexpr ::std::uintptr_t kRva_GenerateIV = 0x1E09CFC0u;
    static constexpr int kSlot_GenerateIV = 25;
    static constexpr ::std::uintptr_t kRva_NewEncryptor = 0x1E09CB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RijndaelManaged_TypeDefinitionIndex = 1043u;
#pragma pack(push, 1)
class RijndaelManaged : public ::System::Security::Cryptography::Rijndael {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E09C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateEncryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateEncryptor { static constexpr ::std::uintptr_t rva = 0x1E09C970u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CreateEncryptor"; using Fn = Fn_CreateEncryptor; };
    ::System::Security::Cryptography::ICryptoTransform* CreateEncryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CREATEENCRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CREATEENCRYPTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateEncryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
    using Fn_CreateDecryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_CreateDecryptor { static constexpr ::std::uintptr_t rva = 0x1E09CCE0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CreateDecryptor"; using Fn = Fn_CreateDecryptor; };
    ::System::Security::Cryptography::ICryptoTransform* CreateDecryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CREATEDECRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_CREATEDECRYPTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Security::Cryptography::ICryptoTransform* CallVirtual_CreateDecryptor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Security::Cryptography::ICryptoTransform*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2);
    }
    using Fn_GenerateKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateKey { static constexpr ::std::uintptr_t rva = 0x1E09CE90u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GenerateKey"; using Fn = Fn_GenerateKey; };
    ::System::Void GenerateKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_GENERATEKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_GENERATEKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateKey() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GenerateIV = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateIV { static constexpr ::std::uintptr_t rva = 0x1E09CFC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GenerateIV"; using Fn = Fn_GenerateIV; };
    ::System::Void GenerateIV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_GENERATEIV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_GENERATEIV_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GenerateIV() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_NewEncryptor = ::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Security::Cryptography::RijndaelManagedTransformMode, const ::MethodInfo*);
    struct Hook_NewEncryptor { static constexpr ::std::uintptr_t rva = 0x1E09CB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NewEncryptor"; using Fn = Fn_NewEncryptor; };
    ::System::Security::Cryptography::ICryptoTransform* NewEncryptor(::Il2CppArray<::System::Byte>* a1, ::System::Security::Cryptography::CipherMode a2, ::Il2CppArray<::System::Byte>* a3, ::System::Int32 a4, ::System::Security::Cryptography::RijndaelManagedTransformMode a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_NEWENCRYPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::ICryptoTransform* (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Security::Cryptography::CipherMode, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Security::Cryptography::RijndaelManagedTransformMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RIJNDAELMANAGED_NEWENCRYPTOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RijndaelManaged) == 0x48, "RijndaelManaged size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
