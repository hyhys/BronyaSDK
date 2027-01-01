#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sy/SymmetricTransform.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E32D380)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E32F7F0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_ECB_OFFSET UNITYSDK_OFFSET(0x1E32DCC0)

namespace System::Security::Cryptography {
namespace offsets {
struct RC2Transform_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1078u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_K = 0x50u;
    static constexpr ::std::size_t kField_R3 = 0x58u;
    static constexpr ::std::size_t kField_R2 = 0x5Au;
    static constexpr ::std::size_t kField_j = 0x5Cu;
    static constexpr ::std::size_t kField_R0 = 0x60u;
    static constexpr ::std::size_t kField_R1 = 0x62u;
    static constexpr ::std::uint32_t kStatic_pitable = 0x222F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E32D380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E32F7F0u;
    static constexpr ::std::uintptr_t kRva_ECB = 0x1E32DCC0u;
    static constexpr int kSlot_ECB = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RC2Transform_TypeDefinitionIndex = 1078u;
#pragma pack(push, 1)
class RC2Transform : public ::Mono::Security::Cryptography::SymmetricTransform {
public:
    ::Il2CppArray<::System::UInt16>* K; // 0x50
    ::System::UInt16 R3; // 0x58
    ::System::UInt16 R2; // 0x5A
    ::System::Int32 j; // 0x5C
    ::System::UInt16 R0; // 0x60
    ::System::UInt16 R1; // 0x62
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_pitable() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(RC2Transform_TypeDefinitionIndex, 0x222F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Security::Cryptography::RC2*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E32D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Security::Cryptography::RC2* a1, ::System::Boolean a2, ::Il2CppArray<::System::Byte>* a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::RC2*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E32F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ECB = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ECB { static constexpr ::std::uintptr_t rva = 0x1E32DCC0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ECB"; using Fn = Fn_ECB; };
    ::System::Void ECB(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_ECB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_RC2TRANSFORM_ECB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ECB(::Il2CppArray<::System::Byte>* a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RC2Transform) == 0x68, "RC2Transform size mismatch");
static_assert(offsetof(RC2Transform, K) == 0x50, "RC2Transform.K offset mismatch");
static_assert(offsetof(RC2Transform, R3) == 0x58, "RC2Transform.R3 offset mismatch");
static_assert(offsetof(RC2Transform, R2) == 0x5A, "RC2Transform.R2 offset mismatch");
static_assert(offsetof(RC2Transform, j) == 0x5C, "RC2Transform.j offset mismatch");
static_assert(offsetof(RC2Transform, R0) == 0x60, "RC2Transform.R0 offset mismatch");
static_assert(offsetof(RC2Transform, R1) == 0x62, "RC2Transform.R1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
