#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E324DB0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E324E50)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E324E00)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x1E324EA0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_GET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1E324CD0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_SET_FLAGS_OFFSET UNITYSDK_OFFSET(0x1E324CE0)

namespace System::Security::Cryptography {
namespace offsets {
struct CspParameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1010u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProviderName = 0x10u;
    static constexpr ::std::size_t kField_KeyContainerName = 0x18u;
    static constexpr ::std::size_t kField_ProviderType = 0x20u;
    static constexpr ::std::size_t kField_m_flags = 0x24u;
    static constexpr ::std::size_t kField_KeyNumber = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E324DB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E324E50u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E324E00u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x1E324EA0u;
    static constexpr ::std::uintptr_t kRva_get_Flags = 0x1E324CD0u;
    static constexpr ::std::uintptr_t kRva_set_Flags = 0x1E324CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CspParameters_TypeDefinitionIndex = 1010u;
#pragma pack(push, 1)
class CspParameters : public ::Il2CppObject {
public:
    ::System::String* ProviderName; // 0x10
    ::System::String* KeyContainerName; // 0x18
    ::System::Int32 ProviderType; // 0x20
    ::System::Int32 m_flags; // 0x24
    ::System::Int32 KeyNumber; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E324DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E324E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E324E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::Security::Cryptography::CspProviderFlags, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x1E324EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Security::Cryptography::CspProviderFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::Security::Cryptography::CspProviderFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Flags = ::System::Security::Cryptography::CspProviderFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flags { static constexpr ::std::uintptr_t rva = 0x1E324CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Flags"; using Fn = Fn_get_Flags; };
    ::System::Security::Cryptography::CspProviderFlags get_Flags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_GET_FLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Security::Cryptography::CspProviderFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_GET_FLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Flags = ::System::Void (*)(void*, ::System::Security::Cryptography::CspProviderFlags, const ::MethodInfo*);
    struct Hook_set_Flags { static constexpr ::std::uintptr_t rva = 0x1E324CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Flags"; using Fn = Fn_set_Flags; };
    ::System::Void set_Flags(::System::Security::Cryptography::CspProviderFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_SET_FLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::CspProviderFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_CSPPARAMETERS_SET_FLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CspParameters) == 0x30, "CspParameters size mismatch");
static_assert(offsetof(CspParameters, ProviderName) == 0x10, "CspParameters.ProviderName offset mismatch");
static_assert(offsetof(CspParameters, KeyContainerName) == 0x18, "CspParameters.KeyContainerName offset mismatch");
static_assert(offsetof(CspParameters, ProviderType) == 0x20, "CspParameters.ProviderType offset mismatch");
static_assert(offsetof(CspParameters, m_flags) == 0x24, "CspParameters.m_flags offset mismatch");
static_assert(offsetof(CspParameters, KeyNumber) == 0x28, "CspParameters.KeyNumber offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography
