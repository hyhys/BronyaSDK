#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricTransform.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0AB160)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_ECB_OFFSET UNITYSDK_OFFSET(0x1E0AB990)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_GETSTRONGKEY_OFFSET UNITYSDK_OFFSET(0x1E0AB880)

namespace System::Security::Cryptography {
namespace offsets {
struct TripleDESTransform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1084u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_D3 = 0x50u;
    static constexpr ::std::size_t kField_E1 = 0x58u;
    static constexpr ::std::size_t kField_D1 = 0x60u;
    static constexpr ::std::size_t kField_D2 = 0x68u;
    static constexpr ::std::size_t kField_E3 = 0x70u;
    static constexpr ::std::size_t kField_E2 = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0AB160u;
    static constexpr ::std::uintptr_t kRva_ECB = 0x1E0AB990u;
    static constexpr int kSlot_ECB = 15;
    static constexpr ::std::uintptr_t kRva_GetStrongKey = 0x1E0AB880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TripleDESTransform_TypeDefinitionIndex = 1084u;
#pragma pack(push, 1)
class TripleDESTransform : public ::Mono::Security::Cryptography::SymmetricTransform {
public:
    ::System::Security::Cryptography::DESTransform* D3; // 0x50
    ::System::Security::Cryptography::DESTransform* E1; // 0x58
    ::System::Security::Cryptography::DESTransform* D1; // 0x60
    ::System::Security::Cryptography::DESTransform* D2; // 0x68
    ::System::Security::Cryptography::DESTransform* E3; // 0x70
    ::System::Security::Cryptography::DESTransform* E2; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::TripleDES*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0AB160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::TripleDES* a1, ::System::Boolean a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::TripleDES*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ECB = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ECB { static constexpr ::std::uintptr_t rva = 0x1E0AB990u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ECB"; using Fn = Fn_ECB; };
    ::System::Void ECB(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_ECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_ECB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ECB(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_GetStrongKey = ::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*);
    struct Hook_GetStrongKey { static constexpr ::std::uintptr_t rva = 0x1E0AB880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStrongKey"; using Fn = Fn_GetStrongKey; };
    static ::Il2CppArray<::System::Byte>* GetStrongKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_GETSTRONGKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDESTRANSFORM_GETSTRONGKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TripleDESTransform) == 0x80, "TripleDESTransform size mismatch");
static_assert(offsetof(TripleDESTransform, D3) == 0x50, "TripleDESTransform.D3 offset mismatch");
static_assert(offsetof(TripleDESTransform, E1) == 0x58, "TripleDESTransform.E1 offset mismatch");
static_assert(offsetof(TripleDESTransform, D1) == 0x60, "TripleDESTransform.D1 offset mismatch");
static_assert(offsetof(TripleDESTransform, D2) == 0x68, "TripleDESTransform.D2 offset mismatch");
static_assert(offsetof(TripleDESTransform, E3) == 0x70, "TripleDESTransform.E3 offset mismatch");
static_assert(offsetof(TripleDESTransform, E2) == 0x78, "TripleDESTransform.E2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
