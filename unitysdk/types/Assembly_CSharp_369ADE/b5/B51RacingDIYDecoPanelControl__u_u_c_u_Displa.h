#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD985360)
#define RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_U_U_C_U_DISPLAYCLASS16_0_GETSELECTEDITEMINDEX_B_0_OFFSET UNITYSDK_OFFSET(0xD985B10)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYDecoPanelControl__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87226u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD985360u;
    static constexpr ::std::uintptr_t kRva_u_u_GetSelectedItemIndex_b_u_0 = 0xD985B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYDecoPanelControl__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 87226u;
#pragma pack(push, 1)
class B51RacingDIYDecoPanelControl__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::DNKONAKNCOL* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD985360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetSelectedItemIndex_b_u_0 = ::System::Boolean (*)(void*, ::DACEDJLJOGK*, const ::MethodInfo*);
    struct Hook_u_u_GetSelectedItemIndex_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD985B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetSelectedItemIndex>b__0"; using Fn = Fn_u_u_GetSelectedItemIndex_b_u_0; };
    ::System::Boolean u_u_GetSelectedItemIndex_b_u_0(::DACEDJLJOGK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_U_U_C_U_DISPLAYCLASS16_0_GETSELECTEDITEMINDEX_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DACEDJLJOGK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYDECOPANELCONTROL_U_U_C_U_DISPLAYCLASS16_0_GETSELECTEDITEMINDEX_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYDecoPanelControl__u_u_c_u_DisplayClass16_0) == 0x18, "B51RacingDIYDecoPanelControl__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(B51RacingDIYDecoPanelControl__u_u_c_u_DisplayClass16_0, vm) == 0x10, "B51RacingDIYDecoPanelControl__u_u_c_u_DisplayClass16_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
