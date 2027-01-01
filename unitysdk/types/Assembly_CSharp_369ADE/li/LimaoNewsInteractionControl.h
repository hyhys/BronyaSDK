#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE785B00)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE785380)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE785460)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsInteractionControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85043u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnLike = 0x40u;
    static constexpr ::std::size_t kField_m_AnimtorLike = 0x48u;
    static constexpr ::std::size_t kField_m_TextLikeNum = 0x50u;
    static constexpr ::std::size_t kField_m_TextCommentNum = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE785B00u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE785380u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE785460u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsInteractionControl_TypeDefinitionIndex = 85043u;
#pragma pack(push, 1)
class LimaoNewsInteractionControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::LimaoNews::LimaoNewsInteractionControl__u_u_c;
    ::RPG::Client::AnimatorButton* m_BtnLike; // 0x40
    ::UnityEngine::Animator* m_AnimtorLike; // 0x48
    ::UnityEngine::UI::Text* m_TextLikeNum; // 0x50
    ::UnityEngine::UI::Text* m_TextCommentNum; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE785B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE785380u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE785460u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSINTERACTIONCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsInteractionControl) == 0x60, "LimaoNewsInteractionControl size mismatch");
static_assert(offsetof(LimaoNewsInteractionControl, m_BtnLike) == 0x40, "LimaoNewsInteractionControl.m_BtnLike offset mismatch");
static_assert(offsetof(LimaoNewsInteractionControl, m_AnimtorLike) == 0x48, "LimaoNewsInteractionControl.m_AnimtorLike offset mismatch");
static_assert(offsetof(LimaoNewsInteractionControl, m_TextLikeNum) == 0x50, "LimaoNewsInteractionControl.m_TextLikeNum offset mismatch");
static_assert(offsetof(LimaoNewsInteractionControl, m_TextCommentNum) == 0x58, "LimaoNewsInteractionControl.m_TextCommentNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
