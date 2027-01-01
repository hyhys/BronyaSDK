#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricAlgorithm.h"

#define MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF2390)
#define MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFF7290)
#define MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_GET_IV_OFFSET UNITYSDK_OFFSET(0x1DFF7280)
#define MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_SET_IV_OFFSET UNITYSDK_OFFSET(0x1DFF29A0)
#define MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CREATE_OFFSET UNITYSDK_OFFSET(0x1DFF1BE0)

namespace Mono::Security::Cryptography {
namespace offsets {
struct RC4_T2310_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2310u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_legalBlockSizes = 0x3B8D0u;
    static constexpr ::std::uint32_t kStatic_s_legalKeySizes = 0x3B8D8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF2390u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFF7290u;
    static constexpr ::std::uintptr_t kRva_get_IV = 0x1DFF7280u;
    static constexpr int kSlot_get_IV = 9;
    static constexpr ::std::uintptr_t kRva_set_IV = 0x1DFF29A0u;
    static constexpr int kSlot_set_IV = 10;
    static constexpr ::std::uintptr_t kRva_Create = 0x1DFF1BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RC4_T2310_TypeDefinitionIndex = 2310u;
#pragma pack(push, 1)
class RC4_T2310 : public ::System::Security::Cryptography::SymmetricAlgorithm {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalBlockSizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(RC4_T2310_TypeDefinitionIndex, 0x3B8D0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::KeySizes*>** StaticGet_s_legalKeySizes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::KeySizes*>**>(::Il2CppClass::GetStaticFieldFromIndex(RC4_T2310_TypeDefinitionIndex, 0x3B8D8u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFF7290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IV = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IV { static constexpr ::std::uintptr_t rva = 0x1DFF7280u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IV"; using Fn = Fn_get_IV; };
    ::Il2CppArray<::System::Byte>* get_IV(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_GET_IV_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_GET_IV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Byte>* CallVirtual_get_IV() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Byte>*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_set_IV = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_IV { static constexpr ::std::uintptr_t rva = 0x1DFF29A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "set_IV"; using Fn = Fn_set_IV; };
    ::System::Void set_IV(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_SET_IV_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_SET_IV_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_IV(::Il2CppArray<::System::Byte>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Create = ::Mono::Security::Cryptography::RC4_T2310* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x1DFF1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::Mono::Security::Cryptography::RC4_T2310* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Cryptography::RC4_T2310* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_RC4_T2310_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RC4_T2310) == 0x48, "RC4_T2310 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
