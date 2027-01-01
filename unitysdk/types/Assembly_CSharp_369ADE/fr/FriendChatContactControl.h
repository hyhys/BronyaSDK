#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8BDA20)
#define RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xF8BD2F0)

namespace RPG::Client::Ui::Samples {
namespace offsets {
struct FriendChatContactControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76790u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarImage = 0x60u;
    static constexpr ::std::size_t kField_m_NameText = 0x68u;
    static constexpr ::std::size_t kField_m_LevelText = 0x70u;
    static constexpr ::std::size_t kField_m_UnreadButton = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8BDA20u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xF8BD2F0u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FriendChatContactControl_TypeDefinitionIndex = 76790u;
#pragma pack(push, 1)
class FriendChatContactControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::Ui::Samples::FriendChatContactControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::UI::Image* m_AvatarImage; // 0x60
    ::RPG::Client::LocalizedText* m_NameText; // 0x68
    ::RPG::Client::LocalizedText* m_LevelText; // 0x70
    ::RPG::UINavigation::UINavigationButton* m_UnreadButton; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8BDA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xF8BD2F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI_SAMPLES_FRIENDCHATCONTACTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FriendChatContactControl) == 0x80, "FriendChatContactControl size mismatch");
static_assert(offsetof(FriendChatContactControl, m_AvatarImage) == 0x60, "FriendChatContactControl.m_AvatarImage offset mismatch");
static_assert(offsetof(FriendChatContactControl, m_NameText) == 0x68, "FriendChatContactControl.m_NameText offset mismatch");
static_assert(offsetof(FriendChatContactControl, m_LevelText) == 0x70, "FriendChatContactControl.m_LevelText offset mismatch");
static_assert(offsetof(FriendChatContactControl, m_UnreadButton) == 0x78, "FriendChatContactControl.m_UnreadButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Ui::Samples
