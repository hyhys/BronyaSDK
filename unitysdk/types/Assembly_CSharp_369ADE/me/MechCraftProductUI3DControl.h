#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEA6BEE0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA6B440)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0xEA6B480)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_REFRESH_OFFSET UNITYSDK_OFFSET(0xEA6B4E0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_GETTRACKNAME_OFFSET UNITYSDK_OFFSET(0xEA6BDB0)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_START_OFFSET UNITYSDK_OFFSET(0xEA6BE40)
#define RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_PLAYTIMELINE_OFFSET UNITYSDK_OFFSET(0xEA6BE90)

namespace RPG::Client::MechCraft::View {
namespace offsets {
struct MechCraftProductUI3DControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84735u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Content = 0x18u;
    static constexpr ::std::size_t kField_m_MechatronView = 0x20u;
    static constexpr ::std::size_t kField_m_Plugin = 0x28u;
    static constexpr ::std::size_t kField_m_PlayableDirector = 0x30u;
    static constexpr ::std::size_t kField_m_ReplaceMechTrackName = 0x38u;
    static constexpr ::std::size_t kField_m_AventurineReplaceMechTrackName = 0x40u;
    static constexpr ::std::size_t kField_m_SushangReplaceMechTrackName = 0x48u;
    static constexpr ::std::size_t kField_m_DrRatioReplaceMechTrackName = 0x50u;
    static constexpr ::std::size_t kField_m_RuanMeiReplaceMechTrackName = 0x58u;
    static constexpr ::std::size_t kField_m_AventurineMechatronID = 0x60u;
    static constexpr ::std::size_t kField_m_SushangMechatronID = 0x64u;
    static constexpr ::std::size_t kField_m_DrRatioMechatronID = 0x68u;
    static constexpr ::std::size_t kField_m_RuanMeiMechatronID = 0x6Cu;
    static constexpr ::std::size_t kField_m_WeaponTrackName = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEA6BEE0u;
    static constexpr ::std::uintptr_t kRva_get_Content = 0xEA6B440u;
    static constexpr ::std::uintptr_t kRva_set_Content = 0xEA6B480u;
    static constexpr ::std::uintptr_t kRva_m_Refresh = 0xEA6B4E0u;
    static constexpr ::std::uintptr_t kRva_m_GetTrackName = 0xEA6BDB0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEA6BE40u;
    static constexpr ::std::uintptr_t kRva_PlayTimeline = 0xEA6BE90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MechCraftProductUI3DControl_TypeDefinitionIndex = 84735u;
#pragma pack(push, 1)
class MechCraftProductUI3DControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* m_Content; // 0x18
    ::RPG::Client::MechCraft::View::MechCraftMechatronView* m_MechatronView; // 0x20
    ::RPG::Client::RegisterToPlanarReflectionMonoPlugin* m_Plugin; // 0x28
    ::UnityEngine::Playables::PlayableDirector* m_PlayableDirector; // 0x30
    ::System::String* m_ReplaceMechTrackName; // 0x38
    ::System::String* m_AventurineReplaceMechTrackName; // 0x40
    ::System::String* m_SushangReplaceMechTrackName; // 0x48
    ::System::String* m_DrRatioReplaceMechTrackName; // 0x50
    ::System::String* m_RuanMeiReplaceMechTrackName; // 0x58
    ::System::UInt32 m_AventurineMechatronID; // 0x60
    ::System::UInt32 m_SushangMechatronID; // 0x64
    ::System::UInt32 m_DrRatioMechatronID; // 0x68
    ::System::UInt32 m_RuanMeiMechatronID; // 0x6C
    ::System::String* m_WeaponTrackName; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEA6BEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Content = ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Content { static constexpr ::std::uintptr_t rva = 0xEA6B440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Content"; using Fn = Fn_get_Content; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* get_Content(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_GET_CONTENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_GET_CONTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Content = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel*, const ::MethodInfo*);
    struct Hook_set_Content { static constexpr ::std::uintptr_t rva = 0xEA6B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Content"; using Fn = Fn_set_Content; };
    ::System::Void set_Content(::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_SET_CONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_SET_CONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Refresh = ::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel*, const ::MethodInfo*);
    struct Hook_m_Refresh { static constexpr ::std::uintptr_t rva = 0xEA6B4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Refresh"; using Fn = Fn_m_Refresh; };
    ::System::Void m_Refresh(::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTrackName = ::System::String* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel*, const ::MethodInfo*);
    struct Hook_m_GetTrackName { static constexpr ::std::uintptr_t rva = 0xEA6BDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTrackName"; using Fn = Fn_m_GetTrackName; };
    ::System::String* m_GetTrackName(::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_GETTRACKNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_GETTRACKNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEA6BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayTimeline = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayTimeline { static constexpr ::std::uintptr_t rva = 0xEA6BE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTimeline"; using Fn = Fn_PlayTimeline; };
    ::System::Void PlayTimeline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_PLAYTIMELINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MECHCRAFT_VIEW_MECHCRAFTPRODUCTUI3DCONTROL_PLAYTIMELINE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MechCraftProductUI3DControl) == 0x78, "MechCraftProductUI3DControl size mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_Content) == 0x18, "MechCraftProductUI3DControl.m_Content offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_MechatronView) == 0x20, "MechCraftProductUI3DControl.m_MechatronView offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_Plugin) == 0x28, "MechCraftProductUI3DControl.m_Plugin offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_PlayableDirector) == 0x30, "MechCraftProductUI3DControl.m_PlayableDirector offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_ReplaceMechTrackName) == 0x38, "MechCraftProductUI3DControl.m_ReplaceMechTrackName offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_AventurineReplaceMechTrackName) == 0x40, "MechCraftProductUI3DControl.m_AventurineReplaceMechTrackName offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_SushangReplaceMechTrackName) == 0x48, "MechCraftProductUI3DControl.m_SushangReplaceMechTrackName offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_DrRatioReplaceMechTrackName) == 0x50, "MechCraftProductUI3DControl.m_DrRatioReplaceMechTrackName offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_RuanMeiReplaceMechTrackName) == 0x58, "MechCraftProductUI3DControl.m_RuanMeiReplaceMechTrackName offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_AventurineMechatronID) == 0x60, "MechCraftProductUI3DControl.m_AventurineMechatronID offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_SushangMechatronID) == 0x64, "MechCraftProductUI3DControl.m_SushangMechatronID offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_DrRatioMechatronID) == 0x68, "MechCraftProductUI3DControl.m_DrRatioMechatronID offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_RuanMeiMechatronID) == 0x6C, "MechCraftProductUI3DControl.m_RuanMeiMechatronID offset mismatch");
static_assert(offsetof(MechCraftProductUI3DControl, m_WeaponTrackName) == 0x70, "MechCraftProductUI3DControl.m_WeaponTrackName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::MechCraft::View
