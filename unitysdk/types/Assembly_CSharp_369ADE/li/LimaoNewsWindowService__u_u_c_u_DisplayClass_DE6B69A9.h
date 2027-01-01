#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE7CD080)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS27_0_SHOWPLANPHASESUBMITWINDOW_B_0_OFFSET UNITYSDK_OFFSET(0xE7CDE50)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsWindowService__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85033u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_planPhaseData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7CD080u;
    static constexpr ::std::uintptr_t kRva_m_ShowPlanPhaseSubmitWindow_b_u_0 = 0xE7CDE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsWindowService__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 85033u;
#pragma pack(push, 1)
class LimaoNewsWindowService__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::RPG::Client::LimaoNews::LimaoNewsPlanPhaseData* planPhaseData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7CD080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPlanPhaseSubmitWindow_b_u_0 = ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_m_ShowPlanPhaseSubmitWindow_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE7CDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowPlanPhaseSubmitWindow>b__0"; using Fn = Fn_m_ShowPlanPhaseSubmitWindow_b_u_0; };
    ::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* m_ShowPlanPhaseSubmitWindow_b_u_0(::OBJANKHLNGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS27_0_SHOWPLANPHASESUBMITWINDOW_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsPostSubmitViewModel* (*)(void*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSWINDOWSERVICE_U_U_C_U_DISPLAYCLASS27_0_SHOWPLANPHASESUBMITWINDOW_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsWindowService__u_u_c_u_DisplayClass27_0) == 0x18, "LimaoNewsWindowService__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(LimaoNewsWindowService__u_u_c_u_DisplayClass27_0, planPhaseData) == 0x10, "LimaoNewsWindowService__u_u_c_u_DisplayClass27_0.planPhaseData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
