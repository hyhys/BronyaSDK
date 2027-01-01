#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/st/StoreLocation.h"
#include "unitysdk/types/System_623329/x5/X509ChainImpl.h"

#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_CTOR_OFFSET UNITYSDK_OFFSET(0x2125DA60)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_CCTOR_OFFSET UNITYSDK_OFFSET(0x2125DDE0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x2125DDC0)
#define SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_SET_CHAINPOLICY_OFFSET UNITYSDK_OFFSET(0x2125DDD0)

namespace System::Security::Cryptography::X509Certificates {
namespace offsets {
struct X509ChainImplMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2703u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_elements = 0x10u;
    static constexpr ::std::size_t kField_policy = 0x18u;
    static constexpr ::std::size_t kField_location = 0x20u;
    static constexpr ::std::uint32_t kStatic_Empty = 0x48CC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2125DA60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2125DDE0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0x2125DDC0u;
    static constexpr int kSlot_get_IsValid = 5;
    static constexpr ::std::uintptr_t kRva_set_ChainPolicy = 0x2125DDD0u;
    static constexpr int kSlot_set_ChainPolicy = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t X509ChainImplMono_TypeDefinitionIndex = 2703u;
#pragma pack(push, 1)
class X509ChainImplMono : public ::System::Security::Cryptography::X509Certificates::X509ChainImpl {
public:
    ::System::Security::Cryptography::X509Certificates::X509ChainElementCollection* elements; // 0x10
    ::System::Security::Cryptography::X509Certificates::X509ChainPolicy* policy; // 0x18
    ::System::Security::Cryptography::X509Certificates::StoreLocation location; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Security::Cryptography::X509Certificates::X509ChainStatus>** StaticGet_Empty() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Security::Cryptography::X509Certificates::X509ChainStatus>**>(::Il2CppClass::GetStaticFieldFromIndex(X509ChainImplMono_TypeDefinitionIndex, 0x48CC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2125DA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2125DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0x2125DDC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_ChainPolicy = ::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509ChainPolicy*, const ::MethodInfo*);
    struct Hook_set_ChainPolicy { static constexpr ::std::uintptr_t rva = 0x2125DDD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_ChainPolicy"; using Fn = Fn_set_ChainPolicy; };
    ::System::Void set_ChainPolicy(::System::Security::Cryptography::X509Certificates::X509ChainPolicy* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_SET_CHAINPOLICY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Security::Cryptography::X509Certificates::X509ChainPolicy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_SECURITY_CRYPTOGRAPHY_X509CERTIFICATES_X509CHAINIMPLMONO_SET_CHAINPOLICY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ChainPolicy(::System::Security::Cryptography::X509Certificates::X509ChainPolicy* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(X509ChainImplMono) == 0x28, "X509ChainImplMono size mismatch");
static_assert(offsetof(X509ChainImplMono, elements) == 0x10, "X509ChainImplMono.elements offset mismatch");
static_assert(offsetof(X509ChainImplMono, policy) == 0x18, "X509ChainImplMono.policy offset mismatch");
static_assert(offsetof(X509ChainImplMono, location) == 0x20, "X509ChainImplMono.location offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Security::Cryptography::X509Certificates
