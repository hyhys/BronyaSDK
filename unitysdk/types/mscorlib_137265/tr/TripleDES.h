#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricAlgorithm.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E0AA5C0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0AAFB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1E0AA630)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_SET_KEY_OFFSET UNITYSDK_OFFSET(0x1E0AA940)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CREATE_OFFSET UNITYSDK_OFFSET(0x1E0AAB40)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_ISWEAKKEY_OFFSET UNITYSDK_OFFSET(0x1E0AA7F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_EQUALBYTES_OFFSET UNITYSDK_OFFSET(0x1E0AAE00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_ISLEGALKEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E0AAD20)

namespace System::Security::Cryptography {
namespace offsets {
struct TripleDES_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1071u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_legalBlockSizes = 0x24250u;
    static constexpr ::std::uint32_t kStatic_s_legalKeySizes = 0x24258u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E0AA5C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0AAFB0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1E0AA630u;
    static constexpr int kSlot_get_Key = 11;
    static constexpr ::std::uintptr_t kRva_set_Key = 0x1E0AA940u;
    static constexpr int kSlot_set_Key = 12;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E0AAB40u;
    static constexpr ::std::uintptr_t kRva_IsWeakKey = 0x1E0AA7F0u;
    static constexpr ::std::uintptr_t kRva_EqualBytes = 0x1E0AAE00u;
    static constexpr ::std::uintptr_t kRva_IsLegalKeySize = 0x1E0AAD20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TripleDES_TypeDefinitionIndex = 1071u;
#pragma pack(push, 1)
class TripleDES : public ::System::Security::Cryptography::SymmetricAlgorithm {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalBlockSizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(TripleDES_TypeDefinitionIndex, 0x24250u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalKeySizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(TripleDES_TypeDefinitionIndex, 0x24258u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E0AA5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0AAFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Key = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1E0AA630u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::Il2CppArray<::System::Byte>* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0x1E0AA940u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Key(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Create = ::System::Security::Cryptography::TripleDES* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E0AAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Security::Cryptography::TripleDES* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::TripleDES* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsWeakKey = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_IsWeakKey { static constexpr ::std::uintptr_t rva = 0x1E0AA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWeakKey"; using Fn = Fn_IsWeakKey; };
    static ::System::Boolean IsWeakKey(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_ISWEAKKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_ISWEAKKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EqualBytes = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_EqualBytes { static constexpr ::std::uintptr_t rva = 0x1E0AAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EqualBytes"; using Fn = Fn_EqualBytes; };
    static ::System::Boolean EqualBytes(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_EQUALBYTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_EQUALBYTES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsLegalKeySize = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_IsLegalKeySize { static constexpr ::std::uintptr_t rva = 0x1E0AAD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLegalKeySize"; using Fn = Fn_IsLegalKeySize; };
    static ::System::Boolean IsLegalKeySize(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_ISLEGALKEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_TRIPLEDES_ISLEGALKEYSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TripleDES) == 0x48, "TripleDES size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
