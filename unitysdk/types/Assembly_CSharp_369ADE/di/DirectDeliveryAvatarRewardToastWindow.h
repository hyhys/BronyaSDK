#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaWindow.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCC6A0)
#define RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFCC780)
#define RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFCCBA0)

namespace RPG::Client::DirectDeliveryNotice {
namespace offsets {
struct DirectDeliveryAvatarRewardToastWindow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85946u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarInfoView = 0x68u;
    static constexpr ::std::size_t kField_m_BtnCollect = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCC6A0u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDFCC780u;
    static constexpr int kSlot_m_OnBindViewModel = 14;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFCCBA0u;
    static constexpr int kSlot_m_OnInitializeComponent = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DirectDeliveryAvatarRewardToastWindow_TypeDefinitionIndex = 85946u;
#pragma pack(push, 1)
class DirectDeliveryAvatarRewardToastWindow : public ::Sofa::BaseSofaWindow {
public:
    using u_u_c = ::RPG::Client::DirectDeliveryNotice::DirectDeliveryAvatarRewardToastWindow__u_u_c;
    ::RPG::Client::DirectDeliveryNotice::ActivityAvatarInfoControl* m_AvatarInfoView; // 0x68
    ::UnityEngine::UI::Button* m_BtnCollect; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNotice::DirectDeliveryAvatarRewardToastViewModel*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::DirectDeliveryNotice::DirectDeliveryAvatarRewardToastViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DirectDeliveryNotice::DirectDeliveryAvatarRewardToastViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDFCC780u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFCCBA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_DIRECTDELIVERYAVATARREWARDTOASTWINDOW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DirectDeliveryAvatarRewardToastWindow) == 0x78, "DirectDeliveryAvatarRewardToastWindow size mismatch");
static_assert(offsetof(DirectDeliveryAvatarRewardToastWindow, m_AvatarInfoView) == 0x68, "DirectDeliveryAvatarRewardToastWindow.m_AvatarInfoView offset mismatch");
static_assert(offsetof(DirectDeliveryAvatarRewardToastWindow, m_BtnCollect) == 0x70, "DirectDeliveryAvatarRewardToastWindow.m_BtnCollect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DirectDeliveryNotice
