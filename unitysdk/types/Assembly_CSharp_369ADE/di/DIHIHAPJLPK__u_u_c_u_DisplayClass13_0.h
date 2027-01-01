#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET UNITYSDK_OFFSET(0x109E5560)
#define DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS13_0_ONTRAILEFFECTCOMPLETE_B_0_OFFSET UNITYSDK_OFFSET(0x109E5960)

namespace offsets {
struct DIHIHAPJLPK__u_u_c_u_DisplayClass13_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59671u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_followPlugin = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_performPlugin = 0x20u;
    static constexpr ::std::size_t kField_energyNum = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109E5560u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTrailEffectComplete_b_u_0 = 0x109E5960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIHIHAPJLPK__u_u_c_u_DisplayClass13_0_TypeDefinitionIndex = 59671u;
#pragma pack(push, 1)
class DIHIHAPJLPK__u_u_c_u_DisplayClass13_0 : public ::Il2CppObject {
public:
    ::EffectPlugin::Effect_CustomFollowPlugin* followPlugin; // 0x10
    ::DIHIHAPJLPK* u_u_4_u_this; // 0x18
    ::RPG::Client::MonoEffectPluginPerformEventListener* performPlugin; // 0x20
    ::System::UInt32 energyNum; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109E5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS13_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTrailEffectComplete_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnTrailEffectComplete_b_u_0 { static constexpr ::std::uintptr_t rva = 0x109E5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTrailEffectComplete>b__0"; using Fn = Fn_u_u_OnTrailEffectComplete_b_u_0; };
    ::System::Void u_u_OnTrailEffectComplete_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS13_0_ONTRAILEFFECTCOMPLETE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIHIHAPJLPK_U_U_C_U_DISPLAYCLASS13_0_ONTRAILEFFECTCOMPLETE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIHIHAPJLPK__u_u_c_u_DisplayClass13_0) == 0x30, "DIHIHAPJLPK__u_u_c_u_DisplayClass13_0 size mismatch");
static_assert(offsetof(DIHIHAPJLPK__u_u_c_u_DisplayClass13_0, followPlugin) == 0x10, "DIHIHAPJLPK__u_u_c_u_DisplayClass13_0.followPlugin offset mismatch");
static_assert(offsetof(DIHIHAPJLPK__u_u_c_u_DisplayClass13_0, u_u_4_u_this) == 0x18, "DIHIHAPJLPK__u_u_c_u_DisplayClass13_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DIHIHAPJLPK__u_u_c_u_DisplayClass13_0, performPlugin) == 0x20, "DIHIHAPJLPK__u_u_c_u_DisplayClass13_0.performPlugin offset mismatch");
static_assert(offsetof(DIHIHAPJLPK__u_u_c_u_DisplayClass13_0, energyNum) == 0x28, "DIHIHAPJLPK__u_u_c_u_DisplayClass13_0.energyNum offset mismatch");
UNITYSDK_DIAG_POP
