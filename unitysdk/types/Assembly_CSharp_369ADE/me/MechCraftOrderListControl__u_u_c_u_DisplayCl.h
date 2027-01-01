#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA61790)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_REFRESH_B_0_OFFSET UNITYSDK_OFFSET(0xEA61BD0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_REFRESH_B_1_OFFSET UNITYSDK_OFFSET(0xEA61D30)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftOrderListControl__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84703u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_vm = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA61790u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_0 = 0xEA61BD0u;
    static constexpr ::std::uintptr_t kRva_u_u_Refresh_b_u_1 = 0xEA61D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftOrderListControl__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 84703u;
#pragma pack(push, 1)
class MechCraftOrderListControl__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftOrderListControl* u_u_4_u_this; // 0x10
    ::FJIJGGEANOH* vm; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA61790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_0 = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA61BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__0"; using Fn = Fn_u_u_Refresh_b_u_0; };
    ::SuperScrollView::LoopGridViewItem* u_u_Refresh_b_u_0(::XLua::LuaTable* a1, ::SuperScrollView::LoopGridView* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_REFRESH_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_REFRESH_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_u_u_Refresh_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Refresh_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEA61D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Refresh>b__1"; using Fn = Fn_u_u_Refresh_b_u_1; };
    ::System::Void u_u_Refresh_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_REFRESH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTORDERLISTCONTROL_U_U_C_U_DISPLAYCLASS6_0_REFRESH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftOrderListControl__u_u_c_u_DisplayClass6_0) == 0x20, "MechCraftOrderListControl__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(MechCraftOrderListControl__u_u_c_u_DisplayClass6_0, u_u_4_u_this) == 0x10, "MechCraftOrderListControl__u_u_c_u_DisplayClass6_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftOrderListControl__u_u_c_u_DisplayClass6_0, vm) == 0x18, "MechCraftOrderListControl__u_u_c_u_DisplayClass6_0.vm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
