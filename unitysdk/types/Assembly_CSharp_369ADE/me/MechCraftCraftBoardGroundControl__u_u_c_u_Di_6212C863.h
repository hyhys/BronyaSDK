#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA13000)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_B_0_OFFSET UNITYSDK_OFFSET(0xEA14C30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_B_1_OFFSET UNITYSDK_OFFSET(0xEA14D10)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_G_DETERMINECELLSIDE_2_OFFSET UNITYSDK_OFFSET(0xEA13010)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84534u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA13000u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_0 = 0xEA14C30u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_1 = 0xEA14D10u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_g_u_DetermineCellSide_2 = 0xEA13010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0_TypeDefinitionIndex = 84534u;
#pragma pack(push, 1)
class MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0 : public ::Il2CppObject {
public:
    ::BIKFPBGFCHP* vm; // 0x10
    ::RPG::Client::MechCraft::View::MechCraftCraftBoardGroundControl* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA13000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_0 = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA14C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__0"; using Fn = Fn_u_u_Refresh_b_u_0; };
    ::UnityEngine::GameObject* u_u_Refresh_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_1 = ::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA14D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__1"; using Fn = Fn_u_u_Refresh_b_u_1; };
    ::System::Action* u_u_Refresh_b_u_1(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_B_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_Refresh_g_u_DetermineCellSide_2 = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_g_u_DetermineCellSide_2 { static constexpr ::std::uintptr_t rva = 0xEA13010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>g__DetermineCellSide|2"; using Fn = Fn_u_u_Refresh_g_u_DetermineCellSide_2; };
    ::System::Single u_u_Refresh_g_u_DetermineCellSide_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_G_DETERMINECELLSIDE_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTBOARDGROUNDCONTROL_U_U_C_U_DISPLAYCLASS22_0_REFRESH_G_DETERMINECELLSIDE_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0) == 0x20, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0 size mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0, vm) == 0x10, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0.vm offset mismatch");
static_assert(offsetof(MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0, u_u_4_u_this) == 0x18, "MechCraftCraftBoardGroundControl__u_u_c_u_DisplayClass22_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
