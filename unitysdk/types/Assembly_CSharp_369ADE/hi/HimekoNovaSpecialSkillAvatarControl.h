#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xE6FC6A0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_GET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xE6FB9E0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_SET_TYPEDDATACONTEXT_OFFSET UNITYSDK_OFFSET(0xE6FBA90)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_GET_ISSHOWHINT_OFFSET UNITYSDK_OFFSET(0xE6FBAE0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_SET_ISSHOWHINT_OFFSET UNITYSDK_OFFSET(0xE6FBB20)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xE6FBB80)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_ONCLICKOUTSIDE_OFFSET UNITYSDK_OFFSET(0xE6FC510)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillAvatarControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85174u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsShowHint = 0x40u;
    static constexpr ::std::size_t kField_m_ImgAvatar = 0x48u;
    static constexpr ::std::size_t kField_m_BtnHint = 0x50u;
    static constexpr ::std::size_t kField_m_NodeHint = 0x58u;
    static constexpr ::std::size_t kField_m_TextAvatarName = 0x60u;
    static constexpr ::std::size_t kField_m_MonoClickOutsideDetect = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6FC6A0u;
    static constexpr ::std::uintptr_t kRva_get_TypedDataContext = 0xE6FB9E0u;
    static constexpr ::std::uintptr_t kRva_set_TypedDataContext = 0xE6FBA90u;
    static constexpr ::std::uintptr_t kRva_get_IsShowHint = 0xE6FBAE0u;
    static constexpr ::std::uintptr_t kRva_set_IsShowHint = 0xE6FBB20u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xE6FBB80u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnClickOutSide = 0xE6FC510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillAvatarControl_TypeDefinitionIndex = 85174u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillAvatarControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillAvatarControl__u_u_c;
    ::System::Boolean m_IsShowHint; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::UI::Image* m_ImgAvatar; // 0x48
    ::RPG::Client::AnimatorButton* m_BtnHint; // 0x50
    ::UnityEngine::RectTransform* m_NodeHint; // 0x58
    ::RPG::Client::LocalizedText* m_TextAvatarName; // 0x60
    ::RPG::Client::MonoClickOutsideDetect* m_MonoClickOutsideDetect; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6FC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TypedDataContext = ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xE6FB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TypedDataContext"; using Fn = Fn_get_TypedDataContext; };
    ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillAvatarViewModel* get_TypedDataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_GET_TYPEDDATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_GET_TYPEDDATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TypedDataContext = ::System::Void (*)(void*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillAvatarViewModel*, const ::MethodInfo*);
    struct Hook_set_TypedDataContext { static constexpr ::std::uintptr_t rva = 0xE6FBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TypedDataContext"; using Fn = Fn_set_TypedDataContext; };
    ::System::Void set_TypedDataContext(::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_SET_TYPEDDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::HimekoNovaSpecialSkill::HimekoNovaSpecialSkillAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_SET_TYPEDDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShowHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowHint { static constexpr ::std::uintptr_t rva = 0xE6FBAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowHint"; using Fn = Fn_get_IsShowHint; };
    ::System::Boolean get_IsShowHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_GET_ISSHOWHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_GET_ISSHOWHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowHint { static constexpr ::std::uintptr_t rva = 0xE6FBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowHint"; using Fn = Fn_set_IsShowHint; };
    ::System::Void set_IsShowHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_SET_ISSHOWHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_SET_ISSHOWHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xE6FBB80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnClickOutSide = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnClickOutSide { static constexpr ::std::uintptr_t rva = 0xE6FC510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickOutSide"; using Fn = Fn_m_OnClickOutSide; };
    ::System::Void m_OnClickOutSide(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_ONCLICKOUTSIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARCONTROL_ONCLICKOUTSIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillAvatarControl) == 0x70, "HimekoNovaSpecialSkillAvatarControl size mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarControl, m_IsShowHint) == 0x40, "HimekoNovaSpecialSkillAvatarControl.m_IsShowHint offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarControl, m_ImgAvatar) == 0x48, "HimekoNovaSpecialSkillAvatarControl.m_ImgAvatar offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarControl, m_BtnHint) == 0x50, "HimekoNovaSpecialSkillAvatarControl.m_BtnHint offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarControl, m_NodeHint) == 0x58, "HimekoNovaSpecialSkillAvatarControl.m_NodeHint offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarControl, m_TextAvatarName) == 0x60, "HimekoNovaSpecialSkillAvatarControl.m_TextAvatarName offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarControl, m_MonoClickOutsideDetect) == 0x68, "HimekoNovaSpecialSkillAvatarControl.m_MonoClickOutsideDetect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill
