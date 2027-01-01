#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA59D60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_ENQUEUEREFRESHVALUE_B_0_OFFSET UNITYSDK_OFFSET(0xEA5AD20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_ENQUEUEREFRESHVALUE_G_NEEDSSWITCHONEVENT_1_OFFSET UNITYSDK_OFFSET(0xEA59E20)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84505u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_previousPercent = 0x18u;
    static constexpr ::std::size_t kField_currentPercent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA59D60u;
    static constexpr ::std::uintptr_t kRva_u_u_EnqueueRefreshValue_b_u_0 = 0xEA5AD20u;
    static constexpr ::std::uintptr_t kRva_u_u_EnqueueRefreshValue_g_u_NeedsSwitchOnEvent_1 = 0xEA59E20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0_TypeDefinitionIndex = 84505u;
#pragma pack(push, 1)
class MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftIntegrationBarControl* u_u_4_u_this; // 0x10
    ::std::uint8_t previousPercent[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::System::Int32 currentPercent; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA59D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnqueueRefreshValue_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_EnqueueRefreshValue_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA5AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnqueueRefreshValue>b__0"; using Fn = Fn_u_u_EnqueueRefreshValue_b_u_0; };
    ::System::Void u_u_EnqueueRefreshValue_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_ENQUEUEREFRESHVALUE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_ENQUEUEREFRESHVALUE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EnqueueRefreshValue_g_u_NeedsSwitchOnEvent_1 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_EnqueueRefreshValue_g_u_NeedsSwitchOnEvent_1 { static constexpr ::std::uintptr_t rva = 0xEA59E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnqueueRefreshValue>g__NeedsSwitchOnEvent|1"; using Fn = Fn_u_u_EnqueueRefreshValue_g_u_NeedsSwitchOnEvent_1; };
    ::System::Boolean u_u_EnqueueRefreshValue_g_u_NeedsSwitchOnEvent_1(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_ENQUEUEREFRESHVALUE_G_NEEDSSWITCHONEVENT_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTINTEGRATIONBARCONTROL_U_U_C_U_DISPLAYCLASS19_0_ENQUEUEREFRESHVALUE_G_NEEDSSWITCHONEVENT_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0) == 0x28, "MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0 size mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0, u_u_4_u_this) == 0x10, "MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0, previousPercent) == 0x18, "MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0.previousPercent offset mismatch");
static_assert(offsetof(MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0, currentPercent) == 0x20, "MechCraftIntegrationBarControl__u_u_c_u_DisplayClass19_0.currentPercent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
