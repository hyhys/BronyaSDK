#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ch/ChimeraDuelSettleReason.h"

#define IOBDBFMECEI_EIAILAIAHNM_CTOR_OFFSET UNITYSDK_OFFSET(0xBEB6EF0)
#define IOBDBFMECEI_EIAILAIAHNM_GET_SETTLEREASON_OFFSET UNITYSDK_OFFSET(0xBEB7F50)
#define IOBDBFMECEI_EIAILAIAHNM_SET_SETTLEREASON_OFFSET UNITYSDK_OFFSET(0xBEB7F60)
#define IOBDBFMECEI_EIAILAIAHNM_GET_ELIMINATEDTEAMS_OFFSET UNITYSDK_OFFSET(0xBEB7F70)
#define IOBDBFMECEI_EIAILAIAHNM_SET_ELIMINATEDTEAMS_OFFSET UNITYSDK_OFFSET(0xBEB7F80)

namespace offsets {
struct IOBDBFMECEI__EIAILAIAHNM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81923u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EliminatedTeams_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SettleReason_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEB6EF0u;
    static constexpr ::std::uintptr_t kRva_get_SettleReason = 0xBEB7F50u;
    static constexpr ::std::uintptr_t kRva_set_SettleReason = 0xBEB7F60u;
    static constexpr ::std::uintptr_t kRva_get_EliminatedTeams = 0xBEB7F70u;
    static constexpr ::std::uintptr_t kRva_set_EliminatedTeams = 0xBEB7F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOBDBFMECEI__EIAILAIAHNM_TypeDefinitionIndex = 81923u;
#pragma pack(push, 1)
class IOBDBFMECEI__EIAILAIAHNM : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ChimeraDuelTeamType>* m_EliminatedTeams_k_u_BackingField; // 0x10
    ::RPG::Client::LittleGame::ChimeraDuelSettleReason m_SettleReason_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEB6EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_EIAILAIAHNM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_EIAILAIAHNM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SettleReason = ::RPG::Client::LittleGame::ChimeraDuelSettleReason (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettleReason { static constexpr ::std::uintptr_t rva = 0xBEB7F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettleReason"; using Fn = Fn_get_SettleReason; };
    ::RPG::Client::LittleGame::ChimeraDuelSettleReason get_SettleReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_EIAILAIAHNM_GET_SETTLEREASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ChimeraDuelSettleReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_EIAILAIAHNM_GET_SETTLEREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SettleReason = ::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, const ::MethodInfo*);
    struct Hook_set_SettleReason { static constexpr ::std::uintptr_t rva = 0xBEB7F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SettleReason"; using Fn = Fn_set_SettleReason; };
    ::System::Void set_SettleReason(::RPG::Client::LittleGame::ChimeraDuelSettleReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_EIAILAIAHNM_SET_SETTLEREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::ChimeraDuelSettleReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_EIAILAIAHNM_SET_SETTLEREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EliminatedTeams = ::Il2CppArray<::RPG::GameCore::ChimeraDuelTeamType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EliminatedTeams { static constexpr ::std::uintptr_t rva = 0xBEB7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EliminatedTeams"; using Fn = Fn_get_EliminatedTeams; };
    ::Il2CppArray<::RPG::GameCore::ChimeraDuelTeamType>* get_EliminatedTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_EIAILAIAHNM_GET_ELIMINATEDTEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ChimeraDuelTeamType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_EIAILAIAHNM_GET_ELIMINATEDTEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EliminatedTeams = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChimeraDuelTeamType>*, const ::MethodInfo*);
    struct Hook_set_EliminatedTeams { static constexpr ::std::uintptr_t rva = 0xBEB7F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EliminatedTeams"; using Fn = Fn_set_EliminatedTeams; };
    ::System::Void set_EliminatedTeams(::Il2CppArray<::RPG::GameCore::ChimeraDuelTeamType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOBDBFMECEI_EIAILAIAHNM_SET_ELIMINATEDTEAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChimeraDuelTeamType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOBDBFMECEI_EIAILAIAHNM_SET_ELIMINATEDTEAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOBDBFMECEI__EIAILAIAHNM) == 0x20, "IOBDBFMECEI__EIAILAIAHNM size mismatch");
static_assert(offsetof(IOBDBFMECEI__EIAILAIAHNM, m_EliminatedTeams_k_u_BackingField) == 0x10, "IOBDBFMECEI__EIAILAIAHNM.m_EliminatedTeams_k_u_BackingField offset mismatch");
static_assert(offsetof(IOBDBFMECEI__EIAILAIAHNM, m_SettleReason_k_u_BackingField) == 0x18, "IOBDBFMECEI__EIAILAIAHNM.m_SettleReason_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
