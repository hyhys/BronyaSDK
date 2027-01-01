#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/de/DeriveBytes.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E09BD30)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_SET_ITERATIONCOUNT_OFFSET UNITYSDK_OFFSET(0x1E09C040)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_SET_SALT_OFFSET UNITYSDK_OFFSET(0x1E09BEB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_GETBYTES_OFFSET UNITYSDK_OFFSET(0x1E09C120)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E09C680)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E09C0D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_FUNC_OFFSET UNITYSDK_OFFSET(0x1E09C270)

namespace System::Security::Cryptography {
namespace offsets {
struct Rfc2898DeriveBytes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1041u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_buffer = 0x10u;
    static constexpr ::std::size_t kField_m_salt = 0x18u;
    static constexpr ::std::size_t kField_m_hmacsha1 = 0x20u;
    static constexpr ::std::size_t kField_m_password = 0x28u;
    static constexpr ::std::size_t kField_m_endIndex = 0x30u;
    static constexpr ::std::size_t kField_m_block = 0x34u;
    static constexpr ::std::size_t kField_m_startIndex = 0x38u;
    static constexpr ::std::size_t kField_m_iterations = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E09BD30u;
    static constexpr ::std::uintptr_t kRva_set_IterationCount = 0x1E09C040u;
    static constexpr ::std::uintptr_t kRva_set_Salt = 0x1E09BEB0u;
    static constexpr ::std::uintptr_t kRva_GetBytes = 0x1E09C120u;
    static constexpr int kSlot_GetBytes = 5;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E09C680u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E09C0D0u;
    static constexpr ::std::uintptr_t kRva_Func = 0x1E09C270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Rfc2898DeriveBytes_TypeDefinitionIndex = 1041u;
#pragma pack(push, 1)
class Rfc2898DeriveBytes : public ::System::Security::Cryptography::DeriveBytes {
public:
    ::Il2CppArray<::System::Byte>* m_buffer; // 0x10
    ::Il2CppArray<::System::Byte>* m_salt; // 0x18
    ::System::Security::Cryptography::HMACSHA1* m_hmacsha1; // 0x20
    ::Il2CppArray<::System::Byte>* m_password; // 0x28
    ::System::Int32 m_endIndex; // 0x30
    ::System::UInt32 m_block; // 0x34
    ::System::Int32 m_startIndex; // 0x38
    ::System::UInt32 m_iterations; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E09BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_set_IterationCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_IterationCount { static constexpr ::std::uintptr_t rva = 0x1E09C040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IterationCount"; using Fn = Fn_set_IterationCount; };
    ::System::Void set_IterationCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_SET_ITERATIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_SET_ITERATIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Salt = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Salt { static constexpr ::std::uintptr_t rva = 0x1E09BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Salt"; using Fn = Fn_set_Salt; };
    ::System::Void set_Salt(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_SET_SALT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_SET_SALT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBytes = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBytes { static constexpr ::std::uintptr_t rva = 0x1E09C120u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetBytes"; using Fn = Fn_GetBytes; };
    ::Il2CppArray<::System::Byte>* GetBytes(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_GETBYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_GETBYTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_GetBytes(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E09C680u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E09C0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Func = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_Func { static constexpr ::std::uintptr_t rva = 0x1E09C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Func"; using Fn = Fn_Func; };
    ::Il2CppArray<::System::Byte>* Func(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_FUNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RFC2898DERIVEBYTES_FUNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Rfc2898DeriveBytes) == 0x40, "Rfc2898DeriveBytes size mismatch");
static_assert(offsetof(Rfc2898DeriveBytes, m_buffer) == 0x10, "Rfc2898DeriveBytes.m_buffer offset mismatch");
static_assert(offsetof(Rfc2898DeriveBytes, m_salt) == 0x18, "Rfc2898DeriveBytes.m_salt offset mismatch");
static_assert(offsetof(Rfc2898DeriveBytes, m_hmacsha1) == 0x20, "Rfc2898DeriveBytes.m_hmacsha1 offset mismatch");
static_assert(offsetof(Rfc2898DeriveBytes, m_password) == 0x28, "Rfc2898DeriveBytes.m_password offset mismatch");
static_assert(offsetof(Rfc2898DeriveBytes, m_endIndex) == 0x30, "Rfc2898DeriveBytes.m_endIndex offset mismatch");
static_assert(offsetof(Rfc2898DeriveBytes, m_block) == 0x34, "Rfc2898DeriveBytes.m_block offset mismatch");
static_assert(offsetof(Rfc2898DeriveBytes, m_startIndex) == 0x38, "Rfc2898DeriveBytes.m_startIndex offset mismatch");
static_assert(offsetof(Rfc2898DeriveBytes, m_iterations) == 0x3C, "Rfc2898DeriveBytes.m_iterations offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
