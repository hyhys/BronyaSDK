#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xF6960B0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xF6960C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_GETSTARVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF6963F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_INITSTARVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xF696450)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersGameStarsViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83743u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerGame = 0x10u;
    static constexpr ::std::size_t kField_m_StarViewModels = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6960B0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF6960C0u;
    static constexpr ::std::uintptr_t kRva_GetStarViewModels = 0xF6963F0u;
    static constexpr ::std::uintptr_t kRva_m_InitStarViewModels = 0xF696450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersGameStarsViewModel_TypeDefinitionIndex = 83743u;
#pragma pack(push, 1)
class TeamTowersGameStarsViewModel : public ::Il2CppObject {
public:
    ::ODCELNBAEIB* m_OwnerGame; // 0x10
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGameStageStarInfo*>* m_StarViewModels; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6960B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ODCELNBAEIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ODCELNBAEIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF6960C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStarViewModels = ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGameStageStarInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStarViewModels { static constexpr ::std::uintptr_t rva = 0xF6963F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStarViewModels"; using Fn = Fn_GetStarViewModels; };
    ::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGameStageStarInfo*>* GetStarViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_GETSTARVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TeamTowers::TeamTowersGameStageStarInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_GETSTARVIEWMODELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStarViewModels = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStarViewModels { static constexpr ::std::uintptr_t rva = 0xF696450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStarViewModels"; using Fn = Fn_m_InitStarViewModels; };
    ::System::Void m_InitStarViewModels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_INITSTARVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSGAMESTARSVIEWMODEL_INITSTARVIEWMODELS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersGameStarsViewModel) == 0x20, "TeamTowersGameStarsViewModel size mismatch");
static_assert(offsetof(TeamTowersGameStarsViewModel, m_OwnerGame) == 0x10, "TeamTowersGameStarsViewModel.m_OwnerGame offset mismatch");
static_assert(offsetof(TeamTowersGameStarsViewModel, m_StarViewModels) == 0x18, "TeamTowersGameStarsViewModel.m_StarViewModels offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
