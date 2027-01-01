#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7877F0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7866E0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE786800)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_SETUPDECO_OFFSET UNITYSDK_OFFSET(0xE787040)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsInterviewControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85073u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PrefabSwitcher = 0x40u;
    static constexpr ::std::size_t kField_m_Btn = 0x48u;
    static constexpr ::std::size_t kField_m_InterviewImage = 0x50u;
    static constexpr ::std::size_t kField_m_InterviewTitle = 0x58u;
    static constexpr ::std::size_t kField_m_InterviewIntro = 0x60u;
    static constexpr ::std::size_t kField_m_DecoPrefabLoad = 0x68u;
    static constexpr ::std::size_t kField_m_DecoPrefabs = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7877F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7866E0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE786800u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_SetupDeco = 0xE787040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsInterviewControl_TypeDefinitionIndex = 85073u;
#pragma pack(push, 1)
class LimaoNewsInterviewControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsInterviewControl__u_u_c;
    ::RPG::Client::MonoPrefabSwitcher* m_PrefabSwitcher; // 0x40
    ::RPG::Client::AnimatorButton* m_Btn; // 0x48
    ::UnityEngine::UI::Image* m_InterviewImage; // 0x50
    ::UnityEngine::UI::Text* m_InterviewTitle; // 0x58
    ::UnityEngine::UI::Text* m_InterviewIntro; // 0x60
    ::RPG::Client::PrefabLoadMeta* m_DecoPrefabLoad; // 0x68
    ::Il2CppDictionary<::System::Int32, ::UnityEngine::Transform*>* m_DecoPrefabs; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7877F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7866E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE786800u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_SetupDeco = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupDeco { static constexpr ::std::uintptr_t rva = 0xE787040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupDeco"; using Fn = Fn_m_SetupDeco; };
    ::System::Void m_SetupDeco(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_SETUPDECO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERVIEWCONTROL_SETUPDECO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsInterviewControl) == 0x78, "LimaoNewsInterviewControl size mismatch");
static_assert(offsetof(LimaoNewsInterviewControl, m_PrefabSwitcher) == 0x40, "LimaoNewsInterviewControl.m_PrefabSwitcher offset mismatch");
static_assert(offsetof(LimaoNewsInterviewControl, m_Btn) == 0x48, "LimaoNewsInterviewControl.m_Btn offset mismatch");
static_assert(offsetof(LimaoNewsInterviewControl, m_InterviewImage) == 0x50, "LimaoNewsInterviewControl.m_InterviewImage offset mismatch");
static_assert(offsetof(LimaoNewsInterviewControl, m_InterviewTitle) == 0x58, "LimaoNewsInterviewControl.m_InterviewTitle offset mismatch");
static_assert(offsetof(LimaoNewsInterviewControl, m_InterviewIntro) == 0x60, "LimaoNewsInterviewControl.m_InterviewIntro offset mismatch");
static_assert(offsetof(LimaoNewsInterviewControl, m_DecoPrefabLoad) == 0x68, "LimaoNewsInterviewControl.m_DecoPrefabLoad offset mismatch");
static_assert(offsetof(LimaoNewsInterviewControl, m_DecoPrefabs) == 0x70, "LimaoNewsInterviewControl.m_DecoPrefabs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
