#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEAB6B50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESH_B_0_OFFSET UNITYSDK_OFFSET(0xEAB6F40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESH_B_1_OFFSET UNITYSDK_OFFSET(0xEAB70F0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84762u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEAB6B50u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_0 = 0xEAB6F40u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_1 = 0xEAB70F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 84762u;
#pragma pack(push, 1)
class MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::IFJAGMJNJIL* vm; // 0x10
    ::RPG::Client::MechCraft::View::MechCraftWorkshopLevelUpControl* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEAB6B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEAB6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__0"; using Fn = Fn_u_u_Refresh_b_u_0; };
    ::System::Void u_u_Refresh_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESH_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEAB70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__1"; using Fn = Fn_u_u_Refresh_b_u_1; };
    ::System::Void u_u_Refresh_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTWORKSHOPLEVELUPCONTROL_U_U_C_U_DISPLAYCLASS7_0_REFRESH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0) == 0x20, "MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0, vm) == 0x10, "MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0.vm offset mismatch");
static_assert(offsetof(MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0, u_u_4_u_this) == 0x18, "MechCraftWorkshopLevelUpControl__u_u_c_u_DisplayClass7_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
