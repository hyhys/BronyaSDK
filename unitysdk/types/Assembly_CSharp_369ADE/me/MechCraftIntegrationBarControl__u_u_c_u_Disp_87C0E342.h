#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA5A800)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_B_0_OFFSET UNITYSDK_OFFSET(0xEA5AD90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETVALUE_1_OFFSET UNITYSDK_OFFSET(0xEA5A8C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETTEXTVALUE_2_OFFSET UNITYSDK_OFFSET(0xEA5AE60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETSLIDERVALUE_3_OFFSET UNITYSDK_OFFSET(0xEA5AFA0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84506u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_baseMax = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA5A800u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshValue_b_u_0 = 0xEA5AD90u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshValue_g_u_SetValue_1 = 0xEA5A8C0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshValue_g_u_SetTextValue_2 = 0xEA5AE60u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshValue_g_u_SetSliderValue_3 = 0xEA5AFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 84506u;
#pragma pack(push, 1)
class MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftIntegrationBarControl* u_u_4_u_this; // 0x10
    ::System::Int32 baseMax; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA5A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshValue_b_u_0 = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_u_u_RefreshValue_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA5AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshValue>b__0"; using Fn = Fn_u_u_RefreshValue_b_u_0; };
    ::System::Void u_u_RefreshValue_b_u_0(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshValue_g_u_SetValue_1 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshValue_g_u_SetValue_1 { static constexpr ::std::uintptr_t rva = 0xEA5A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshValue>g__SetValue|1"; using Fn = Fn_u_u_RefreshValue_g_u_SetValue_1; };
    ::System::Void u_u_RefreshValue_g_u_SetValue_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETVALUE_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETVALUE_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshValue_g_u_SetTextValue_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshValue_g_u_SetTextValue_2 { static constexpr ::std::uintptr_t rva = 0xEA5AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshValue>g__SetTextValue|2"; using Fn = Fn_u_u_RefreshValue_g_u_SetTextValue_2; };
    ::System::Void u_u_RefreshValue_g_u_SetTextValue_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETTEXTVALUE_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETTEXTVALUE_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshValue_g_u_SetSliderValue_3 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshValue_g_u_SetSliderValue_3 { static constexpr ::std::uintptr_t rva = 0xEA5AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshValue>g__SetSliderValue|3"; using Fn = Fn_u_u_RefreshValue_g_u_SetSliderValue_3; };
    ::System::Void u_u_RefreshValue_g_u_SetSliderValue_3(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETSLIDERVALUE_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHVALUE_G_SETSLIDERVALUE_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0) == 0x20, "MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x10, "MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0, baseMax) == 0x18, "MechCraftIntegrationBarControl__u_u_c_u_DisplayClass20_0.baseMax offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
