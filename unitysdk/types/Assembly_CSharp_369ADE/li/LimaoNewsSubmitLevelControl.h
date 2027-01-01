#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C3DD0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7C2920)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYLEVELCHANGEANIMATION_OFFSET UNITYSDK_OFFSET(0xE7BC070)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYFIRECHANGEANIMATION_OFFSET UNITYSDK_OFFSET(0xE7C3140)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7C31D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETUPREWARDLIMITVIEW_OFFSET UNITYSDK_OFFSET(0xE7C2F40)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xE7C35C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETNODELISTVIEW_OFFSET UNITYSDK_OFFSET(0xE7C39F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETNODELISTVIEW_OFFSET_2 UNITYSDK_OFFSET(0xE7C3810)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYLEVELCHANGEANIMATION_OFFSET_2 UNITYSDK_OFFSET(0xE7C3A70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_GET_VIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7C2D00)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsSubmitLevelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85091u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LevelChangeAnimation = 0x40u;
    static constexpr ::std::size_t kField_m_TextLevel = 0x48u;
    static constexpr ::std::size_t kField_m_TextPreLevel = 0x50u;
    static constexpr ::std::size_t kField_m_NodesLevel = 0x58u;
    static constexpr ::std::size_t kField_m_NodesLevelActive = 0x60u;
    static constexpr ::std::size_t kField_m_NodesLevelUnActive = 0x68u;
    static constexpr ::std::size_t kField_m_FireFadeInCD = 0x70u;
    static constexpr ::std::size_t kField_m_TextOfferingTips = 0x78u;
    static constexpr ::std::size_t kField_m_TextOverFlowCount = 0x80u;
    static constexpr ::std::size_t kField_m_NodeOverFlow = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C3DD0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7C2920u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_PlayLevelChangeAnimation = 0xE7BC070u;
    static constexpr ::std::uintptr_t kRva_m_PlayFireChangeAnimation = 0xE7C3140u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7C31D0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_SetupRewardLimitView = 0xE7C2F40u;
    static constexpr ::std::uintptr_t kRva_m_SetupView = 0xE7C35C0u;
    static constexpr ::std::uintptr_t kRva_m_SetNodeListView = 0xE7C39F0u;
    static constexpr ::std::uintptr_t kRva_m_SetNodeListView_2 = 0xE7C3810u;
    static constexpr ::std::uintptr_t kRva_m_PlayLevelChangeAnimation = 0xE7C3A70u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewModel = 0xE7C2D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsSubmitLevelControl_TypeDefinitionIndex = 85091u;
