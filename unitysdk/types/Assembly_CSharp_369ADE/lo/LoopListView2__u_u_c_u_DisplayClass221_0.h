#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPLISTVIEW2_U_U_C_U_DISPLAYCLASS221_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFEB56A0)
#define SUPERSCROLLVIEW_LOOPLISTVIEW2_U_U_C_U_DISPLAYCLASS221_0_SETUPLISTVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xFEBA0C0)

namespace SuperScrollView {
namespace offsets {
struct LoopListView2__u_u_c_u_DisplayClass221_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49544u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onGetItemByIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFEB56A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupListView_b_u_0 = 0xFEBA0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopListView2__u_u_c_u_DisplayClass221_0_TypeDefinitionIndex = 49544u;
#pragma pack(push, 1)
class LoopListView2__u_u_c_u_DisplayClass221_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onGetItemByIndex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFEB56A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_U_U_C_U_DISPLAYCLASS221_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_U_U_C_U_DISPLAYCLASS221_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupListView_b_u_0 = ::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetupListView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFEBA0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupListView>b__0"; using Fn = Fn_m_SetupListView_b_u_0; };
    ::SuperScrollView::LoopListViewItem2* m_SetupListView_b_u_0(::XLua::LuaTable* a1, ::SuperScrollView::LoopListView2* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPLISTVIEW2_U_U_C_U_DISPLAYCLASS221_0_SETUPLISTVIEW_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopListViewItem2* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopListView2*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPLISTVIEW2_U_U_C_U_DISPLAYCLASS221_0_SETUPLISTVIEW_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopListView2__u_u_c_u_DisplayClass221_0) == 0x18, "LoopListView2__u_u_c_u_DisplayClass221_0 size mismatch");
static_assert(offsetof(LoopListView2__u_u_c_u_DisplayClass221_0, onGetItemByIndex) == 0x10, "LoopListView2__u_u_c_u_DisplayClass221_0.onGetItemByIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
