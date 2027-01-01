#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6D490)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA6D0B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA6D0F0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA6D150)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_ANDEMFLBDFH_OFFSET UNITYSDK_OFFSET(0xEA6D210)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftReportCmtControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84707u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x18u;
    static constexpr ::std::size_t kField_m_ReplyList = 0x20u;
    static constexpr ::std::size_t kField_m_HeadIcon = 0x28u;
    static constexpr ::std::size_t kField_m_Name = 0x30u;
    static constexpr ::std::size_t kField_m_CmtContent = 0x38u;
    static constexpr ::std::size_t kField_m_PosterRoot = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6D490u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA6D0B0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA6D0F0u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA6D150u;
    static constexpr ::std::uintptr_t kRva_ANDEMFLBDFH = 0xEA6D210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftReportCmtControl_TypeDefinitionIndex = 84707u;
#pragma pack(push, 1)
class MechCraftReportCmtControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::MechCraft::View::MechCraftReportCmtControl__u_u_c_u_DisplayClass10_0;
    ::CNIPJLLHIJA* LFGMLJCCPCH; // 0x18
    ::RPG::Client::StaticListView* m_ReplyList; // 0x20
    ::UnityEngine::UI::Image* m_HeadIcon; // 0x28
    ::RPG::Client::LocalizedText* m_Name; // 0x30
    ::RPG::Client::LocalizedText* m_CmtContent; // 0x38
    ::UnityEngine::RectTransform* m_PosterRoot; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6D490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::CNIPJLLHIJA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA6D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::CNIPJLLHIJA* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CNIPJLLHIJA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::CNIPJLLHIJA*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA6D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::CNIPJLLHIJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNIPJLLHIJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::CNIPJLLHIJA*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA6D150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::CNIPJLLHIJA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNIPJLLHIJA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANDEMFLBDFH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANDEMFLBDFH { static constexpr ::std::uintptr_t rva = 0xEA6D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANDEMFLBDFH"; using Fn = Fn_ANDEMFLBDFH; };
    ::System::Void ANDEMFLBDFH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_ANDEMFLBDFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTREPORTCMTCONTROL_ANDEMFLBDFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftReportCmtControl) == 0x48, "MechCraftReportCmtControl size mismatch");
static_assert(offsetof(MechCraftReportCmtControl, LFGMLJCCPCH) == 0x18, "MechCraftReportCmtControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftReportCmtControl, m_ReplyList) == 0x20, "MechCraftReportCmtControl.m_ReplyList offset mismatch");
static_assert(offsetof(MechCraftReportCmtControl, m_HeadIcon) == 0x28, "MechCraftReportCmtControl.m_HeadIcon offset mismatch");
static_assert(offsetof(MechCraftReportCmtControl, m_Name) == 0x30, "MechCraftReportCmtControl.m_Name offset mismatch");
static_assert(offsetof(MechCraftReportCmtControl, m_CmtContent) == 0x38, "MechCraftReportCmtControl.m_CmtContent offset mismatch");
static_assert(offsetof(MechCraftReportCmtControl, m_PosterRoot) == 0x40, "MechCraftReportCmtControl.m_PosterRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
