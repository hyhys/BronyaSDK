#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/me/MechCraftTalentPointState.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA800F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESHSTATE_B_0_OFFSET UNITYSDK_OFFSET(0xEA80600)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESHSTATE_B_1_OFFSET UNITYSDK_OFFSET(0xEA80770)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84758u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_vmState = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA800F0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshState_b_u_0 = 0xEA80600u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshState_b_u_1 = 0xEA80770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 84758u;
#pragma pack(push, 1)
class MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftTalentPointControl* u_u_4_u_this; // 0x10
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentPointState vmState; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA800F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshState_b_u_0 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_RefreshState_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA80600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshState>b__0"; using Fn = Fn_u_u_RefreshState_b_u_0; };
    ::System::Void u_u_RefreshState_b_u_0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESHSTATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESHSTATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshState_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshState_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA80770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshState>b__1"; using Fn = Fn_u_u_RefreshState_b_u_1; };
    ::System::Void u_u_RefreshState_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESHSTATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTPOINTCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESHSTATE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0) == 0x20, "MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x10, "MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0, vmState) == 0x18, "MechCraftTalentPointControl__u_u_c_u_DisplayClass22_0.vmState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
