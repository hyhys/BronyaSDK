#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA39440)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_GRID_OFFSET UNITYSDK_OFFSET(0xEA368B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_SET_GRID_OFFSET UNITYSDK_OFFSET(0xEA368C0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA368D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA29860)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_NODEDRAGGABLE_OFFSET UNITYSDK_OFFSET(0xEA2BC70)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_NODEBTNANCHOR_OFFSET UNITYSDK_OFFSET(0xEA2C7D0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ADD_ONTARGETCELLMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xEA296A0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_REMOVE_ONTARGETCELLMAYBECHANGED_OFFSET UNITYSDK_OFFSET(0xEA37280)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_PEOCLAMNGCM_OFFSET UNITYSDK_OFFSET(0xEA372E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEA37440)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xEA2A290)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ALIGNDRAGGINGRECTPIVOTTOSCREENPOINT_OFFSET UNITYSDK_OFFSET(0xEA2BA90)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_JFAKEMMEMHJ_OFFSET UNITYSDK_OFFSET(0xEA36A60)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_MOIOMPLMGPF_OFFSET UNITYSDK_OFFSET(0xEA36910)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_BJAPGBDHHFM_OFFSET UNITYSDK_OFFSET(0xEA37610)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xEA37DC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GGMANDOEAKD_OFFSET UNITYSDK_OFFSET(0xEA38690)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_LIMEKLNEPGI_OFFSET UNITYSDK_OFFSET(0xEA38880)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GETTARGETCELL_OFFSET UNITYSDK_OFFSET(0xEA2C8B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_OCOOGEGLDBC_OFFSET UNITYSDK_OFFSET(0xEA373E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ABPPJMIOCFG_OFFSET UNITYSDK_OFFSET(0xEA38A40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_BDHJMCFGDFG_OFFSET UNITYSDK_OFFSET(0xEA38FC0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xEA391B0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ALIGNDRAGGINGRECTPIVOTTOSCREENPOINT_G_GETNEWPIVOT_23_0_OFFSET UNITYSDK_OFFSET(0xEA37A20)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ONDRAWGIZMOSSELECTED_G_DRAWCROSS_34_0_OFFSET UNITYSDK_OFFSET(0xEA392C0)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditingChipPieceControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84577u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Grid_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x20u;
    static constexpr ::std::size_t kField_GLJKCIFADHM = 0x28u;
    static constexpr ::std::size_t kField_m_Binder = 0x30u;
    static constexpr ::std::size_t kField_m_DraggedPieceAlpha = 0x38u;
    static constexpr ::std::size_t kField_OnTargetCellMaybeChanged = 0x40u;
    static constexpr ::std::size_t kField_HLJNNOADDEN = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA39440u;
    static constexpr ::std::uintptr_t kRva_get_Grid = 0xEA368B0u;
    static constexpr ::std::uintptr_t kRva_set_Grid = 0xEA368C0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA368D0u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA29860u;
    static constexpr ::std::uintptr_t kRva_get_NodeDraggable = 0xEA2BC70u;
    static constexpr ::std::uintptr_t kRva_get_NodeBtnAnchor = 0xEA2C7D0u;
    static constexpr ::std::uintptr_t kRva_add_OnTargetCellMaybeChanged = 0xEA296A0u;
    static constexpr ::std::uintptr_t kRva_remove_OnTargetCellMaybeChanged = 0xEA37280u;
    static constexpr ::std::uintptr_t kRva_PEOCLAMNGCM = 0xEA372E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEA37440u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xEA2A290u;
    static constexpr ::std::uintptr_t kRva_AlignDraggingRectPivotToScreenPoint = 0xEA2BA90u;
    static constexpr ::std::uintptr_t kRva_JFAKEMMEMHJ = 0xEA36A60u;
    static constexpr ::std::uintptr_t kRva_MOIOMPLMGPF = 0xEA36910u;
    static constexpr ::std::uintptr_t kRva_BJAPGBDHHFM = 0xEA37610u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xEA37DC0u;
    static constexpr ::std::uintptr_t kRva_GGMANDOEAKD = 0xEA38690u;
    static constexpr ::std::uintptr_t kRva_LIMEKLNEPGI = 0xEA38880u;
    static constexpr ::std::uintptr_t kRva_GetTargetCell = 0xEA2C8B0u;
    static constexpr ::std::uintptr_t kRva_OCOOGEGLDBC = 0xEA373E0u;
    static constexpr ::std::uintptr_t kRva_ABPPJMIOCFG = 0xEA38A40u;
    static constexpr ::std::uintptr_t kRva_BDHJMCFGDFG = 0xEA38FC0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xEA391B0u;
    static constexpr ::std::uintptr_t kRva_m_AlignDraggingRectPivotToScreenPoint_g_u_GetNewPivot_23_0 = 0xEA37A20u;
    static constexpr ::std::uintptr_t kRva_m_OnDrawGizmosSelected_g_u_DrawCross_34_0 = 0xEA392C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditingChipPieceControl_TypeDefinitionIndex = 84577u;
