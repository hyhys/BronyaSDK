#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA780E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESHATTRIBUTES_B_2_OFFSET UNITYSDK_OFFSET(0xEA782D0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84727u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_control = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA780E0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshAttributes_b_u_2 = 0xEA782D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 84727u;
#pragma pack(push, 1)
class MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftProductAttributeControl* control; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA780E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshAttributes_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshAttributes_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEA782D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshAttributes>b__2"; using Fn = Fn_u_u_RefreshAttributes_b_u_2; };
    ::System::Void u_u_RefreshAttributes_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESHATTRIBUTES_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTSETTLEPRODUCTSTATSCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESHATTRIBUTES_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass7_0) == 0x18, "MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass7_0, control) == 0x10, "MechCraftSettleProductStatsControl__u_u_c_u_DisplayClass7_0.control offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
