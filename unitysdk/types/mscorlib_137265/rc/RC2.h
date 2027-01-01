#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricAlgorithm.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CTOR_OFFSET UNITYSDK_OFFSET(0x1E32D060)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E32D210)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_GET_EFFECTIVEKEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E32D0D0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_GET_KEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E32D0E0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_SET_KEYSIZE_OFFSET UNITYSDK_OFFSET(0x1E32D0F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CREATE_OFFSET UNITYSDK_OFFSET(0x1E32D1C0)

namespace System::Security::Cryptography {
namespace offsets {
struct RC2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1039u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectiveKeySizeValue = 0x48u;
    static constexpr ::std::uint32_t kStatic_s_legalKeySizes = 0x22260u;
    static constexpr ::std::uint32_t kStatic_s_legalBlockSizes = 0x22268u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E32D060u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E32D210u;
    static constexpr ::std::uintptr_t kRva_get_EffectiveKeySize = 0x1E32D0D0u;
    static constexpr int kSlot_get_EffectiveKeySize = 26;
    static constexpr ::std::uintptr_t kRva_get_KeySize = 0x1E32D0E0u;
    static constexpr int kSlot_get_KeySize = 14;
    static constexpr ::std::uintptr_t kRva_set_KeySize = 0x1E32D0F0u;
    static constexpr int kSlot_set_KeySize = 15;
    static constexpr ::std::uintptr_t kRva_Create = 0x1E32D1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RC2_TypeDefinitionIndex = 1039u;
#pragma pack(push, 1)
class RC2 : public ::System::Security::Cryptography::SymmetricAlgorithm {
public:
    ::System::Int32 EffectiveKeySizeValue; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalKeySizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(RC2_TypeDefinitionIndex, 0x22260u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalBlockSizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(RC2_TypeDefinitionIndex, 0x22268u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E32D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E32D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EffectiveKeySize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveKeySize { static constexpr ::std::uintptr_t rva = 0x1E32D0D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_EffectiveKeySize"; using Fn = Fn_get_EffectiveKeySize; };
    ::System::Int32 get_EffectiveKeySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_GET_EFFECTIVEKEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_GET_EFFECTIVEKEYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EffectiveKeySize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_KeySize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_KeySize { static constexpr ::std::uintptr_t rva = 0x1E32D0E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_KeySize"; using Fn = Fn_get_KeySize; };
    ::System::Int32 get_KeySize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_GET_KEYSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_GET_KEYSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_KeySize() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_set_KeySize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_KeySize { static constexpr ::std::uintptr_t rva = 0x1E32D0F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "set_KeySize"; using Fn = Fn_set_KeySize; };
    ::System::Void set_KeySize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_SET_KEYSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_SET_KEYSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_KeySize(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Create = ::System::Security::Cryptography::RC2* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1E32D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Security::Cryptography::RC2* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::RC2* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RC2) == 0x50, "RC2 size mismatch");
static_assert(offsetof(RC2, EffectiveKeySizeValue) == 0x48, "RC2.EffectiveKeySizeValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
