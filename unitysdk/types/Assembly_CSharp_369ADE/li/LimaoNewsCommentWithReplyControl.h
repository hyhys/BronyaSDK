#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE77FA90)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xE77EF70)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE77F150)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_SETSHOWLINENODE_OFFSET UNITYSDK_OFFSET(0xE77CEC0)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_PLAYFADEINANIMATION_OFFSET UNITYSDK_OFFSET(0xE77F520)
#define RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONNEWSUBCOMMENT_OFFSET UNITYSDK_OFFSET(0xE77F6D0)

namespace RPG::Client::LimaoNews {
namespace offsets {
struct LimaoNewsCommentWithReplyControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85041u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animation = 0x40u;
    static constexpr ::std::size_t kField_m_ImageUser = 0x48u;
    static constexpr ::std::size_t kField_m_TextUserName = 0x50u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x58u;
    static constexpr ::std::size_t kField_m_NodeTagBanned = 0x60u;
    static constexpr ::std::size_t kField_m_NodeTagOfficial = 0x68u;
    static constexpr ::std::size_t kField_m_NodeLine = 0x70u;
    static constexpr ::std::size_t kField_m_NodeSubComment = 0x78u;
    static constexpr ::std::size_t kField_m_ListSubComments = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE77FA90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xE77EF70u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE77F150u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SetShowLineNode = 0xE77CEC0u;
    static constexpr ::std::uintptr_t kRva_m_PlayFadeInAnimation = 0xE77F520u;
    static constexpr ::std::uintptr_t kRva_m_OnNewSubComment = 0xE77F6D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimaoNewsCommentWithReplyControl_TypeDefinitionIndex = 85041u;
#pragma pack(push, 1)
class LimaoNewsCommentWithReplyControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::LimaoNews::LimaoNewsCommentWithReplyControl__u_u_c_u_DisplayClass3_0;
    ::UnityEngine::Animation* m_Animation; // 0x40
    ::UnityEngine::UI::Image* m_ImageUser; // 0x48
    ::UnityEngine::UI::Text* m_TextUserName; // 0x50
    ::UnityEngine::UI::Text* m_TextDesc; // 0x58
    ::UnityEngine::Transform* m_NodeTagBanned; // 0x60
    ::UnityEngine::Transform* m_NodeTagOfficial; // 0x68
    ::UnityEngine::Transform* m_NodeLine; // 0x70
    ::UnityEngine::Transform* m_NodeSubComment; // 0x78
    ::RPG::Client::StaticListView* m_ListSubComments; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE77FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xE77EF70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE77F150u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetShowLineNode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowLineNode { static constexpr ::std::uintptr_t rva = 0xE77CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowLineNode"; using Fn = Fn_SetShowLineNode; };
    ::System::Void SetShowLineNode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_SETSHOWLINENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_SETSHOWLINENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayFadeInAnimation = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayFadeInAnimation { static constexpr ::std::uintptr_t rva = 0xE77F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayFadeInAnimation"; using Fn = Fn_m_PlayFadeInAnimation; };
    ::System::Void m_PlayFadeInAnimation(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_PLAYFADEINANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_PLAYFADEINANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnNewSubComment = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnNewSubComment { static constexpr ::std::uintptr_t rva = 0xE77F6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNewSubComment"; using Fn = Fn_m_OnNewSubComment; };
    ::RPG::Client::StaticListViewItem* m_OnNewSubComment(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONNEWSUBCOMMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIMAONEWS_LIMAONEWSCOMMENTWITHREPLYCONTROL_ONNEWSUBCOMMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimaoNewsCommentWithReplyControl) == 0x88, "LimaoNewsCommentWithReplyControl size mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_Animation) == 0x40, "LimaoNewsCommentWithReplyControl.m_Animation offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_ImageUser) == 0x48, "LimaoNewsCommentWithReplyControl.m_ImageUser offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_TextUserName) == 0x50, "LimaoNewsCommentWithReplyControl.m_TextUserName offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_TextDesc) == 0x58, "LimaoNewsCommentWithReplyControl.m_TextDesc offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_NodeTagBanned) == 0x60, "LimaoNewsCommentWithReplyControl.m_NodeTagBanned offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_NodeTagOfficial) == 0x68, "LimaoNewsCommentWithReplyControl.m_NodeTagOfficial offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_NodeLine) == 0x70, "LimaoNewsCommentWithReplyControl.m_NodeLine offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_NodeSubComment) == 0x78, "LimaoNewsCommentWithReplyControl.m_NodeSubComment offset mismatch");
static_assert(offsetof(LimaoNewsCommentWithReplyControl, m_ListSubComments) == 0x80, "LimaoNewsCommentWithReplyControl.m_ListSubComments offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LimaoNews
