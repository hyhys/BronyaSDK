#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA33DF0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_GET_GRID_OFFSET UNITYSDK_OFFSET(0xEA33A30)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_SET_GRID_OFFSET UNITYSDK_OFFSET(0xEA33A40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA33A50)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA2DCA0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_EONECJFKEPM_OFFSET UNITYSDK_OFFSET(0xEA33D80)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0xEA33A90)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftCraftEditTutorialDragTargetControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84571u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Grid_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA33DF0u;
    static constexpr ::std::uintptr_t kRva_get_Grid = 0xEA33A30u;
    static constexpr ::std::uintptr_t kRva_set_Grid = 0xEA33A40u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA33A50u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA2DCA0u;
    static constexpr ::std::uintptr_t kRva_EONECJFKEPM = 0xEA33D80u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0xEA33A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftCraftEditTutorialDragTargetControl_TypeDefinitionIndex = 84571u;
#pragma pack(push, 1)
class MechCraftCraftEditTutorialDragTargetControl : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_O = ::RPG::Client::MechCraft::View::MechCraftCraftEditTutorialDragTargetControl__u_u_O;
    ::AKPHPMPKCHB* m_Grid_k_u_BackingField; // 0x18
    ::DGHDHELLBBC* LFGMLJCCPCH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA33DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Grid = ::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Grid { static constexpr ::std::uintptr_t rva = 0xEA33A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Grid"; using Fn = Fn_get_Grid; };
    ::AKPHPMPKCHB* get_Grid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_GET_GRID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AKPHPMPKCHB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_GET_GRID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Grid = ::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*);
    struct Hook_set_Grid { static constexpr ::std::uintptr_t rva = 0xEA33A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Grid"; using Fn = Fn_set_Grid; };
    ::System::Void set_Grid(::AKPHPMPKCHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_SET_GRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKPHPMPKCHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_SET_GRID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Content = ::DGHDHELLBBC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA33A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::DGHDHELLBBC* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DGHDHELLBBC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::DGHDHELLBBC*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA2DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::DGHDHELLBBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGHDHELLBBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EONECJFKEPM = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_EONECJFKEPM { static constexpr ::std::uintptr_t rva = 0xEA33D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EONECJFKEPM"; using Fn = Fn_EONECJFKEPM; };
    ::UnityEngine::RectTransform* EONECJFKEPM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_EONECJFKEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_EONECJFKEPM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::DGHDHELLBBC*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0xEA33A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::DGHDHELLBBC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGHDHELLBBC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTCRAFTEDITTUTORIALDRAGTARGETCONTROL_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftCraftEditTutorialDragTargetControl) == 0x28, "MechCraftCraftEditTutorialDragTargetControl size mismatch");
static_assert(offsetof(MechCraftCraftEditTutorialDragTargetControl, m_Grid_k_u_BackingField) == 0x18, "MechCraftCraftEditTutorialDragTargetControl.m_Grid_k_u_BackingField offset mismatch");
static_assert(offsetof(MechCraftCraftEditTutorialDragTargetControl, LFGMLJCCPCH) == 0x20, "MechCraftCraftEditTutorialDragTargetControl.LFGMLJCCPCH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
