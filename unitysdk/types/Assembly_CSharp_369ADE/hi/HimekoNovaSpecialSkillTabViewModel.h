#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE700120)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xE706A20)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0xE706A30)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_STATENAME_OFFSET UNITYSDK_OFFSET(0xE706A40)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SKILLICON_OFFSET UNITYSDK_OFFSET(0xE706A50)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_SET_SKILLICON_OFFSET UNITYSDK_OFFSET(0xE701BF0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xE706A90)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0xE700E80)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SELECTCOMMAND_OFFSET UNITYSDK_OFFSET(0xE706AD0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0xE7001E0)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET UNITYSDK_OFFSET(0xE706B90)
#define RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SELECTCOMMAND_B_19_0_OFFSET UNITYSDK_OFFSET(0xE706BF0)

namespace RPG::Client::HimekoNovaSpecialSkill {
namespace offsets {
struct HimekoNovaSpecialSkillTabViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85184u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnSelectRequested = 0x18u;
    static constexpr ::std::size_t kField_m_SkillIcon = 0x20u;
    static constexpr ::std::size_t kField_m_SelectCommand = 0x28u;
    static constexpr ::std::size_t kField_m_StateName_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TabName_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsSelected = 0x48u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE700120u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xE706A20u;
    static constexpr ::std::uintptr_t kRva_get_TabName = 0xE706A30u;
    static constexpr ::std::uintptr_t kRva_get_StateName = 0xE706A40u;
    static constexpr ::std::uintptr_t kRva_get_SkillIcon = 0xE706A50u;
    static constexpr ::std::uintptr_t kRva_set_SkillIcon = 0xE701BF0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0xE706A90u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0xE700E80u;
    static constexpr ::std::uintptr_t kRva_get_SelectCommand = 0xE706AD0u;
    static constexpr ::std::uintptr_t kRva_add_OnSelectRequested = 0xE7001E0u;
    static constexpr ::std::uintptr_t kRva_remove_OnSelectRequested = 0xE706B90u;
    static constexpr ::std::uintptr_t kRva__get_SelectCommand_b_u_19_0 = 0xE706BF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HimekoNovaSpecialSkillTabViewModel_TypeDefinitionIndex = 85184u;
#pragma pack(push, 1)
class HimekoNovaSpecialSkillTabViewModel : public ::Sofa::Core::ObservableObject {
public:
    ::System::Action* OnSelectRequested; // 0x18
    ::System::String* m_SkillIcon; // 0x20
    ::Sofa::Core::SimpleCommand* m_SelectCommand; // 0x28
    ::System::String* m_StateName_k_u_BackingField; // 0x30
    ::RPG::Client::TextID m_TabName_k_u_BackingField; // 0x38
    ::System::Boolean m_IsSelected; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Int32 m_Index_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::RPG::Client::TextID, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE700120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::RPG::Client::TextID a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::Client::TextID, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xE706A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TabName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TabName { static constexpr ::std::uintptr_t rva = 0xE706A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TabName"; using Fn = Fn_get_TabName; };
    ::RPG::Client::TextID get_TabName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_TABNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_TABNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StateName { static constexpr ::std::uintptr_t rva = 0xE706A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StateName"; using Fn = Fn_get_StateName; };
    ::System::String* get_StateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_STATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_STATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIcon { static constexpr ::std::uintptr_t rva = 0xE706A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillIcon"; using Fn = Fn_get_SkillIcon; };
    ::System::String* get_SkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_SkillIcon { static constexpr ::std::uintptr_t rva = 0xE701BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillIcon"; using Fn = Fn_set_SkillIcon; };
    ::System::Void set_SkillIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_SET_SKILLICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_SET_SKILLICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0xE706A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0xE700E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectCommand = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectCommand { static constexpr ::std::uintptr_t rva = 0xE706AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectCommand"; using Fn = Fn_get_SelectCommand; };
    ::CEEGMMCFCBG* get_SelectCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SELECTCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SELECTCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnSelectRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnSelectRequested { static constexpr ::std::uintptr_t rva = 0xE7001E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSelectRequested"; using Fn = Fn_add_OnSelectRequested; };
    ::System::Void add_OnSelectRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_ADD_ONSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnSelectRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnSelectRequested { static constexpr ::std::uintptr_t rva = 0xE706B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSelectRequested"; using Fn = Fn_remove_OnSelectRequested; };
    ::System::Void remove_OnSelectRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_REMOVE_ONSELECTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_SelectCommand_b_u_19_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__get_SelectCommand_b_u_19_0 { static constexpr ::std::uintptr_t rva = 0xE706BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SelectCommand>b__19_0"; using Fn = Fn__get_SelectCommand_b_u_19_0; };
    ::System::Void _get_SelectCommand_b_u_19_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SELECTCOMMAND_B_19_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_HIMEKONOVASPECIALSKILL_HIMEKONOVASPECIALSKILLTABVIEWMODEL_GET_SELECTCOMMAND_B_19_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HimekoNovaSpecialSkillTabViewModel) == 0x50, "HimekoNovaSpecialSkillTabViewModel size mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabViewModel, OnSelectRequested) == 0x18, "HimekoNovaSpecialSkillTabViewModel.OnSelectRequested offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabViewModel, m_SkillIcon) == 0x20, "HimekoNovaSpecialSkillTabViewModel.m_SkillIcon offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabViewModel, m_SelectCommand) == 0x28, "HimekoNovaSpecialSkillTabViewModel.m_SelectCommand offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabViewModel, m_StateName_k_u_BackingField) == 0x30, "HimekoNovaSpecialSkillTabViewModel.m_StateName_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabViewModel, m_TabName_k_u_BackingField) == 0x38, "HimekoNovaSpecialSkillTabViewModel.m_TabName_k_u_BackingField offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabViewModel, m_IsSelected) == 0x48, "HimekoNovaSpecialSkillTabViewModel.m_IsSelected offset mismatch");
static_assert(offsetof(HimekoNovaSpecialSkillTabViewModel, m_Index_k_u_BackingField) == 0x4C, "HimekoNovaSpecialSkillTabViewModel.m_Index_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::HimekoNovaSpecialSkill
