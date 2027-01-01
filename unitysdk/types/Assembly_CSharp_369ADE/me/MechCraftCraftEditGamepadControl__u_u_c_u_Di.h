#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA30EB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_SAFEADDCHIPMOLD_B_0_OFFSET UNITYSDK_OFFSET(0xEA33860)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_SAFEADDCHIPMOLD_B_1_OFFSET UNITYSDK_OFFSET(0xEA339B0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84569u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_control = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA30EB0u;
    static constexpr ::std::uintptr_t kRva_m_SafeAddChipMold_b_u_0 = 0xEA33860u;
    static constexpr ::std::uintptr_t kRva_m_SafeAddChipMold_b_u_1 = 0xEA339B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0_TypeDefinitionIndex = 84569u;
#pragma pack(push, 1)
class MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftCraftEditGamepadControl* u_u_4_u_this; // 0x10
    ::RPG::Client::MechCraft::View::MechCraftCraftChipMoldControl* control; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA30EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeAddChipMold_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SafeAddChipMold_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA33860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SafeAddChipMold>b__0"; using Fn = Fn_m_SafeAddChipMold_b_u_0; };
    ::System::Void m_SafeAddChipMold_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_SAFEADDCHIPMOLD_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_SAFEADDCHIPMOLD_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SafeAddChipMold_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SafeAddChipMold_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA339B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SafeAddChipMold>b__1"; using Fn = Fn_m_SafeAddChipMold_b_u_1; };
    ::System::Void m_SafeAddChipMold_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_SAFEADDCHIPMOLD_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITGAMEPADCONTROL_U_U_C_U_DISPLAYCLASS45_0_SAFEADDCHIPMOLD_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0) == 0x20, "MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0 size mismatch");
static_assert(offsetof(MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0, u_u_4_u_this) == 0x10, "MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0, control) == 0x18, "MechCraftCraftEditGamepadControl__u_u_c_u_DisplayClass45_0.control offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
