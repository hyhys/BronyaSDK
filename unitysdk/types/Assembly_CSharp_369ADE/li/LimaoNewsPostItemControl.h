#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE7B9440)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE7B8E00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE7B8F20)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsPostItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85085u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Btn = 0x40u;
    static constexpr ::std::size_t kField_m_PostTitle = 0x48u;
    static constexpr ::std::size_t kField_m_PostDesc = 0x50u;
    static constexpr ::std::size_t kField_m_InteractionControl = 0x58u;
    static constexpr ::std::size_t kField_m_UserImage = 0x60u;
    static constexpr ::std::size_t kField_m_UserName = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7B9440u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE7B8E00u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE7B8F20u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsPostItemControl_TypeDefinitionIndex = 85085u;
#pragma pack(push, 1)
class LimaoNewsPostItemControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsPostItemControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_Btn; // 0x40
    ::UnityEngine::UI::Text* m_PostTitle; // 0x48
    ::UnityEngine::UI::Text* m_PostDesc; // 0x50
    ::RPG::Client::LimaoNews::LimaoNewsInteractionControl* m_InteractionControl; // 0x58
    ::UnityEngine::UI::Image* m_UserImage; // 0x60
    ::UnityEngine::UI::Text* m_UserName; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7B9440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE7B8E00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE7B8F20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSPOSTITEMCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsPostItemControl) == 0x70, "LimaoNewsPostItemControl size mismatch");
static_assert(offsetof(LimaoNewsPostItemControl, m_Btn) == 0x40, "LimaoNewsPostItemControl.m_Btn offset mismatch");
static_assert(offsetof(LimaoNewsPostItemControl, m_PostTitle) == 0x48, "LimaoNewsPostItemControl.m_PostTitle offset mismatch");
static_assert(offsetof(LimaoNewsPostItemControl, m_PostDesc) == 0x50, "LimaoNewsPostItemControl.m_PostDesc offset mismatch");
static_assert(offsetof(LimaoNewsPostItemControl, m_InteractionControl) == 0x58, "LimaoNewsPostItemControl.m_InteractionControl offset mismatch");
static_assert(offsetof(LimaoNewsPostItemControl, m_UserImage) == 0x60, "LimaoNewsPostItemControl.m_UserImage offset mismatch");
static_assert(offsetof(LimaoNewsPostItemControl, m_UserName) == 0x68, "LimaoNewsPostItemControl.m_UserName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
