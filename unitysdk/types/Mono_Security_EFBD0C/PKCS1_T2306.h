#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_T2306_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DFF5860)
#define MONO_SECURITY_CRYPTOGRAPHY_PKCS1_T2306_CREATEFROMNAME_OFFSET UNITYSDK_OFFSET(0x1DFF5410)

namespace Mono::Security::Cryptography {
namespace offsets {
struct PKCS1_T2306_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2306u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_emptySHA512 = 0x3B540u;
    static constexpr ::std::uint32_t kStatic_emptySHA1 = 0x3B548u;
    static constexpr ::std::uint32_t kStatic_emptySHA256 = 0x3B550u;
    static constexpr ::std::uint32_t kStatic_emptySHA384 = 0x3B558u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DFF5860u;
    static constexpr ::std::uintptr_t kRva_CreateFromName = 0x1DFF5410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKCS1_T2306_TypeDefinitionIndex = 2306u;
#pragma pack(push, 1)
class PKCS1_T2306 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA512() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS1_T2306_TypeDefinitionIndex, 0x3B540u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA1() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS1_T2306_TypeDefinitionIndex, 0x3B548u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA256() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS1_T2306_TypeDefinitionIndex, 0x3B550u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_emptySHA384() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(PKCS1_T2306_TypeDefinitionIndex, 0x3B558u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DFF5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_T2306_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_T2306_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CreateFromName = ::System::Security::Cryptography::HashAlgorithm* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CreateFromName { static constexpr ::std::uintptr_t rva = 0x1DFF5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFromName"; using Fn = Fn_CreateFromName; };
    static ::System::Security::Cryptography::HashAlgorithm* CreateFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_CRYPTOGRAPHY_PKCS1_T2306_CREATEFROMNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::HashAlgorithm* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_CRYPTOGRAPHY_PKCS1_T2306_CREATEFROMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKCS1_T2306) == 0x10, "PKCS1_T2306 size mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Cryptography
