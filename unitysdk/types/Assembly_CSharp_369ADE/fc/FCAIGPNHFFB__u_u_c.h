#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FCAIGPNHFFB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x170E4880)
#define FCAIGPNHFFB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x170E48C0)
#define FCAIGPNHFFB_U_U_C_SHOWFADEINEFFECTS_B_2_0_OFFSET UNITYSDK_OFFSET(0x170E48D0)

namespace offsets {
struct FCAIGPNHFFB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60614u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1FE70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x1FE78u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x170E4880u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170E48C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowFadeInEffects_b_u_2_0 = 0x170E48D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FCAIGPNHFFB__u_u_c_TypeDefinitionIndex = 60614u;
#pragma pack(push, 1)
class FCAIGPNHFFB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FCAIGPNHFFB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::FCAIGPNHFFB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(FCAIGPNHFFB__u_u_c_TypeDefinitionIndex, 0x1FE70u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(FCAIGPNHFFB__u_u_c_TypeDefinitionIndex, 0x1FE78u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x170E4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170E48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowFadeInEffects_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowFadeInEffects_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0x170E48D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowFadeInEffects>b__2_0"; using Fn = Fn_u_u_ShowFadeInEffects_b_u_2_0; };
    ::System::Void u_u_ShowFadeInEffects_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FCAIGPNHFFB_U_U_C_SHOWFADEINEFFECTS_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FCAIGPNHFFB_U_U_C_SHOWFADEINEFFECTS_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FCAIGPNHFFB__u_u_c) == 0x10, "FCAIGPNHFFB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
