#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDFCBE20)
#define RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFCAF20)
#define RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFCBD20)

namespace RPG::Client::DirectDeliveryNotice {
namespace offsets {
struct ActivityAvatarInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85944u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImgDamageType = 0x40u;
    static constexpr ::std::size_t kField_m_TextAvatarName = 0x48u;
    static constexpr ::std::size_t kField_m_BtnAvatarDetail = 0x50u;
    static constexpr ::std::size_t kField_m_ImgProfessionIcon = 0x58u;
    static constexpr ::std::size_t kField_m_TxtProfessionName = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFCBE20u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDFCAF20u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFCBD20u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityAvatarInfoControl_TypeDefinitionIndex = 85944u;
#pragma pack(push, 1)
class ActivityAvatarInfoControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::DirectDeliveryNotice::ActivityAvatarInfoControl__u_u_c;
    ::UnityEngine::UI::Image* m_ImgDamageType; // 0x40
    ::UnityEngine::UI::Text* m_TextAvatarName; // 0x48
    ::UnityEngine::UI::Button* m_BtnAvatarDetail; // 0x50
    ::UnityEngine::UI::Image* m_ImgProfessionIcon; // 0x58
    ::UnityEngine::UI::Text* m_TxtProfessionName; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFCBE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDFCAF20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFCBD20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIRECTDELIVERYNOTICE_ACTIVITYAVATARINFOCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityAvatarInfoControl) == 0x68, "ActivityAvatarInfoControl size mismatch");
static_assert(offsetof(ActivityAvatarInfoControl, m_ImgDamageType) == 0x40, "ActivityAvatarInfoControl.m_ImgDamageType offset mismatch");
static_assert(offsetof(ActivityAvatarInfoControl, m_TextAvatarName) == 0x48, "ActivityAvatarInfoControl.m_TextAvatarName offset mismatch");
static_assert(offsetof(ActivityAvatarInfoControl, m_BtnAvatarDetail) == 0x50, "ActivityAvatarInfoControl.m_BtnAvatarDetail offset mismatch");
static_assert(offsetof(ActivityAvatarInfoControl, m_ImgProfessionIcon) == 0x58, "ActivityAvatarInfoControl.m_ImgProfessionIcon offset mismatch");
static_assert(offsetof(ActivityAvatarInfoControl, m_TxtProfessionName) == 0x60, "ActivityAvatarInfoControl.m_TxtProfessionName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DirectDeliveryNotice
