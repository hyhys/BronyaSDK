#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OHKDPNBGPOA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FFD2990)
#define OHKDPNBGPOA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FFD29D0)
#define OHKDPNBGPOA_U_U_C_CCTOR_B_43_0_OFFSET UNITYSDK_OFFSET(0x1FFD29E0)

namespace offsets {
struct OHKDPNBGPOA__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 30242u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6BBB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FFD2990u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FFD29D0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_43_0 = 0x1FFD29E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OHKDPNBGPOA__u_u_c_TypeDefinitionIndex = 30242u;
#pragma pack(push, 1)
class OHKDPNBGPOA__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::OHKDPNBGPOA__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::OHKDPNBGPOA__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(OHKDPNBGPOA__u_u_c_TypeDefinitionIndex, 0x6BBB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FFD2990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKDPNBGPOA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKDPNBGPOA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FFD29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKDPNBGPOA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKDPNBGPOA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_43_0 = ::OHKDPNBGPOA* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_43_0 { static constexpr ::std::uintptr_t rva = 0x1FFD29E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__43_0"; using Fn = Fn_u_u_cctor_b_u_43_0; };
    ::OHKDPNBGPOA* u_u_cctor_b_u_43_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OHKDPNBGPOA_U_U_C_CCTOR_B_43_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OHKDPNBGPOA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OHKDPNBGPOA_U_U_C_CCTOR_B_43_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OHKDPNBGPOA__u_u_c) == 0x10, "OHKDPNBGPOA__u_u_c size mismatch");
UNITYSDK_DIAG_POP
