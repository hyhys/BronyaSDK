#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6D480)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESHREPLYLIST_B_0_OFFSET UNITYSDK_OFFSET(0xEA6D4A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESHREPLYLIST_G_ONITEMCHANGE_1_OFFSET UNITYSDK_OFFSET(0xEA6D4B0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84708u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_cmts = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6D480u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshReplyList_b_u_0 = 0xEA6D4A0u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshReplyList_g_u_OnItemChange_1 = 0xEA6D4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 84708u;
#pragma pack(push, 1)
class MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::Client::MechCraft::View::MechCraftReportCmtControl* u_u_4_u_this; // 0x10
    ::Il2CppObject* cmts; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshReplyList_b_u_0 = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshReplyList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEA6D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshReplyList>b__0"; using Fn = Fn_u_u_RefreshReplyList_b_u_0; };
    ::RPG::Client::StaticListViewItem* u_u_RefreshReplyList_b_u_0(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESHREPLYLIST_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESHREPLYLIST_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_RefreshReplyList_g_u_OnItemChange_1 = ::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshReplyList_g_u_OnItemChange_1 { static constexpr ::std::uintptr_t rva = 0xEA6D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshReplyList>g__OnItemChange|1"; using Fn = Fn_u_u_RefreshReplyList_g_u_OnItemChange_1; };
    ::RPG::Client::StaticListViewItem* u_u_RefreshReplyList_g_u_OnItemChange_1(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESHREPLYLIST_G_ONITEMCHANGE_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_U_U_C_U_DISPLAYCLASS10_0_REFRESHREPLYLIST_G_ONITEMCHANGE_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0) == 0x20, "MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x10, "MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0, cmts) == 0x18, "MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0.cmts offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
