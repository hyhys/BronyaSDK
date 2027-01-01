#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5EC760)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5E8BE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5E8C70)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDTEXTS_OFFSET UNITYSDK_OFFSET(0xD5E9490)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDFUNCTIONITEMS_OFFSET UNITYSDK_OFFSET(0xD5EAC30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDSTATES_OFFSET UNITYSDK_OFFSET(0xD5EB660)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDIMAGES_OFFSET UNITYSDK_OFFSET(0xD5EBB20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_RESOLVEHINTSTATE_OFFSET UNITYSDK_OFFSET(0xD5EC280)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDCOMMENTLIST_OFFSET UNITYSDK_OFFSET(0xD5EBFE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5EC310)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct IntelligenceDetailDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88307u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__btnEmptyClose = 0x60u;
    static constexpr ::std::size_t kField__btnClose = 0x68u;
    static constexpr ::std::size_t kField__btnGo = 0x70u;
    static constexpr ::std::size_t kField_m_GoRoot = 0x78u;
    static constexpr ::std::size_t kField__hintState = 0x80u;
    static constexpr ::std::size_t kField__textState = 0x88u;
    static constexpr ::std::size_t kField__textTitle = 0x90u;
    static constexpr ::std::size_t kField__textPostAuthorName = 0x98u;
    static constexpr ::std::size_t kField__textLocation = 0xA0u;
    static constexpr ::std::size_t kField__textTopic = 0xA8u;
    static constexpr ::std::size_t kField__textBody = 0xB0u;
    static constexpr ::std::size_t kField__textCommentCount = 0xB8u;
    static constexpr ::std::size_t kField__textGo = 0xC0u;
    static constexpr ::std::size_t kField__textLikeCount = 0xC8u;
    static constexpr ::std::size_t kField__textCommentFunctionCount = 0xD0u;
    static constexpr ::std::size_t kField__imgPostAuthor = 0xD8u;
    static constexpr ::std::size_t kField__imgPost = 0xE0u;
    static constexpr ::std::size_t kField__btnLike = 0xE8u;
    static constexpr ::std::size_t kField_m_LikeAnimator = 0xF0u;
    static constexpr ::std::size_t kField__commentList = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5EC760u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5E8BE0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindCommands = 0xD5E8C70u;
    static constexpr ::std::uintptr_t kRva_m_BindTexts = 0xD5E9490u;
    static constexpr ::std::uintptr_t kRva_m_BindFunctionItems = 0xD5EAC30u;
    static constexpr ::std::uintptr_t kRva_m_BindStates = 0xD5EB660u;
    static constexpr ::std::uintptr_t kRva_m_BindImages = 0xD5EBB20u;
    static constexpr ::std::uintptr_t kRva_m_ResolveHintState = 0xD5EC280u;
    static constexpr ::std::uintptr_t kRva_m_BindCommentList = 0xD5EBFE0u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5EC310u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntelligenceDetailDialogControl_TypeDefinitionIndex = 88307u;
