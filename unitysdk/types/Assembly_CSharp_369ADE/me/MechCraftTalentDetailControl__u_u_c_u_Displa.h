#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA7C3B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHCONTENT_B_0_OFFSET UNITYSDK_OFFSET(0xEA7CD80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHCONTENT_B_1_OFFSET UNITYSDK_OFFSET(0xEA7CED0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84750u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vm = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA7C3B0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshContent_b_u_0 = 0xEA7CD80u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshContent_b_u_1 = 0xEA7CED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0_TypeDefinitionIndex = 84750u;
#pragma pack(push, 1)
class MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentDetailViewModel* vm; // 0x10
    ::RPG::Client::MechCraft::View::MechCraftTalentDetailControl* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA7C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshContent_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_RefreshContent_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA7CD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshContent>b__0"; using Fn = Fn_u_u_RefreshContent_b_u_0; };
    ::System::Void u_u_RefreshContent_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHCONTENT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHCONTENT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshContent_b_u_1 = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshContent_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA7CED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshContent>b__1"; using Fn = Fn_u_u_RefreshContent_b_u_1; };
    ::RPG::Client::StaticListViewItem* u_u_RefreshContent_b_u_1(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHCONTENT_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTTALENTDETAILCONTROL_U_U_C_U_DISPLAYCLASS20_0_REFRESHCONTENT_B_1_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0) == 0x20, "MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0 size mismatch");
static_assert(offsetof(MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0, vm) == 0x10, "MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0.vm offset mismatch");
static_assert(offsetof(MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0, u_u_4_u_this) == 0x18, "MechCraftTalentDetailControl__u_u_c_u_DisplayClass20_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
