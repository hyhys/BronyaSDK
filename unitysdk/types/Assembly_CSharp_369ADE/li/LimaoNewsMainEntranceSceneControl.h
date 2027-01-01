#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE799690)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7980C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE798270)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_SETUPDESKS_OFFSET UNITYSDK_OFFSET(0xE798330)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_CLEARDESKS_OFFSET UNITYSDK_OFFSET(0xE798C80)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_SETUPNPCS_OFFSET UNITYSDK_OFFSET(0xE7988C0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_TRYOVERRIDEEYEEMOTION_OFFSET UNITYSDK_OFFSET(0xE799120)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE799320)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_HIDENPCSBYNPCIDS_OFFSET UNITYSDK_OFFSET(0xE799380)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_RESTOREPREVIOUSLYHIDDENNPCS_OFFSET UNITYSDK_OFFSET(0xE7994F0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsMainEntranceSceneControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85052u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NpcMaterialReplacers = 0x40u;
    static constexpr ::std::size_t kField_m_DeskPrefabLoader = 0x48u;
    static constexpr ::std::size_t kField_m_InstantiatedDesks = 0x50u;
    static constexpr ::std::size_t kField_m_OverrideEmotionFace = 0x58u;
    static constexpr ::std::size_t kField_m_HiddenIndices = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE799690u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7980C0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE798270u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_SetupDesks = 0xE798330u;
    static constexpr ::std::uintptr_t kRva_m_ClearDesks = 0xE798C80u;
    static constexpr ::std::uintptr_t kRva_m_SetupNpcs = 0xE7988C0u;
    static constexpr ::std::uintptr_t kRva_m_TryOverrideEyeEmotion = 0xE799120u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE799320u;
    static constexpr ::std::uintptr_t kRva_HideNpcsByNpcIDs = 0xE799380u;
    static constexpr ::std::uintptr_t kRva_m_RestorePreviouslyHiddenNpcs = 0xE7994F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsMainEntranceSceneControl_TypeDefinitionIndex = 85052u;
#pragma pack(push, 1)
class LimaoNewsMainEntranceSceneControl : public ::Sofa::BaseSofaControl {
public:
    ::Il2CppList<::RPG::Client::LevelNpcMaterialReplacer*>* m_NpcMaterialReplacers; // 0x40
    ::RPG::Client::PrefabLoadMeta* m_DeskPrefabLoader; // 0x48
    ::Il2CppList<::UnityEngine::GameObject*>* m_InstantiatedDesks; // 0x50
    ::RPG::Client::CharacterAtlasFace* m_OverrideEmotionFace; // 0x58
    ::Il2CppObject* m_HiddenIndices; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE799690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7980C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE798270u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_SetupDesks = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel*, const ::MethodInfo*);
    struct Hook_m_SetupDesks { static constexpr ::std::uintptr_t rva = 0xE798330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDesks"; using Fn = Fn_m_SetupDesks; };
    ::System::Void m_SetupDesks(::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_SETUPDESKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_SETUPDESKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClearDesks = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearDesks { static constexpr ::std::uintptr_t rva = 0xE798C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClearDesks"; using Fn = Fn_m_ClearDesks; };
    ::System::Void m_ClearDesks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_CLEARDESKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_CLEARDESKS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupNpcs = ::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel*, const ::MethodInfo*);
    struct Hook_m_SetupNpcs { static constexpr ::std::uintptr_t rva = 0xE7988C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupNpcs"; using Fn = Fn_m_SetupNpcs; };
    ::System::Void m_SetupNpcs(::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_SETUPNPCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LimaoNews::LimaoNewsMainEntranceSceneViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_SETUPNPCS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryOverrideEyeEmotion = ::System::Void (*)(void*, ::RPG::Client::LevelNpcMaterialReplacer*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_TryOverrideEyeEmotion { static constexpr ::std::uintptr_t rva = 0xE799120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryOverrideEyeEmotion"; using Fn = Fn_m_TryOverrideEyeEmotion; };
    ::System::Void m_TryOverrideEyeEmotion(::RPG::Client::LevelNpcMaterialReplacer* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_TRYOVERRIDEEYEEMOTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LevelNpcMaterialReplacer*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_TRYOVERRIDEEYEEMOTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE799320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideNpcsByNpcIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_HideNpcsByNpcIDs { static constexpr ::std::uintptr_t rva = 0xE799380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideNpcsByNpcIDs"; using Fn = Fn_HideNpcsByNpcIDs; };
    ::System::Void HideNpcsByNpcIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_HIDENPCSBYNPCIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_HIDENPCSBYNPCIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RestorePreviouslyHiddenNpcs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestorePreviouslyHiddenNpcs { static constexpr ::std::uintptr_t rva = 0xE7994F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestorePreviouslyHiddenNpcs"; using Fn = Fn_m_RestorePreviouslyHiddenNpcs; };
    ::System::Void m_RestorePreviouslyHiddenNpcs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_RESTOREPREVIOUSLYHIDDENNPCS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSMAINENTRANCESCENECONTROL_RESTOREPREVIOUSLYHIDDENNPCS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsMainEntranceSceneControl) == 0x68, "LimaoNewsMainEntranceSceneControl size mismatch");
static_assert(offsetof(LimaoNewsMainEntranceSceneControl, m_NpcMaterialReplacers) == 0x40, "LimaoNewsMainEntranceSceneControl.m_NpcMaterialReplacers offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceSceneControl, m_DeskPrefabLoader) == 0x48, "LimaoNewsMainEntranceSceneControl.m_DeskPrefabLoader offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceSceneControl, m_InstantiatedDesks) == 0x50, "LimaoNewsMainEntranceSceneControl.m_InstantiatedDesks offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceSceneControl, m_OverrideEmotionFace) == 0x58, "LimaoNewsMainEntranceSceneControl.m_OverrideEmotionFace offset mismatch");
static_assert(offsetof(LimaoNewsMainEntranceSceneControl, m_HiddenIndices) == 0x60, "LimaoNewsMainEntranceSceneControl.m_HiddenIndices offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
