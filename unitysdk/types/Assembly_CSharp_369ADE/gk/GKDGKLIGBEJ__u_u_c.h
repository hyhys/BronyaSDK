#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GKDGKLIGBEJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1752FD20)
#define GKDGKLIGBEJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1752FD50)
#define GKDGKLIGBEJ_U_U_C_ONBIND_B_1_0_OFFSET UNITYSDK_OFFSET(0x1752FD60)

namespace offsets {
struct GKDGKLIGBEJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x6A1E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6A1E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1752FD20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1752FD50u;
    static constexpr ::std::uintptr_t kRva_u_u_OnBind_b_u_1_0 = 0x1752FD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKDGKLIGBEJ__u_u_c_TypeDefinitionIndex = 75289u;
#pragma pack(push, 1)
class GKDGKLIGBEJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGAnimationEvent__AnimationEventCallBack** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::RPG::Client::RPGAnimationEvent__AnimationEventCallBack**>(::Il2CppClass::GetStaticFieldFromIndex(GKDGKLIGBEJ__u_u_c_TypeDefinitionIndex, 0x6A1E0u));
    }
    [[nodiscard]] static ::GKDGKLIGBEJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::GKDGKLIGBEJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(GKDGKLIGBEJ__u_u_c_TypeDefinitionIndex, 0x6A1E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1752FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDGKLIGBEJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDGKLIGBEJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1752FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDGKLIGBEJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDGKLIGBEJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnBind_b_u_1_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnBind_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0x1752FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnBind>b__1_0"; using Fn = Fn_u_u_OnBind_b_u_1_0; };
    ::System::Void u_u_OnBind_b_u_1_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKDGKLIGBEJ_U_U_C_ONBIND_B_1_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKDGKLIGBEJ_U_U_C_ONBIND_B_1_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKDGKLIGBEJ__u_u_c) == 0x10, "GKDGKLIGBEJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
