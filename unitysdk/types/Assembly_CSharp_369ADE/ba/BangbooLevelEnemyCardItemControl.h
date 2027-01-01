#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D4F60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5D3F70)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooLevelEnemyCardItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88281u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cardButton = 0x60u;
    static constexpr ::std::size_t kField_m_CardNavigation = 0x68u;
    static constexpr ::std::size_t kField__imgAvatar = 0x70u;
    static constexpr ::std::size_t kField__nameText = 0x78u;
    static constexpr ::std::size_t kField__newTag = 0x80u;
    static constexpr ::std::size_t kField_m_ScrollIntoViewTarget = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5D4F60u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5D3F70u;
    static constexpr int kSlot_m_Binding = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooLevelEnemyCardItemControl_TypeDefinitionIndex = 88281u;
#pragma pack(push, 1)
class BangbooLevelEnemyCardItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooLevelEnemyCardItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _cardButton; // 0x60
    ::RPG::UINavigation::UINavigationButton* m_CardNavigation; // 0x68
    ::UnityEngine::UI::Image* _imgAvatar; // 0x70
    ::RPG::Client::LocalizedText* _nameText; // 0x78
    ::UnityEngine::Transform* _newTag; // 0x80
    ::RPG::Client::UIScrollIntoViewTarget* m_ScrollIntoViewTarget; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5D4F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5D3F70u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELENEMYCARDITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooLevelEnemyCardItemControl) == 0x90, "BangbooLevelEnemyCardItemControl size mismatch");
static_assert(offsetof(BangbooLevelEnemyCardItemControl, _cardButton) == 0x60, "BangbooLevelEnemyCardItemControl._cardButton offset mismatch");
static_assert(offsetof(BangbooLevelEnemyCardItemControl, m_CardNavigation) == 0x68, "BangbooLevelEnemyCardItemControl.m_CardNavigation offset mismatch");
static_assert(offsetof(BangbooLevelEnemyCardItemControl, _imgAvatar) == 0x70, "BangbooLevelEnemyCardItemControl._imgAvatar offset mismatch");
static_assert(offsetof(BangbooLevelEnemyCardItemControl, _nameText) == 0x78, "BangbooLevelEnemyCardItemControl._nameText offset mismatch");
static_assert(offsetof(BangbooLevelEnemyCardItemControl, _newTag) == 0x80, "BangbooLevelEnemyCardItemControl._newTag offset mismatch");
static_assert(offsetof(BangbooLevelEnemyCardItemControl, m_ScrollIntoViewTarget) == 0x88, "BangbooLevelEnemyCardItemControl.m_ScrollIntoViewTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
