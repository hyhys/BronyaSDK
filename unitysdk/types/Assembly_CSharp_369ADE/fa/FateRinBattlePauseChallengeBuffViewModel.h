#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE261FE0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_BUILDBUFFINFO_OFFSET UNITYSDK_OFFSET(0xE262020)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_ID_OFFSET UNITYSDK_OFFSET(0xE262240)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_ISDEEP_OFFSET UNITYSDK_OFFSET(0xE262290)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE2622E0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_SET_NAME_OFFSET UNITYSDK_OFFSET(0xE2622F0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE262300)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE262310)

namespace RPG::Client::FateRin::Challenge {
namespace offsets {
struct FateRinBattlePauseChallengeBuffViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85733u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Model = 0x28u;
    static constexpr ::std::size_t kField_m_BuffLevel = 0x30u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE261FE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildBuffInfo = 0xE262020u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE262240u;
    static constexpr ::std::uintptr_t kRva_get_IsDeep = 0xE262290u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE2622E0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xE2622F0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE262300u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE262310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattlePauseChallengeBuffViewModel_TypeDefinitionIndex = 85733u;
#pragma pack(push, 1)
class FateRinBattlePauseChallengeBuffViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::System::String* m_Desc_k_u_BackingField; // 0x20
    ::EJAMGMFMBLL* m_Model; // 0x28
    ::System::UInt32 m_BuffLevel; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EJAMGMFMBLL*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE261FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EJAMGMFMBLL* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EJAMGMFMBLL*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_BuildBuffInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildBuffInfo { static constexpr ::std::uintptr_t rva = 0xE262020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBuffInfo"; using Fn = Fn_m_BuildBuffInfo; };
    ::System::Void m_BuildBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_BUILDBUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_BUILDBUFFINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE262240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeep = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeep { static constexpr ::std::uintptr_t rva = 0xE262290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeep"; using Fn = Fn_get_IsDeep; };
    ::System::Boolean get_IsDeep(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_ISDEEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_ISDEEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE2622E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xE2622F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE262300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE262310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEBUFFVIEWMODEL_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattlePauseChallengeBuffViewModel) == 0x48, "FateRinBattlePauseChallengeBuffViewModel size mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeBuffViewModel, m_Desc_k_u_BackingField) == 0x20, "FateRinBattlePauseChallengeBuffViewModel.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeBuffViewModel, m_Model) == 0x28, "FateRinBattlePauseChallengeBuffViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeBuffViewModel, m_BuffLevel) == 0x30, "FateRinBattlePauseChallengeBuffViewModel.m_BuffLevel offset mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeBuffViewModel, m_Name_k_u_BackingField) == 0x38, "FateRinBattlePauseChallengeBuffViewModel.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Challenge
