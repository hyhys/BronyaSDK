#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STATICLISTVIEW_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF5D9F40)
#define RPG_CLIENT_STATICLISTVIEW_U_U_C_U_DISPLAYCLASS30_0_SETUPLISTVIEW_B_0_OFFSET UNITYSDK_OFFSET(0xF5E3680)

namespace RPG::Client {
namespace offsets {
struct StaticListView__u_u_c_u_DisplayClass30_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75958u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onGetItemByIndex = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5D9F40u;
    static constexpr ::std::uintptr_t kRva_m_SetupListView_b_u_0 = 0xF5E3680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaticListView__u_u_c_u_DisplayClass30_0_TypeDefinitionIndex = 75958u;
#pragma pack(push, 1)
class StaticListView__u_u_c_u_DisplayClass30_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* onGetItemByIndex; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5D9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEW_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEW_U_U_C_U_DISPLAYCLASS30_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupListView_b_u_0 = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetupListView_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF5E3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SetupListView>b__0"; using Fn = Fn_m_SetupListView_b_u_0; };
    ::RPG::Client::StaticListViewItem* m_SetupListView_b_u_0(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STATICLISTVIEW_U_U_C_U_DISPLAYCLASS30_0_SETUPLISTVIEW_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STATICLISTVIEW_U_U_C_U_DISPLAYCLASS30_0_SETUPLISTVIEW_B_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaticListView__u_u_c_u_DisplayClass30_0) == 0x18, "StaticListView__u_u_c_u_DisplayClass30_0 size mismatch");
static_assert(offsetof(StaticListView__u_u_c_u_DisplayClass30_0, onGetItemByIndex) == 0x10, "StaticListView__u_u_c_u_DisplayClass30_0.onGetItemByIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
