#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE6FC9E0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xE6FC720)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARICON_OFFSET UNITYSDK_OFFSET(0xE6FC730)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARNAME_OFFSET UNITYSDK_OFFSET(0xE6FC740)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_ISSHOWHINT_OFFSET UNITYSDK_OFFSET(0xE6FC750)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SET_ISSHOWHINT_OFFSET UNITYSDK_OFFSET(0xE6FC790)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SETDONTSHOWHINT_OFFSET UNITYSDK_OFFSET(0xE6FC5F0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_SWITCHSHOWHINTCMD_OFFSET UNITYSDK_OFFSET(0xE6FC820)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SWITCHSHOWHINT_OFFSET UNITYSDK_OFFSET(0xE6FC8E0)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillAvatarViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85181u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SwitchShowHintCmd = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarName_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AvatarIcon_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_IsShowHint = 0x38u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE6FC9E0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xE6FC720u;
    static constexpr ::std::uintptr_t kRva_get_AvatarIcon = 0xE6FC730u;
    static constexpr ::std::uintptr_t kRva_get_AvatarName = 0xE6FC740u;
    static constexpr ::std::uintptr_t kRva_get_IsShowHint = 0xE6FC750u;
    static constexpr ::std::uintptr_t kRva_set_IsShowHint = 0xE6FC790u;
    static constexpr ::std::uintptr_t kRva_SetDontShowHint = 0xE6FC5F0u;
    static constexpr ::std::uintptr_t kRva_get_SwitchShowHintCmd = 0xE6FC820u;
    static constexpr ::std::uintptr_t kRva_m_SwitchShowHint = 0xE6FC8E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillAvatarViewModel_TypeDefinitionIndex = 85181u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillAvatarViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_SwitchShowHintCmd; // 0x20
    ::System::String* m_AvatarName_k_u_BackingField; // 0x28
    ::System::String* m_AvatarIcon_k_u_BackingField; // 0x30
    ::System::Boolean m_IsShowHint; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE6FC9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xE6FC720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarIcon { static constexpr ::std::uintptr_t rva = 0xE6FC730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarIcon"; using Fn = Fn_get_AvatarIcon; };
    ::System::String* get_AvatarIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarName { static constexpr ::std::uintptr_t rva = 0xE6FC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarName"; using Fn = Fn_get_AvatarName; };
    ::System::String* get_AvatarName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_AVATARNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShowHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShowHint { static constexpr ::std::uintptr_t rva = 0xE6FC750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowHint"; using Fn = Fn_get_IsShowHint; };
    ::System::Boolean get_IsShowHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_ISSHOWHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_ISSHOWHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsShowHint = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShowHint { static constexpr ::std::uintptr_t rva = 0xE6FC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShowHint"; using Fn = Fn_set_IsShowHint; };
    ::System::Void set_IsShowHint(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SET_ISSHOWHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SET_ISSHOWHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDontShowHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDontShowHint { static constexpr ::std::uintptr_t rva = 0xE6FC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDontShowHint"; using Fn = Fn_SetDontShowHint; };
    ::System::Void SetDontShowHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SETDONTSHOWHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SETDONTSHOWHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SwitchShowHintCmd = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchShowHintCmd { static constexpr ::std::uintptr_t rva = 0xE6FC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SwitchShowHintCmd"; using Fn = Fn_get_SwitchShowHintCmd; };
    ::CEEGMMCFCBG* get_SwitchShowHintCmd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_SWITCHSHOWHINTCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_GET_SWITCHSHOWHINTCMD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchShowHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchShowHint { static constexpr ::std::uintptr_t rva = 0xE6FC8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchShowHint"; using Fn = Fn_m_SwitchShowHint; };
    ::System::Void m_SwitchShowHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SWITCHSHOWHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLAVATARVIEWMODEL_SWITCHSHOWHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillAvatarViewModel) == 0x40, "HimekoNovaSpecialSkillAvatarViewModel size mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarViewModel, m_SwitchShowHintCmd) == 0x20, "HimekoNovaSpecialSkillAvatarViewModel.m_SwitchShowHintCmd offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarViewModel, m_AvatarName_k_u_BackingField) == 0x28, "HimekoNovaSpecialSkillAvatarViewModel.m_AvatarName_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarViewModel, m_AvatarIcon_k_u_BackingField) == 0x30, "HimekoNovaSpecialSkillAvatarViewModel.m_AvatarIcon_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarViewModel, m_IsShowHint) == 0x38, "HimekoNovaSpecialSkillAvatarViewModel.m_IsShowHint offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillAvatarViewModel, m_AvatarID_k_u_BackingField) == 0x3C, "HimekoNovaSpecialSkillAvatarViewModel.m_AvatarID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill
