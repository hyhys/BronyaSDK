#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/EasyTouch__EvtType.h"

#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17E8EAE0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_U_U_C_U_DISPLAYCLASS51_0_ISRECEVIER4_B_0_OFFSET UNITYSDK_OFFSET(0x17E8EB50)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouchTrigger__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41881u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_evnt = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E8EAE0u;
    static constexpr ::std::uintptr_t kRva_m_IsRecevier4_b_u_0 = 0x17E8EB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyTouchTrigger__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 41881u;
#pragma pack(push, 1)
class EasyTouchTrigger__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::HedgehogTeam::EasyTouch::EasyTouch__EvtType evnt; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E8EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRecevier4_b_u_0 = ::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouchTrigger__EasyTouchReceiver*, const ::MethodInfo*);
    struct Hook_m_IsRecevier4_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17E8EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsRecevier4>b__0"; using Fn = Fn_m_IsRecevier4_b_u_0; };
    ::System::Boolean m_IsRecevier4_b_u_0(::HedgehogTeam::EasyTouch::EasyTouchTrigger__EasyTouchReceiver* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_U_U_C_U_DISPLAYCLASS51_0_ISRECEVIER4_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HedgehogTeam::EasyTouch::EasyTouchTrigger__EasyTouchReceiver*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHTRIGGER_U_U_C_U_DISPLAYCLASS51_0_ISRECEVIER4_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyTouchTrigger__u_u_c_u_DisplayClass51_0) == 0x18, "EasyTouchTrigger__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(EasyTouchTrigger__u_u_c_u_DisplayClass51_0, evnt) == 0x10, "EasyTouchTrigger__u_u_c_u_DisplayClass51_0.evnt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
