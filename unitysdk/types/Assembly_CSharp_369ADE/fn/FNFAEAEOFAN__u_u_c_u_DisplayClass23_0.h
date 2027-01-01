#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0x172D8DD0)
#define FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS23_0_ONTRAILEFFECTCOMPLETE_B_0_OFFSET UNITYSDK_OFFSET(0x172D8F10)

namespace offsets {
struct FNFAEAEOFAN__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63149u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_targetGo = 0x18u;
    static constexpr ::std::size_t kField_performPlugin = 0x20u;
    static constexpr ::std::size_t kField_followPlugin = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D8DD0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnTrailEffectComplete_b_u_0 = 0x172D8F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNFAEAEOFAN__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 63149u;
#pragma pack(push, 1)
class FNFAEAEOFAN__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::FNFAEAEOFAN* u_u_4_u_this; // 0x10
    ::UnityEngine::GameObject* targetGo; // 0x18
    ::RPG::Client::MonoEffectPluginPerformEventListener* performPlugin; // 0x20
    ::EffectPlugin::Effect_CustomFollowPlugin* followPlugin; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnTrailEffectComplete_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnTrailEffectComplete_b_u_0 { static constexpr ::std::uintptr_t rva = 0x172D8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnTrailEffectComplete>b__0"; using Fn = Fn_u_u_OnTrailEffectComplete_b_u_0; };
    ::System::Void u_u_OnTrailEffectComplete_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS23_0_ONTRAILEFFECTCOMPLETE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNFAEAEOFAN_U_U_C_U_DISPLAYCLASS23_0_ONTRAILEFFECTCOMPLETE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNFAEAEOFAN__u_u_c_u_DisplayClass23_0) == 0x30, "FNFAEAEOFAN__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass23_0, u_u_4_u_this) == 0x10, "FNFAEAEOFAN__u_u_c_u_DisplayClass23_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass23_0, targetGo) == 0x18, "FNFAEAEOFAN__u_u_c_u_DisplayClass23_0.targetGo offset mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass23_0, performPlugin) == 0x20, "FNFAEAEOFAN__u_u_c_u_DisplayClass23_0.performPlugin offset mismatch");
static_assert(offsetof(FNFAEAEOFAN__u_u_c_u_DisplayClass23_0, followPlugin) == 0x28, "FNFAEAEOFAN__u_u_c_u_DisplayClass23_0.followPlugin offset mismatch");
UNITYSDK_DIAG_POP
