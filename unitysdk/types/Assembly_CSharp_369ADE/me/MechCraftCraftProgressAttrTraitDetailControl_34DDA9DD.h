#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA41DE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_0_OFFSET UNITYSDK_OFFSET(0xEA43D80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_1_OFFSET UNITYSDK_OFFSET(0xEA43ED0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_2_OFFSET UNITYSDK_OFFSET(0xEA44020)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftProgressAttrTraitDetailControl__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84611u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA41DE0u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_0 = 0xEA43D80u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_1 = 0xEA43ED0u;
    static constexpr ::std::uintptr_t kRva_u_u_Bind_b_u_2 = 0xEA44020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftProgressAttrTraitDetailControl__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 84611u;
#pragma pack(push, 1)
class MechCraftCraftProgressAttrTraitDetailControl__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::OJOHBFMIDJD* vm; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA41DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA43D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__0"; using Fn = Fn_u_u_Bind_b_u_0; };
    ::System::Void u_u_Bind_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA43ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__1"; using Fn = Fn_u_u_Bind_b_u_1; };
    ::System::Void u_u_Bind_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Bind_b_u_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Bind_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEA44020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Bind>b__2"; using Fn = Fn_u_u_Bind_b_u_2; };
    ::System::Void u_u_Bind_b_u_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTPROGRESSATTRTRAITDETAILCONTROL_U_U_C_U_DISPLAYCLASS8_0_BIND_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftProgressAttrTraitDetailControl__u_u_c_u_DisplayClass8_0) == 0x18, "MechCraftCraftProgressAttrTraitDetailControl__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(MechCraftCraftProgressAttrTraitDetailControl__u_u_c_u_DisplayClass8_0, vm) == 0x10, "MechCraftCraftProgressAttrTraitDetailControl__u_u_c_u_DisplayClass8_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
