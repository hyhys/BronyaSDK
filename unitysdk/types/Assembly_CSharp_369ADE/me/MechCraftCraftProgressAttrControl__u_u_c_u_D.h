#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA3F280)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_U_U_C_U_DISPLAYCLASS18_0_HANDLEPLAYTARGETREACHING_B_0_OFFSET UNITYSDK_OFFSET(0xEA3FCC0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrControl__u_u_c_u_DisplayClass18_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84599u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trail = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA3F280u;
    static constexpr ::std::uintptr_t kRva_u_u_HandlePlayTargetReaching_b_u_0 = 0xEA3FCC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrControl__u_u_c_u_DisplayClass18_0_TypeDefinitionIndex = 84599u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrControl__u_u_c_u_DisplayClass18_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressAttrTrailControl* trail; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA3F280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_U_U_C_U_DISPLAYCLASS18_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_HandlePlayTargetReaching_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_HandlePlayTargetReaching_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA3FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_HandlePlayTargetReaching>b__0"; using Fn = Fn_u_u_HandlePlayTargetReaching_b_u_0; };
    ::System::Void u_u_HandlePlayTargetReaching_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_U_U_C_U_DISPLAYCLASS18_0_HANDLEPLAYTARGETREACHING_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRCONTROL_U_U_C_U_DISPLAYCLASS18_0_HANDLEPLAYTARGETREACHING_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrControl__u_u_c_u_DisplayClass18_0) == 0x18, "MechCraftCraftProgressAttrControl__u_u_c_u_DisplayClass18_0 size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrControl__u_u_c_u_DisplayClass18_0, trail) == 0x10, "MechCraftCraftProgressAttrControl__u_u_c_u_DisplayClass18_0.trail offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
