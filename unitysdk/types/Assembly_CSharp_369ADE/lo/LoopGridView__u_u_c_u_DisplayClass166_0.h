#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPGRIDVIEW_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFE9E260)
#define SUPERSCROLLVIEW_LOOPGRIDVIEW_U_U_C_U_DISPLAYCLASS166_0_SETUPGRIDVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xFEA0CD0)

namespace SuperScrollView {
namespace offsets {
struct LoopGridView__u_u_c_u_DisplayClass166_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49533u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onGetItemByIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE9E260u;
    static constexpr ::std::uintptr_t kRva_m_SetupGridView_b_u_0 = 0xFEA0CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGridView__u_u_c_u_DisplayClass166_0_TypeDefinitionIndex = 49533u;
#pragma pack(push, 1)
class LoopGridView__u_u_c_u_DisplayClass166_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onGetItemByIndex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE9E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_U_U_C_U_DISPLAYCLASS166_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupGridView_b_u_0 = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetupGridView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFEA0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupGridView>b__0"; using Fn = Fn_m_SetupGridView_b_u_0; };
    ::SuperScrollView::LoopGridViewItem* m_SetupGridView_b_u_0(::XLua::LuaTable* a1, ::SuperScrollView::LoopGridView* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPGRIDVIEW_U_U_C_U_DISPLAYCLASS166_0_SETUPGRIDVIEW_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPGRIDVIEW_U_U_C_U_DISPLAYCLASS166_0_SETUPGRIDVIEW_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGridView__u_u_c_u_DisplayClass166_0) == 0x18, "LoopGridView__u_u_c_u_DisplayClass166_0 size mismatch");
static_assert(offsetof(LoopGridView__u_u_c_u_DisplayClass166_0, onGetItemByIndex) == 0x10, "LoopGridView__u_u_c_u_DisplayClass166_0.onGetItemByIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