#pragma pack(push, 1)
class IntelligenceDetailDialogControl : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::ActivityBangboo::View::IntelligenceDetailDialogControl__u_u_O;
    using u_u_c = ::RPG::Client::ActivityBangboo::View::IntelligenceDetailDialogControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _btnEmptyClose; // 0x60
    ::RPG::Client::AnimatorButton* _btnClose; // 0x68
    ::RPG::Client::AnimatorButton* _btnGo; // 0x70
    ::UnityEngine::Transform* m_GoRoot; // 0x78
    ::RPG::Client::UIStateCtrl* _hintState; // 0x80
    ::RPG::Client::LocalizedText* _textState; // 0x88
    ::RPG::Client::LocalizedText* _textTitle; // 0x90
    ::RPG::Client::LocalizedText* _textPostAuthorName; // 0x98
    ::RPG::Client::LocalizedText* _textLocation; // 0xA0
    ::RPG::Client::LocalizedText* _textTopic; // 0xA8
    ::RPG::Client::LocalizedText* _textBody; // 0xB0
    ::RPG::Client::LocalizedText* _textCommentCount; // 0xB8
    ::RPG::Client::LocalizedText* _textGo; // 0xC0
    ::RPG::Client::LocalizedText* _textLikeCount; // 0xC8
    ::RPG::Client::LocalizedText* _textCommentFunctionCount; // 0xD0
    ::UnityEngine::UI::Image* _imgPostAuthor; // 0xD8
    ::UnityEngine::UI::Image* _imgPost; // 0xE0
    ::RPG::Client::AnimatorButton* _btnLike; // 0xE8
    ::UnityEngine::Animator* m_LikeAnimator; // 0xF0
    ::RPG::Client::ListView* _commentList; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5EC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5E8BE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindCommands = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCommands { static constexpr ::std::uintptr_t rva = 0xD5E8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCommands"; using Fn = Fn_m_BindCommands; };
    ::System::Void m_BindCommands(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDCOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDCOMMANDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindTexts = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTexts { static constexpr ::std::uintptr_t rva = 0xD5E9490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTexts"; using Fn = Fn_m_BindTexts; };
    ::System::Void m_BindTexts(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindFunctionItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindFunctionItems { static constexpr ::std::uintptr_t rva = 0xD5EAC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindFunctionItems"; using Fn = Fn_m_BindFunctionItems; };
    ::System::Void m_BindFunctionItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDFUNCTIONITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDFUNCTIONITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindStates = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindStates { static constexpr ::std::uintptr_t rva = 0xD5EB660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStates"; using Fn = Fn_m_BindStates; };
    ::System::Void m_BindStates(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDSTATES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindImages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindImages { static constexpr ::std::uintptr_t rva = 0xD5EBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindImages"; using Fn = Fn_m_BindImages; };
    ::System::Void m_BindImages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDIMAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDIMAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResolveHintState = ::System::String* (*)(::RPG::Client::ActivityBangboo::ViewModel::IntelligenceHintState, const ::MethodInfo*);
    struct Hook_m_ResolveHintState { static constexpr ::std::uintptr_t rva = 0xD5EC280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveHintState"; using Fn = Fn_m_ResolveHintState; };
    static ::System::String* m_ResolveHintState(::RPG::Client::ActivityBangboo::ViewModel::IntelligenceHintState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_RESOLVEHINTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::ActivityBangboo::ViewModel::IntelligenceHintState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_RESOLVEHINTSTATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_BindCommentList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCommentList { static constexpr ::std::uintptr_t rva = 0xD5EBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCommentList"; using Fn = Fn_m_BindCommentList; };
    ::System::Void m_BindCommentList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDCOMMENTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_BINDCOMMENTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5EC310u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILDIALOGCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntelligenceDetailDialogControl) == 0x100, "IntelligenceDetailDialogControl size mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _btnEmptyClose) == 0x60, "IntelligenceDetailDialogControl._btnEmptyClose offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _btnClose) == 0x68, "IntelligenceDetailDialogControl._btnClose offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _btnGo) == 0x70, "IntelligenceDetailDialogControl._btnGo offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, m_GoRoot) == 0x78, "IntelligenceDetailDialogControl.m_GoRoot offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _hintState) == 0x80, "IntelligenceDetailDialogControl._hintState offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textState) == 0x88, "IntelligenceDetailDialogControl._textState offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textTitle) == 0x90, "IntelligenceDetailDialogControl._textTitle offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textPostAuthorName) == 0x98, "IntelligenceDetailDialogControl._textPostAuthorName offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textLocation) == 0xA0, "IntelligenceDetailDialogControl._textLocation offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textTopic) == 0xA8, "IntelligenceDetailDialogControl._textTopic offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textBody) == 0xB0, "IntelligenceDetailDialogControl._textBody offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textCommentCount) == 0xB8, "IntelligenceDetailDialogControl._textCommentCount offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textGo) == 0xC0, "IntelligenceDetailDialogControl._textGo offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textLikeCount) == 0xC8, "IntelligenceDetailDialogControl._textLikeCount offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _textCommentFunctionCount) == 0xD0, "IntelligenceDetailDialogControl._textCommentFunctionCount offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _imgPostAuthor) == 0xD8, "IntelligenceDetailDialogControl._imgPostAuthor offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _imgPost) == 0xE0, "IntelligenceDetailDialogControl._imgPost offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _btnLike) == 0xE8, "IntelligenceDetailDialogControl._btnLike offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, m_LikeAnimator) == 0xF0, "IntelligenceDetailDialogControl.m_LikeAnimator offset mismatch");
static_assert(offsetof(IntelligenceDetailDialogControl, _commentList) == 0xF8, "IntelligenceDetailDialogControl._commentList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
