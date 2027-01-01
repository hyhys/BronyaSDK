#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7C27D0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7C2400)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7C2500)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsStateTagControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85049u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NodeUnSearch = 0x40u;
    static constexpr ::std::size_t kField_m_NodeInProgress = 0x48u;
    static constexpr ::std::size_t kField_m_NodeFinish = 0x50u;
    static constexpr ::std::size_t kField_m_NodePublish = 0x58u;
    static constexpr ::std::size_t kField_m_RewardNumControl = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7C27D0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7C2400u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7C2500u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsStateTagControl_TypeDefinitionIndex = 85049u;
#pragma pack(push, 1)
class LimaoNewsStateTagControl : public ::Sofa::BaseSofaControl {
public:
    ::UnityEngine::Transform* m_NodeUnSearch; // 0x40
    ::UnityEngine::Transform* m_NodeInProgress; // 0x48
    ::UnityEngine::Transform* m_NodeFinish; // 0x50
    ::UnityEngine::Transform* m_NodePublish; // 0x58
    ::RPG::Client::LimaoNews::LimaoNewsRewardNumControl* m_RewardNumControl; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7C27D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7C2400u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7C2500u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSSTATETAGCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsStateTagControl) == 0x68, "LimaoNewsStateTagControl size mismatch");
static_assert(offsetof(LimaoNewsStateTagControl, m_NodeUnSearch) == 0x40, "LimaoNewsStateTagControl.m_NodeUnSearch offset mismatch");
static_assert(offsetof(LimaoNewsStateTagControl, m_NodeInProgress) == 0x48, "LimaoNewsStateTagControl.m_NodeInProgress offset mismatch");
static_assert(offsetof(LimaoNewsStateTagControl, m_NodeFinish) == 0x50, "LimaoNewsStateTagControl.m_NodeFinish offset mismatch");
static_assert(offsetof(LimaoNewsStateTagControl, m_NodePublish) == 0x58, "LimaoNewsStateTagControl.m_NodePublish offset mismatch");
static_assert(offsetof(LimaoNewsStateTagControl, m_RewardNumControl) == 0x60, "LimaoNewsStateTagControl.m_RewardNumControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
