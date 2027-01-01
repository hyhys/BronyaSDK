#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA078F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA04FE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA05020)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEA058E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA05460)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA050A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA05AE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_CHCMPMAEACA_OFFSET UNITYSDK_OFFSET(0xEA07260)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JAHOPCBANKL_OFFSET UNITYSDK_OFFSET(0xEA072E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_HGIOCOKODAG_OFFSET UNITYSDK_OFFSET(0xEA07360)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_INGOIFDMJCF_OFFSET UNITYSDK_OFFSET(0xEA06B00)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_PACMHPGMNAM_OFFSET UNITYSDK_OFFSET(0xEA06DA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JALEEPFFFNO_OFFSET UNITYSDK_OFFSET(0xEA07480)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_REFRESHITEMS_B_14_0_OFFSET UNITYSDK_OFFSET(0xEA07970)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftChipMoldFilterControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84585u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_Binder = 0x20u;
    static constexpr ::std::size_t kField_m_TextIDUnavailable = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA078F0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA04FE0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA05020u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEA058E0u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA05460u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA050A0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA05AE0u;
    static constexpr ::std::uintptr_t kRva_CHCMPMAEACA = 0xEA07260u;
    static constexpr ::std::uintptr_t kRva_JAHOPCBANKL = 0xEA072E0u;
    static constexpr ::std::uintptr_t kRva_HGIOCOKODAG = 0xEA07360u;
    static constexpr ::std::uintptr_t kRva_INGOIFDMJCF = 0xEA06B00u;
    static constexpr ::std::uintptr_t kRva_PACMHPGMNAM = 0xEA06DA0u;
    static constexpr ::std::uintptr_t kRva_JALEEPFFFNO = 0xEA07480u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshItems_b_u_14_0 = 0xEA07970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftChipMoldFilterControl_TypeDefinitionIndex = 84585u;
#pragma pack(push, 1)
class MechCraftChipMoldFilterControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::MechCraft::View::MechCraftChipMoldFilterControl__u_u_c_u_DisplayClass7_0;
    ::DGKFMEELDNN* LFGMLJCCPCH; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftChipMoldFilterControlBinder* m_Binder; // 0x20
    ::RPG::Client::TextID m_TextIDUnavailable; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA078F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::DGKFMEELDNN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA04FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::DGKFMEELDNN* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGKFMEELDNN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA05020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::DGKFMEELDNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEA058E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA05460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::DGKFMEELDNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA050A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::DGKFMEELDNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA05AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::DGKFMEELDNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CHCMPMAEACA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHCMPMAEACA { static constexpr ::std::uintptr_t rva = 0xEA07260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHCMPMAEACA"; using Fn = Fn_CHCMPMAEACA; };
    ::System::Void CHCMPMAEACA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_CHCMPMAEACA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_CHCMPMAEACA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAHOPCBANKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAHOPCBANKL { static constexpr ::std::uintptr_t rva = 0xEA072E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAHOPCBANKL"; using Fn = Fn_JAHOPCBANKL; };
    ::System::Void JAHOPCBANKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JAHOPCBANKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JAHOPCBANKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGIOCOKODAG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGIOCOKODAG { static constexpr ::std::uintptr_t rva = 0xEA07360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGIOCOKODAG"; using Fn = Fn_HGIOCOKODAG; };
    ::System::Void HGIOCOKODAG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_HGIOCOKODAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_HGIOCOKODAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_INGOIFDMJCF = ::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*);
    struct Hook_INGOIFDMJCF { static constexpr ::std::uintptr_t rva = 0xEA06B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INGOIFDMJCF"; using Fn = Fn_INGOIFDMJCF; };
    ::System::Void INGOIFDMJCF(::DGKFMEELDNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_INGOIFDMJCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_INGOIFDMJCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PACMHPGMNAM = ::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*);
    struct Hook_PACMHPGMNAM { static constexpr ::std::uintptr_t rva = 0xEA06DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACMHPGMNAM"; using Fn = Fn_PACMHPGMNAM; };
    ::System::Void PACMHPGMNAM(::DGKFMEELDNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_PACMHPGMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGKFMEELDNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_PACMHPGMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JALEEPFFFNO = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JALEEPFFFNO { static constexpr ::std::uintptr_t rva = 0xEA07480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALEEPFFFNO"; using Fn = Fn_JALEEPFFFNO; };
    ::SuperScrollView::LoopGridViewItem* JALEEPFFFNO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JALEEPFFFNO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_JALEEPFFFNO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_RefreshItems_b_u_14_0 = ::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshItems_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xEA07970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshItems>b__14_0"; using Fn = Fn_u_u_RefreshItems_b_u_14_0; };
    ::SuperScrollView::LoopGridViewItem* u_u_RefreshItems_b_u_14_0(::XLua::LuaTable* a1, ::SuperScrollView::LoopGridView* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_REFRESHITEMS_B_14_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::SuperScrollView::LoopGridViewItem* (*)(void*, ::XLua::LuaTable*, ::SuperScrollView::LoopGridView*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCHIPMOLDFILTERCONTROL_REFRESHITEMS_B_14_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftChipMoldFilterControl) == 0x38, "MechCraftChipMoldFilterControl size mismatch");
static_assert(offsetof(MechCraftChipMoldFilterControl, LFGMLJCCPCH) == 0x18, "MechCraftChipMoldFilterControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftChipMoldFilterControl, m_Binder) == 0x20, "MechCraftChipMoldFilterControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftChipMoldFilterControl, m_TextIDUnavailable) == 0x28, "MechCraftChipMoldFilterControl.m_TextIDUnavailable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