#pragma pack(push, 1)
class MechCraftCraftEditingChipPieceControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_O = ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl__u_u_O;
    using u_u_c = ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl__u_u_c;
    using u_u_c_u_DisplayClass23_0 = ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0;
    ::AKPHPMPKCHB* m_Grid_k_u_BackingField; // 0x18
    ::IALBJEGDCFI* LFGMLJCCPCH; // 0x20
    ::System::IDisposable* GLJKCIFADHM; // 0x28
    ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControlBinder* m_Binder; // 0x30
    ::System::Single m_DraggedPieceAlpha; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::Action* OnTargetCellMaybeChanged; // 0x40
    ::UnityEngine::Vector3 HLJNNOADDEN; // 0x48
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA39440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Grid = ::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Grid { static constexpr ::std::uintptr_t rva = 0xEA368B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Grid"; using Fn = Fn_get_Grid; };
    ::AKPHPMPKCHB* get_Grid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_GRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_GRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Grid = ::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*);
    struct Hook_set_Grid { static constexpr ::std::uintptr_t rva = 0xEA368C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Grid"; using Fn = Fn_set_Grid; };
    ::System::Void set_Grid(::AKPHPMPKCHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_SET_GRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_SET_GRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::IALBJEGDCFI* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA368D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::IALBJEGDCFI* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IALBJEGDCFI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA29860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeDraggable = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeDraggable { static constexpr ::std::uintptr_t rva = 0xEA2BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeDraggable"; using Fn = Fn_get_NodeDraggable; };
    ::UnityEngine::RectTransform* get_NodeDraggable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_NODEDRAGGABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_NODEDRAGGABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NodeBtnAnchor = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeBtnAnchor { static constexpr ::std::uintptr_t rva = 0xEA2C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeBtnAnchor"; using Fn = Fn_get_NodeBtnAnchor; };
    ::UnityEngine::RectTransform* get_NodeBtnAnchor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_NODEBTNANCHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GET_NODEBTNANCHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnTargetCellMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnTargetCellMaybeChanged { static constexpr ::std::uintptr_t rva = 0xEA296A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnTargetCellMaybeChanged"; using Fn = Fn_add_OnTargetCellMaybeChanged; };
    ::System::Void add_OnTargetCellMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ADD_ONTARGETCELLMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ADD_ONTARGETCELLMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnTargetCellMaybeChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnTargetCellMaybeChanged { static constexpr ::std::uintptr_t rva = 0xEA37280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnTargetCellMaybeChanged"; using Fn = Fn_remove_OnTargetCellMaybeChanged; };
    ::System::Void remove_OnTargetCellMaybeChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_REMOVE_ONTARGETCELLMAYBECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_REMOVE_ONTARGETCELLMAYBECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEOCLAMNGCM = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PEOCLAMNGCM { static constexpr ::std::uintptr_t rva = 0xEA372E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEOCLAMNGCM"; using Fn = Fn_PEOCLAMNGCM; };
    ::System::Void PEOCLAMNGCM(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_PEOCLAMNGCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_PEOCLAMNGCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEA37440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xEA2A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AlignDraggingRectPivotToScreenPoint = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_AlignDraggingRectPivotToScreenPoint { static constexpr ::std::uintptr_t rva = 0xEA2BA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AlignDraggingRectPivotToScreenPoint"; using Fn = Fn_AlignDraggingRectPivotToScreenPoint; };
    ::System::Void AlignDraggingRectPivotToScreenPoint(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ALIGNDRAGGINGRECTPIVOTTOSCREENPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ALIGNDRAGGINGRECTPIVOTTOSCREENPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFAKEMMEMHJ = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_JFAKEMMEMHJ { static constexpr ::std::uintptr_t rva = 0xEA36A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFAKEMMEMHJ"; using Fn = Fn_JFAKEMMEMHJ; };
    ::System::Void JFAKEMMEMHJ(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_JFAKEMMEMHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_JFAKEMMEMHJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOIOMPLMGPF = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_MOIOMPLMGPF { static constexpr ::std::uintptr_t rva = 0xEA36910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOIOMPLMGPF"; using Fn = Fn_MOIOMPLMGPF; };
    ::System::Void MOIOMPLMGPF(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_MOIOMPLMGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_MOIOMPLMGPF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJAPGBDHHFM = ::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*);
    struct Hook_BJAPGBDHHFM { static constexpr ::std::uintptr_t rva = 0xEA37610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAPGBDHHFM"; using Fn = Fn_BJAPGBDHHFM; };
    ::System::Void BJAPGBDHHFM(::IALBJEGDCFI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_BJAPGBDHHFM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_BJAPGBDHHFM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xEA37DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(::IALBJEGDCFI__OADCCJFBFFF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IALBJEGDCFI__OADCCJFBFFF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GGMANDOEAKD = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GGMANDOEAKD { static constexpr ::std::uintptr_t rva = 0xEA38690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGMANDOEAKD"; using Fn = Fn_GGMANDOEAKD; };
    ::System::Void GGMANDOEAKD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GGMANDOEAKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GGMANDOEAKD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LIMEKLNEPGI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LIMEKLNEPGI { static constexpr ::std::uintptr_t rva = 0xEA38880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LIMEKLNEPGI"; using Fn = Fn_LIMEKLNEPGI; };
    ::System::Void LIMEKLNEPGI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_LIMEKLNEPGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_LIMEKLNEPGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTargetCell = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTargetCell { static constexpr ::std::uintptr_t rva = 0xEA2C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTargetCell"; using Fn = Fn_GetTargetCell; };
    ::Il2CppObject* GetTargetCell(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GETTARGETCELL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_GETTARGETCELL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OCOOGEGLDBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCOOGEGLDBC { static constexpr ::std::uintptr_t rva = 0xEA373E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCOOGEGLDBC"; using Fn = Fn_OCOOGEGLDBC; };
    ::System::Void OCOOGEGLDBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_OCOOGEGLDBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_OCOOGEGLDBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ABPPJMIOCFG = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_ABPPJMIOCFG { static constexpr ::std::uintptr_t rva = 0xEA38A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABPPJMIOCFG"; using Fn = Fn_ABPPJMIOCFG; };
    ::UnityEngine::Vector2 ABPPJMIOCFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ABPPJMIOCFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ABPPJMIOCFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDHJMCFGDFG = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_BDHJMCFGDFG { static constexpr ::std::uintptr_t rva = 0xEA38FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDHJMCFGDFG"; using Fn = Fn_BDHJMCFGDFG; };
    ::UnityEngine::Vector2 BDHJMCFGDFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_BDHJMCFGDFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_BDHJMCFGDFG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xEA391B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AlignDraggingRectPivotToScreenPoint_g_u_GetNewPivot_23_0 = ::UnityEngine::Vector2 (*)(void*, ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0*, const ::MethodInfo*);
    struct Hook_m_AlignDraggingRectPivotToScreenPoint_g_u_GetNewPivot_23_0 { static constexpr ::std::uintptr_t rva = 0xEA37A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AlignDraggingRectPivotToScreenPoint>g__GetNewPivot|23_0"; using Fn = Fn_m_AlignDraggingRectPivotToScreenPoint_g_u_GetNewPivot_23_0; };
    ::UnityEngine::Vector2 m_AlignDraggingRectPivotToScreenPoint_g_u_GetNewPivot_23_0(::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ALIGNDRAGGINGRECTPIVOTTOSCREENPOINT_G_GETNEWPIVOT_23_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::RPG::Client::MechCraft::View::MechCraftCraftEditingChipPieceControl__u_u_c_u_DisplayClass23_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ALIGNDRAGGINGRECTPIVOTTOSCREENPOINT_G_GETNEWPIVOT_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDrawGizmosSelected_g_u_DrawCross_34_0 = ::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_OnDrawGizmosSelected_g_u_DrawCross_34_0 { static constexpr ::std::uintptr_t rva = 0xEA392C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnDrawGizmosSelected>g__DrawCross|34_0"; using Fn = Fn_m_OnDrawGizmosSelected_g_u_DrawCross_34_0; };
    static ::System::Void m_OnDrawGizmosSelected_g_u_DrawCross_34_0(::UnityEngine::Camera* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ONDRAWGIZMOSSELECTED_G_DRAWCROSS_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Camera*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITINGCHIPPIECECONTROL_ONDRAWGIZMOSSELECTED_G_DRAWCROSS_34_0_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditingChipPieceControl) == 0x58, "MechCraftCraftEditingChipPieceControl size mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl, m_Grid_k_u_BackingField) == 0x18, "MechCraftCraftEditingChipPieceControl.m_Grid_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl, LFGMLJCCPCH) == 0x20, "MechCraftCraftEditingChipPieceControl.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl, GLJKCIFADHM) == 0x28, "MechCraftCraftEditingChipPieceControl.GLJKCIFADHM offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl, m_Binder) == 0x30, "MechCraftCraftEditingChipPieceControl.m_Binder offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl, m_DraggedPieceAlpha) == 0x38, "MechCraftCraftEditingChipPieceControl.m_DraggedPieceAlpha offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl, OnTargetCellMaybeChanged) == 0x40, "MechCraftCraftEditingChipPieceControl.OnTargetCellMaybeChanged offset mismatch");
static_assert(offsetof(MechCraftCraftEditingChipPieceControl, HLJNNOADDEN) == 0x48, "MechCraftCraftEditingChipPieceControl.HLJNNOADDEN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
