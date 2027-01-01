#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricAlgorithm.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E324EC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E325760)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1E324F20)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_SET_KEY_OFFSET UNITYSDK_OFFSET(0x1E3253B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CREATE_OFFSET UNITYSDK_OFFSET(0x1E325620)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISWEAKKEY_OFFSET UNITYSDK_OFFSET(0x1E325100)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISSEMIWEAKKEY_OFFSET UNITYSDK_OFFSET(0x1E325200)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISLEGALKEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E3256B0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_DES_QUADWORDFROMBIGENDIAN_OFFSET UNITYSDK_OFFSET(0x1E3256C0)

namespace System::Security::Cryptography {
namespace offsets {
struct DES_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1017u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_legalKeySizes = 0x219E0u;
    static constexpr ::std::uint32_t kStatic_s_legalBlockSizes = 0x219E8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E324EC0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E325760u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x1E324F20u;
    static constexpr int kSlot_get_Key = 11;
    static constexpr ::std::uintptr_t kRva_set_Key = 0x1E3253B0u;
    static constexpr int kSlot_set_Key = 12;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E325620u;
    static constexpr ::std::uintptr_t kRva_IsWeakKey = 0x1E325100u;
    static constexpr ::std::uintptr_t kRva_IsSemiWeakKey = 0x1E325200u;
    static constexpr ::std::uintptr_t kRva_IsLegalKeySize = 0x1E3256B0u;
    static constexpr ::std::uintptr_t kRva_QuadWordFromBigEndian = 0x1E3256C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DES_TypeDefinitionIndex = 1017u;
#pragma pack(push, 1)
class DES : public ::System::Security::Cryptography::SymmetricAlgorithm {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalKeySizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(DES_TypeDefinitionIndex, 0x219E0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalBlockSizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(DES_TypeDefinitionIndex, 0x219E8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E324EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E325760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Key = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x1E324F20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::Il2CppArray<::System::Byte>* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_Key() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0x1E3253B0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Key(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_Create = ::System::Security::Cryptography::DES* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E325620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Security::Cryptography::DES* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::DES* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IsWeakKey = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_IsWeakKey { static constexpr ::std::uintptr_t rva = 0x1E325100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsWeakKey"; using Fn = Fn_IsWeakKey; };
    static ::System::Boolean IsWeakKey(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISWEAKKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISWEAKKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSemiWeakKey = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_IsSemiWeakKey { static constexpr ::std::uintptr_t rva = 0x1E325200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSemiWeakKey"; using Fn = Fn_IsSemiWeakKey; };
    static ::System::Boolean IsSemiWeakKey(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISSEMIWEAKKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISSEMIWEAKKEY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsLegalKeySize = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_IsLegalKeySize { static constexpr ::std::uintptr_t rva = 0x1E3256B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLegalKeySize"; using Fn = Fn_IsLegalKeySize; };
    static ::System::Boolean IsLegalKeySize(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISLEGALKEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_ISLEGALKEYSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_QuadWordFromBigEndian = ::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_QuadWordFromBigEndian { static constexpr ::std::uintptr_t rva = 0x1E3256C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QuadWordFromBigEndian"; using Fn = Fn_QuadWordFromBigEndian; };
    static ::System::UInt64 QuadWordFromBigEndian(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_DES_QUADWORDFROMBIGENDIAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_DES_QUADWORDFROMBIGENDIAN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DES) == 0x48, "DES size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
