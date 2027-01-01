#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF694660)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6946B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_USESKILL_OFFSET UNITYSDK_OFFSET(0xF694740)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_SHOULDPLAYUNLOCKEFFECT_OFFSET UNITYSDK_OFFSET(0xF6947A0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xF694820)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xF694870)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ISINCD_OFFSET UNITYSDK_OFFSET(0xF6948E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_CDPROGRESS_OFFSET UNITYSDK_OFFSET(0xF6949D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ISINFEVER_OFFSET UNITYSDK_OFFSET(0xF694A40)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGamePlayerSkillViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83740u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerGame = 0x10u;
    static constexpr ::std::size_t kField_m_SkillRow = 0x18u;
    static constexpr ::std::size_t kField_m_SkillIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF694660u;
    static constexpr ::std::uintptr_t kRva_IsUnlocked = 0xF6946B0u;
    static constexpr ::std::uintptr_t kRva_UseSkill = 0xF694740u;
    static constexpr ::std::uintptr_t kRva_ShouldPlayUnlockEffect = 0xF6947A0u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xF694820u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xF694870u;
    static constexpr ::std::uintptr_t kRva_get_IsInCD = 0xF6948E0u;
    static constexpr ::std::uintptr_t kRva_get_CDProgress = 0xF6949D0u;
    static constexpr ::std::uintptr_t kRva_get_IsInFever = 0xF694A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGamePlayerSkillViewModel_TypeDefinitionIndex = 83740u;
#pragma pack(push, 1)
class TeamTowersGamePlayerSkillViewModel : public ::Il2CppObject {
public:
    ::ODCELNBAEIB* m_OwnerGame; // 0x10
    ::NKPKLBAACHC* m_SkillRow; // 0x18
    ::System::Int32 m_SkillIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ODCELNBAEIB*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF694660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ODCELNBAEIB* a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF6946B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsUnlocked"; using Fn = Fn_IsUnlocked; };
    ::System::Boolean IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UseSkill = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseSkill { static constexpr ::std::uintptr_t rva = 0xF694740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseSkill"; using Fn = Fn_UseSkill; };
    ::System::Void UseSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_USESKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_USESKILL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShouldPlayUnlockEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldPlayUnlockEffect { static constexpr ::std::uintptr_t rva = 0xF6947A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldPlayUnlockEffect"; using Fn = Fn_ShouldPlayUnlockEffect; };
    ::System::Boolean ShouldPlayUnlockEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_SHOULDPLAYUNLOCKEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_SHOULDPLAYUNLOCKEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xF694820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xF694870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInCD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInCD { static constexpr ::std::uintptr_t rva = 0xF6948E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInCD"; using Fn = Fn_get_IsInCD; };
    ::System::Boolean get_IsInCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ISINCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ISINCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CDProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CDProgress { static constexpr ::std::uintptr_t rva = 0xF6949D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CDProgress"; using Fn = Fn_get_CDProgress; };
    ::System::Single get_CDProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_CDPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_CDPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInFever = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInFever { static constexpr ::std::uintptr_t rva = 0xF694A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInFever"; using Fn = Fn_get_IsInFever; };
    ::System::Boolean get_IsInFever(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ISINFEVER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMEPLAYERSKILLVIEWMODEL_GET_ISINFEVER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGamePlayerSkillViewModel) == 0x28, "TeamTowersGamePlayerSkillViewModel size mismatch");
static_assert(offsetof(TeamTowersGamePlayerSkillViewModel, m_OwnerGame) == 0x10, "TeamTowersGamePlayerSkillViewModel.m_OwnerGame offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerSkillViewModel, m_SkillRow) == 0x18, "TeamTowersGamePlayerSkillViewModel.m_SkillRow offset mismatch");
static_assert(offsetof(TeamTowersGamePlayerSkillViewModel, m_SkillIndex) == 0x20, "TeamTowersGamePlayerSkillViewModel.m_SkillIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