#pragma pack(push, 1)
class LimaoNewsSubmitLevelControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_PlayFireChangeAnimation_d_u_2 = ::RPG::Client::LimaoNews::LimaoNewsSubmitLevelControl__u_u_PlayFireChangeAnimation_d_u_2;
    ::UnityEngine::Animation* m_LevelChangeAnimation; // 0x40
    ::UnityEngine::UI::Text* m_TextLevel; // 0x48
    ::UnityEngine::UI::Text* m_TextPreLevel; // 0x50
    ::Il2CppList<::UnityEngine::Transform*>* m_NodesLevel; // 0x58
    ::Il2CppList<::UnityEngine::Transform*>* m_NodesLevelActive; // 0x60
    ::Il2CppList<::UnityEngine::Transform*>* m_NodesLevelUnActive; // 0x68
    ::System::Single m_FireFadeInCD; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::UI::Text* m_TextOfferingTips; // 0x78
    ::UnityEngine::UI::Text* m_TextOverFlowCount; // 0x80
    ::UnityEngine::Transform* m_NodeOverFlow; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7C2920u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_PlayLevelChangeAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayLevelChangeAnimation { static constexpr ::std::uintptr_t rva = 0xE7BC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLevelChangeAnimation"; using Fn = Fn_PlayLevelChangeAnimation; };
    ::System::Void PlayLevelChangeAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYLEVELCHANGEANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYLEVELCHANGEANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayFireChangeAnimation = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayFireChangeAnimation { static constexpr ::std::uintptr_t rva = 0xE7C3140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayFireChangeAnimation"; using Fn = Fn_m_PlayFireChangeAnimation; };
    ::System::Collections::IEnumerator* m_PlayFireChangeAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYFIRECHANGEANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYFIRECHANGEANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7C31D0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_SetupRewardLimitView = ::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetupRewardLimitView { static constexpr ::std::uintptr_t rva = 0xE7C2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupRewardLimitView"; using Fn = Fn_m_SetupRewardLimitView; };
    ::System::Void m_SetupRewardLimitView(::RPG::Client::OfferingRewardData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETUPREWARDLIMITVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETUPREWARDLIMITVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupView = ::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*);
    struct Hook_m_SetupView { static constexpr ::std::uintptr_t rva = 0xE7C35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupView"; using Fn = Fn_m_SetupView; };
    ::System::Void m_SetupView(::RPG::Client::OfferingRewardData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetNodeListView = ::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_SetNodeListView { static constexpr ::std::uintptr_t rva = 0xE7C39F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNodeListView"; using Fn = Fn_m_SetNodeListView; };
    ::System::Void m_SetNodeListView(::RPG::Client::OfferingRewardData* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETNODELISTVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::OfferingRewardData*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETNODELISTVIEW_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetNodeListView_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetNodeListView_2 { static constexpr ::std::uintptr_t rva = 0xE7C3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNodeListView"; using Fn = Fn_m_SetNodeListView_2; };
    ::System::Void m_SetNodeListView_2(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETNODELISTVIEW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_SETNODELISTVIEW_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayLevelChangeAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayLevelChangeAnimation { static constexpr ::std::uintptr_t rva = 0xE7C3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayLevelChangeAnimation"; using Fn = Fn_m_PlayLevelChangeAnimation; };
    ::System::Void m_PlayLevelChangeAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYLEVELCHANGEANIMATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_PLAYLEVELCHANGEANIMATION_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ViewModel = ::RPG::Client::LimaoNews::LimaoNewsSubmitLevelViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewModel { static constexpr ::std::uintptr_t rva = 0xE7C2D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewModel"; using Fn = Fn_get_u_ViewModel; };
    ::RPG::Client::LimaoNews::LimaoNewsSubmitLevelViewModel* get_u_ViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_GET_VIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsSubmitLevelViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSUBMITLEVELCONTROL_GET_VIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsSubmitLevelControl) == 0x90, "LimaoNewsSubmitLevelControl size mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_LevelChangeAnimation) == 0x40, "LimaoNewsSubmitLevelControl.m_LevelChangeAnimation offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_TextLevel) == 0x48, "LimaoNewsSubmitLevelControl.m_TextLevel offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_TextPreLevel) == 0x50, "LimaoNewsSubmitLevelControl.m_TextPreLevel offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_NodesLevel) == 0x58, "LimaoNewsSubmitLevelControl.m_NodesLevel offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_NodesLevelActive) == 0x60, "LimaoNewsSubmitLevelControl.m_NodesLevelActive offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_NodesLevelUnActive) == 0x68, "LimaoNewsSubmitLevelControl.m_NodesLevelUnActive offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_FireFadeInCD) == 0x70, "LimaoNewsSubmitLevelControl.m_FireFadeInCD offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_TextOfferingTips) == 0x78, "LimaoNewsSubmitLevelControl.m_TextOfferingTips offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_TextOverFlowCount) == 0x80, "LimaoNewsSubmitLevelControl.m_TextOverFlowCount offset mismatch");
static_assert(offsetof(LimaoNewsSubmitLevelControl, m_NodeOverFlow) == 0x88, "LimaoNewsSubmitLevelControl.m_NodeOverFlow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
