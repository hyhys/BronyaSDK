#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftAttributeType.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA401F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_U_DISPLAYCLASS5_0_GETTARGETANCHORPOS_B_1_OFFSET UNITYSDK_OFFSET(0xEA40680)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrTargetControl__u_u_c_u_DisplayClass5_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84603u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA401F0u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetAnchorPos_b_u_1 = 0xEA40680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrTargetControl__u_u_c_u_DisplayClass5_0_TypeDefinitionIndex = 84603u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrTargetControl__u_u_c_u_DisplayClass5_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::MechCraftAttributeType target; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA401F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_U_DISPLAYCLASS5_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTargetAnchorPos_b_u_1 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GetTargetAnchorPos_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA40680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTargetAnchorPos>b__1"; using Fn = Fn_m_GetTargetAnchorPos_b_u_1; };
    ::System::Boolean m_GetTargetAnchorPos_b_u_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_U_DISPLAYCLASS5_0_GETTARGETANCHORPOS_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTARGETCONTROL_U_U_C_U_DISPLAYCLASS5_0_GETTARGETANCHORPOS_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrTargetControl__u_u_c_u_DisplayClass5_0) == 0x18, "MechCraftCraftProgressAttrTargetControl__u_u_c_u_DisplayClass5_0 size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTargetControl__u_u_c_u_DisplayClass5_0, target) == 0x10, "MechCraftCraftProgressAttrTargetControl__u_u_c_u_DisplayClass5_0.target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
