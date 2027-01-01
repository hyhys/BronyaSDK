#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA83A30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_U_DISPLAYCLASS14_0_FINDPOINTCONTROL_B_0_OFFSET UNITYSDK_OFFSET(0xEA83C10)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentTreeControl__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84742u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA83A30u;
    static constexpr ::std::uintptr_t kRva_u_u_FindPointControl_b_u_0 = 0xEA83C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentTreeControl__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 84742u;
#pragma pack(push, 1)
class MechCraftTalentTreeControl__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointViewModel* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA83A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_FindPointControl_b_u_0 = ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* (*)(void*, ::RPG::Client::MechCraft::View::MechCraftTalentPathControl*, const ::MethodInfo*);
    struct Hook_u_u_FindPointControl_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA83C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_FindPointControl>b__0"; using Fn = Fn_u_u_FindPointControl_b_u_0; };
    ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* u_u_FindPointControl_b_u_0(::RPG::Client::MechCraft::View::MechCraftTalentPathControl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_U_DISPLAYCLASS14_0_FINDPOINTCONTROL_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::View::MechCraftTalentPointControl* (*)(void*, ::RPG::Client::MechCraft::View::MechCraftTalentPathControl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTTREECONTROL_U_U_C_U_DISPLAYCLASS14_0_FINDPOINTCONTROL_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentTreeControl__u_u_c_u_DisplayClass14_0) == 0x18, "MechCraftTalentTreeControl__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(MechCraftTalentTreeControl__u_u_c_u_DisplayClass14_0, vm) == 0x10, "MechCraftTalentTreeControl__u_u_c_u_DisplayClass14_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
