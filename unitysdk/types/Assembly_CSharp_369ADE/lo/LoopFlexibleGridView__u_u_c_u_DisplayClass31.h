#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET UNITYSDK_OFFSET(0xFE8C800)
#define SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_U_DISPLAYCLASS31_0_SETUPGRIDVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xFE915E0)

namespace SuperScrollView {
namespace offsets {
struct LoopFlexibleGridView__u_u_c_u_DisplayClass31_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49522u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onGetItemByIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE8C800u;
    static constexpr ::std::uintptr_t kRva_m_SetupGridView_b_u_0 = 0xFE915E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopFlexibleGridView__u_u_c_u_DisplayClass31_0_TypeDefinitionIndex = 49522u;
#pragma pack(push, 1)
class LoopFlexibleGridView__u_u_c_u_DisplayClass31_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onGetItemByIndex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE8C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_U_DISPLAYCLASS31_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupGridView_b_u_0 = ::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopFlexibleGridView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetupGridView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xFE915E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupGridView>b__0"; using Fn = Fn_m_SetupGridView_b_u_0; };
    ::SuperScrollView::LoopFlexibleGridViewItem* m_SetupGridView_b_u_0(::XLua::LuaTable* a1, ::SuperScrollView::LoopFlexibleGridView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_U_DISPLAYCLASS31_0_SETUPGRIDVIEW_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopFlexibleGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopFlexibleGridView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUPERSCROLLVIEW_LOOPFLEXIBLEGRIDVIEW_U_U_C_U_DISPLAYCLASS31_0_SETUPGRIDVIEW_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopFlexibleGridView__u_u_c_u_DisplayClass31_0) == 0x18, "LoopFlexibleGridView__u_u_c_u_DisplayClass31_0 size mismatch");
static_assert(offsetof(LoopFlexibleGridView__u_u_c_u_DisplayClass31_0, onGetItemByIndex) == 0x10, "LoopFlexibleGridView__u_u_c_u_DisplayClass31_0.onGetItemByIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SuperScrollView
