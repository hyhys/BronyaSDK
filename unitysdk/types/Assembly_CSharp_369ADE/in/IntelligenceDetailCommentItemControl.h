#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5E8920)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5E7D30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5E86A0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct IntelligenceDetailCommentItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88305u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__state = 0x60u;
    static constexpr ::std::size_t kField__imgAuthor = 0x68u;
    static constexpr ::std::size_t kField__textAuthorName = 0x70u;
    static constexpr ::std::size_t kField__textBody = 0x78u;
    static constexpr ::std::size_t kField__subCommentList = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5E8920u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5E7D30u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5E86A0u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntelligenceDetailCommentItemControl_TypeDefinitionIndex = 88305u;
#pragma pack(push, 1)
class IntelligenceDetailCommentItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::IntelligenceDetailCommentItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIStateCtrl* _state; // 0x60
    ::UnityEngine::UI::Image* _imgAuthor; // 0x68
    ::RPG::Client::LocalizedText* _textAuthorName; // 0x70
    ::RPG::Client::LocalizedText* _textBody; // 0x78
    ::RPG::Client::ListView* _subCommentList; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5E8920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5E7D30u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5E86A0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCEDETAILCOMMENTITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntelligenceDetailCommentItemControl) == 0x88, "IntelligenceDetailCommentItemControl size mismatch");
static_assert(offsetof(IntelligenceDetailCommentItemControl, _state) == 0x60, "IntelligenceDetailCommentItemControl._state offset mismatch");
static_assert(offsetof(IntelligenceDetailCommentItemControl, _imgAuthor) == 0x68, "IntelligenceDetailCommentItemControl._imgAuthor offset mismatch");
static_assert(offsetof(IntelligenceDetailCommentItemControl, _textAuthorName) == 0x70, "IntelligenceDetailCommentItemControl._textAuthorName offset mismatch");
static_assert(offsetof(IntelligenceDetailCommentItemControl, _textBody) == 0x78, "IntelligenceDetailCommentItemControl._textBody offset mismatch");
static_assert(offsetof(IntelligenceDetailCommentItemControl, _subCommentList) == 0x80, "IntelligenceDetailCommentItemControl._subCommentList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
