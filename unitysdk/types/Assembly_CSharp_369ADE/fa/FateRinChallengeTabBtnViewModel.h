#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE264100)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_INDEX_OFFSET UNITYSDK_OFFSET(0xE266B60)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_SET_INDEX_OFFSET UNITYSDK_OFFSET(0xE266B70)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_FIGHTNAME_OFFSET UNITYSDK_OFFSET(0xE266B80)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_BOSSICONPATH_OFFSET UNITYSDK_OFFSET(0xE266B90)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xE266BA0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_HAVEPASSED_OFFSET UNITYSDK_OFFSET(0xE266BB0)

namespace RPG::Client::FateRin::Challenge {
namespace offsets {
struct FateRinChallengeTabBtnViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85740u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BossIconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PassedLevel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Index_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_FightName_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE264100u;
    static constexpr ::std::uintptr_t kRva_get_Index = 0xE266B60u;
    static constexpr ::std::uintptr_t kRva_set_Index = 0xE266B70u;
    static constexpr ::std::uintptr_t kRva_get_FightName = 0xE266B80u;
    static constexpr ::std::uintptr_t kRva_get_BossIconPath = 0xE266B90u;
    static constexpr ::std::uintptr_t kRva_get_PassedLevel = 0xE266BA0u;
    static constexpr ::std::uintptr_t kRva_get_HavePassed = 0xE266BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinChallengeTabBtnViewModel_TypeDefinitionIndex = 85740u;
#pragma pack(push, 1)
class FateRinChallengeTabBtnViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::System::String* m_BossIconPath_k_u_BackingField; // 0x20
    ::System::UInt32 m_PassedLevel_k_u_BackingField; // 0x28
    ::System::Int32 m_Index_k_u_BackingField; // 0x2C
    ::RPG::Client::TextID m_FightName_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNNGDLLACML*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE264100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNNGDLLACML* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNNGDLLACML*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Index = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Index { static constexpr ::std::uintptr_t rva = 0xE266B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Index"; using Fn = Fn_get_Index; };
    ::System::Int32 get_Index(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_INDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_INDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Index = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Index { static constexpr ::std::uintptr_t rva = 0xE266B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Index"; using Fn = Fn_set_Index; };
    ::System::Void set_Index(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_SET_INDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_SET_INDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FightName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightName { static constexpr ::std::uintptr_t rva = 0xE266B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightName"; using Fn = Fn_get_FightName; };
    ::RPG::Client::TextID get_FightName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_FIGHTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_FIGHTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BossIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BossIconPath { static constexpr ::std::uintptr_t rva = 0xE266B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BossIconPath"; using Fn = Fn_get_BossIconPath; };
    ::System::String* get_BossIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_BOSSICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_BOSSICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassedLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedLevel { static constexpr ::std::uintptr_t rva = 0xE266BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedLevel"; using Fn = Fn_get_PassedLevel; };
    ::System::UInt32 get_PassedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_PASSEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_PASSEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HavePassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HavePassed { static constexpr ::std::uintptr_t rva = 0xE266BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HavePassed"; using Fn = Fn_get_HavePassed; };
    ::System::Boolean get_HavePassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_HAVEPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGETABBTNVIEWMODEL_GET_HAVEPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinChallengeTabBtnViewModel) == 0x40, "FateRinChallengeTabBtnViewModel size mismatch");
static_assert(offsetof(FateRinChallengeTabBtnViewModel, m_BossIconPath_k_u_BackingField) == 0x20, "FateRinChallengeTabBtnViewModel.m_BossIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeTabBtnViewModel, m_PassedLevel_k_u_BackingField) == 0x28, "FateRinChallengeTabBtnViewModel.m_PassedLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeTabBtnViewModel, m_Index_k_u_BackingField) == 0x2C, "FateRinChallengeTabBtnViewModel.m_Index_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeTabBtnViewModel, m_FightName_k_u_BackingField) == 0x30, "FateRinChallengeTabBtnViewModel.m_FightName_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Challenge
