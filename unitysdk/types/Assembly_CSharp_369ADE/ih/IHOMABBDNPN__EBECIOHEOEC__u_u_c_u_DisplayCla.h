#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"

#define IHOMABBDNPN_EBECIOHEOEC_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBDA0AE0)
#define IHOMABBDNPN_EBECIOHEOEC_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xBDA0BE0)

namespace offsets {
struct IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59687u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_monoEffectComponent = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDA0AE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xBDA0BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 59687u;
#pragma pack(push, 1)
class IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::IHOMABBDNPN* monoEffectComponent; // 0x10
    ::IHOMABBDNPN__EBECIOHEOEC* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDA0AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBDA0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHOMABBDNPN_EBECIOHEOEC_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHOMABBDNPN_EBECIOHEOEC_U_U_C_U_DISPLAYCLASS0_0_CTOR_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0) == 0x20, "IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0, monoEffectComponent) == 0x10, "IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0.monoEffectComponent offset mismatch");
static_assert(offsetof(IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0, u_u_4_u_this) == 0x18, "IHOMABBDNPN__EBECIOHEOEC__u_u_c_u_DisplayClass0_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
