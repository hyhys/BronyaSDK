#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA49120)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_0_OFFSET UNITYSDK_OFFSET(0xEA49550)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_1_OFFSET UNITYSDK_OFFSET(0xEA496D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_2_OFFSET UNITYSDK_OFFSET(0xEA49700)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84629u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_vm = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA49120u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_0 = 0xEA49550u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_1 = 0xEA496D0u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_2 = 0xEA49700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 84629u;
#pragma pack(push, 1)
class MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftCraftProgressOverlapControl* u_u_4_u_this; // 0x10
    ::IIIBPJDFPLJ* vm; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA49120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA49550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__0"; using Fn = Fn_u_u_Bind_b_u_0; };
    ::System::Void u_u_Bind_b_u_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_1 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA496D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__1"; using Fn = Fn_u_u_Bind_b_u_1; };
    ::System::Boolean u_u_Bind_b_u_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEA49700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__2"; using Fn = Fn_u_u_Bind_b_u_2; };
    ::System::Void u_u_Bind_b_u_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSOVERLAPCONTROL_U_U_C_U_DISPLAYCLASS11_0_BIND_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0) == 0x20, "MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0, u_u_4_u_this) == 0x10, "MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0, vm) == 0x18, "MechCraftCraftProgressOverlapControl__u_u_c_u_DisplayClass11_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
