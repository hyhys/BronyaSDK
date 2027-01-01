#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BF720)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xF8BDBA0)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct FriendChatPageSampleControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76793u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabView = 0x60u;
    static constexpr ::std::size_t kField_m_ListView = 0x68u;
    static constexpr ::std::size_t kField_m_Title = 0x70u;
    static constexpr ::std::size_t kField_m_RenameFirstContactButton = 0x78u;
    static constexpr ::std::size_t kField_m_AddContactButton = 0x80u;
    static constexpr ::std::size_t kField_m_RemoveLastContactButton = 0x88u;
    static constexpr ::std::size_t kField_m_ScrollToLastContactButton = 0x90u;
    static constexpr ::std::size_t kField_m_ScrollToItemDuration = 0x98u;
    static constexpr ::std::size_t kField_m_PreviousTabButton = 0xA0u;
    static constexpr ::std::size_t kField_m_NextTabButton = 0xA8u;
    static constexpr ::std::size_t kField_m_TopBarControl = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BF720u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xF8BDBA0u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendChatPageSampleControl_TypeDefinitionIndex = 76793u;
#pragma pack(push, 1)
class FriendChatPageSampleControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Ui::Samples::FriendChatPageSampleControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::TabView* m_TabView; // 0x60
    ::RPG::Client::ListView* m_ListView; // 0x68
    ::RPG::Client::LocalizedText* m_Title; // 0x70
    ::RPG::Client::AnimatorButton* m_RenameFirstContactButton; // 0x78
    ::RPG::Client::AnimatorButton* m_AddContactButton; // 0x80
    ::RPG::Client::AnimatorButton* m_RemoveLastContactButton; // 0x88
    ::RPG::Client::AnimatorButton* m_ScrollToLastContactButton; // 0x90
    ::System::Single m_ScrollToItemDuration; // 0x98
    ::std::uint8_t _pad_0x9C[0x4];
    ::RPG::Client::AnimatorButton* m_PreviousTabButton; // 0xA0
    ::RPG::Client::AnimatorButton* m_NextTabButton; // 0xA8
    ::RPG::Client::ResBar::TopBarControl* m_TopBarControl; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xF8BDBA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATPAGESAMPLECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendChatPageSampleControl) == 0xB8, "FriendChatPageSampleControl size mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_TabView) == 0x60, "FriendChatPageSampleControl.m_TabView offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_ListView) == 0x68, "FriendChatPageSampleControl.m_ListView offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_Title) == 0x70, "FriendChatPageSampleControl.m_Title offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_RenameFirstContactButton) == 0x78, "FriendChatPageSampleControl.m_RenameFirstContactButton offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_AddContactButton) == 0x80, "FriendChatPageSampleControl.m_AddContactButton offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_RemoveLastContactButton) == 0x88, "FriendChatPageSampleControl.m_RemoveLastContactButton offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_ScrollToLastContactButton) == 0x90, "FriendChatPageSampleControl.m_ScrollToLastContactButton offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_ScrollToItemDuration) == 0x98, "FriendChatPageSampleControl.m_ScrollToItemDuration offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_PreviousTabButton) == 0xA0, "FriendChatPageSampleControl.m_PreviousTabButton offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_NextTabButton) == 0xA8, "FriendChatPageSampleControl.m_NextTabButton offset mismatch");
static_assert(offsetof(FriendChatPageSampleControl, m_TopBarControl) == 0xB0, "FriendChatPageSampleControl.m_TopBarControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
