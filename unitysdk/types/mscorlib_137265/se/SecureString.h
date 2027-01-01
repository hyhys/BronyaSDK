#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_SECURESTRING_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0B4820)
#define SYSTEM_SECURITY_SECURESTRING_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E0B4940)
#define SYSTEM_SECURITY_SECURESTRING_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1E0B4A70)
#define SYSTEM_SECURITY_SECURESTRING_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E0B4AE0)
#define SYSTEM_SECURITY_SECURESTRING_ENCRYPT_OFFSET UNITYSDK_OFFSET(0x1E0B4A60)
#define SYSTEM_SECURITY_SECURESTRING_DECRYPT_OFFSET UNITYSDK_OFFSET(0x1E0B4B20)
#define SYSTEM_SECURITY_SECURESTRING_ALLOC_OFFSET UNITYSDK_OFFSET(0x1E0B4850)
#define SYSTEM_SECURITY_SECURESTRING_GETBUFFER_OFFSET UNITYSDK_OFFSET(0x1E0B4B30)

namespace System::Security {
namespace offsets {
struct SecureString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 948u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_disposed = 0x18u;
    static constexpr ::std::size_t kField_length = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0B4820u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E0B4940u;
    static constexpr ::std::uintptr_t kRva_get_Length = 0x1E0B4A70u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E0B4AE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Encrypt = 0x1E0B4A60u;
    static constexpr ::std::uintptr_t kRva_Decrypt = 0x1E0B4B20u;
    static constexpr ::std::uintptr_t kRva_Alloc = 0x1E0B4850u;
    static constexpr ::std::uintptr_t kRva_GetBuffer = 0x1E0B4B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SecureString_TypeDefinitionIndex = 948u;
#pragma pack(push, 1)
class SecureString : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* data; // 0x10
    ::System::Boolean disposed; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Int32 length; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0B4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURESTRING_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURESTRING_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E0B4940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Char* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURESTRING_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURESTRING_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Length { static constexpr ::std::uintptr_t rva = 0x1E0B4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Length"; using Fn = Fn_get_Length; };
    ::System::Int32 get_Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURESTRING_GET_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURESTRING_GET_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E0B4AE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURESTRING_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURESTRING_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Encrypt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Encrypt { static constexpr ::std::uintptr_t rva = 0x1E0B4A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encrypt"; using Fn = Fn_Encrypt; };
    ::System::Void Encrypt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURESTRING_ENCRYPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURESTRING_ENCRYPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Decrypt = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Decrypt { static constexpr ::std::uintptr_t rva = 0x1E0B4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Decrypt"; using Fn = Fn_Decrypt; };
    ::System::Void Decrypt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURESTRING_DECRYPT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURESTRING_DECRYPT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Alloc = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Alloc { static constexpr ::std::uintptr_t rva = 0x1E0B4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Alloc"; using Fn = Fn_Alloc; };
    ::System::Void Alloc(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURESTRING_ALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURESTRING_ALLOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBuffer = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBuffer { static constexpr ::std::uintptr_t rva = 0x1E0B4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBuffer"; using Fn = Fn_GetBuffer; };
    ::Il2CppArray<::System::Byte>* GetBuffer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_SECURESTRING_GETBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_SECURESTRING_GETBUFFER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SecureString) == 0x20, "SecureString size mismatch");
static_assert(offsetof(SecureString, data) == 0x10, "SecureString.data offset mismatch");
static_assert(offsetof(SecureString, disposed) == 0x18, "SecureString.disposed offset mismatch");
static_assert(offsetof(SecureString, length) == 0x1C, "SecureString.length offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security
