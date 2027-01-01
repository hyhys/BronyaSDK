#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinCaseBoardRelationType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE260F70)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_FROMTEAM_OFFSET UNITYSDK_OFFSET(0xE260F10)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_FROMTEAM_OFFSET UNITYSDK_OFFSET(0xE260F20)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_TOTEAM_OFFSET UNITYSDK_OFFSET(0xE260F30)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_TOTEAM_OFFSET UNITYSDK_OFFSET(0xE260F40)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_RELATIONTYPE_OFFSET UNITYSDK_OFFSET(0xE260F50)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_RELATIONTYPE_OFFSET UNITYSDK_OFFSET(0xE260F60)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_UPDATE_OFFSET UNITYSDK_OFFSET(0xE261030)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_COMPUTECATENARYPOINTS_OFFSET UNITYSDK_OFFSET(0xE261090)
#define RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_COMPUTECATENARYSHADOWPOINTS_OFFSET UNITYSDK_OFFSET(0xE2612E0)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct TeamRelationViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85521u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FromTeam_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ToTeam_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RelationType_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE260F70u;
    static constexpr ::std::uintptr_t kRva_get_FromTeam = 0xE260F10u;
    static constexpr ::std::uintptr_t kRva_set_FromTeam = 0xE260F20u;
    static constexpr ::std::uintptr_t kRva_get_ToTeam = 0xE260F30u;
    static constexpr ::std::uintptr_t kRva_set_ToTeam = 0xE260F40u;
    static constexpr ::std::uintptr_t kRva_get_RelationType = 0xE260F50u;
    static constexpr ::std::uintptr_t kRva_set_RelationType = 0xE260F60u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE261030u;
    static constexpr ::std::uintptr_t kRva_ComputeCatenaryPoints = 0xE261090u;
    static constexpr ::std::uintptr_t kRva_ComputeCatenaryShadowPoints = 0xE2612E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamRelationViewModel_TypeDefinitionIndex = 85521u;
#pragma pack(push, 1)
class TeamRelationViewModel : public ::Il2CppObject {
public:
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* m_FromTeam_k_u_BackingField; // 0x10
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* m_ToTeam_k_u_BackingField; // 0x18
    ::RPG::GameCore::FateRinCaseBoardRelationType m_RelationType_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, ::RPG::GameCore::FateRinCaseBoardRelationType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE260F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FateRin::CaseBoard::TeamViewModel* a1, ::RPG::Client::FateRin::CaseBoard::TeamViewModel* a2, ::RPG::GameCore::FateRinCaseBoardRelationType a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, ::RPG::GameCore::FateRinCaseBoardRelationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_FromTeam = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromTeam { static constexpr ::std::uintptr_t rva = 0xE260F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromTeam"; using Fn = Fn_get_FromTeam; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* get_FromTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_FROMTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_FROMTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FromTeam = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*);
    struct Hook_set_FromTeam { static constexpr ::std::uintptr_t rva = 0xE260F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FromTeam"; using Fn = Fn_set_FromTeam; };
    ::System::Void set_FromTeam(::RPG::Client::FateRin::CaseBoard::TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_FROMTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_FROMTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ToTeam = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToTeam { static constexpr ::std::uintptr_t rva = 0xE260F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToTeam"; using Fn = Fn_get_ToTeam; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* get_ToTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_TOTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_TOTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ToTeam = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*);
    struct Hook_set_ToTeam { static constexpr ::std::uintptr_t rva = 0xE260F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ToTeam"; using Fn = Fn_set_ToTeam; };
    ::System::Void set_ToTeam(::RPG::Client::FateRin::CaseBoard::TeamViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_TOTEAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::TeamViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_TOTEAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelationType = ::RPG::GameCore::FateRinCaseBoardRelationType (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelationType { static constexpr ::std::uintptr_t rva = 0xE260F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelationType"; using Fn = Fn_get_RelationType; };
    ::RPG::GameCore::FateRinCaseBoardRelationType get_RelationType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_RELATIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinCaseBoardRelationType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_GET_RELATIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelationType = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardRelationType, const ::MethodInfo*);
    struct Hook_set_RelationType { static constexpr ::std::uintptr_t rva = 0xE260F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelationType"; using Fn = Fn_set_RelationType; };
    ::System::Void set_RelationType(::RPG::GameCore::FateRinCaseBoardRelationType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_RELATIONTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardRelationType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_SET_RELATIONTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE261030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::RPG::GameCore::FateRinCaseBoardTeamRelationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeCatenaryPoints = ::Il2CppList<::UnityEngine::Vector2>* (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_ComputeCatenaryPoints { static constexpr ::std::uintptr_t rva = 0xE261090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeCatenaryPoints"; using Fn = Fn_ComputeCatenaryPoints; };
    static ::Il2CppList<::UnityEngine::Vector2>* ComputeCatenaryPoints(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_COMPUTECATENARYPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>* (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_COMPUTECATENARYPOINTS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ComputeCatenaryShadowPoints = ::Il2CppList<::UnityEngine::Vector2>* (*)(::Il2CppList<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_ComputeCatenaryShadowPoints { static constexpr ::std::uintptr_t rva = 0xE2612E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeCatenaryShadowPoints"; using Fn = Fn_ComputeCatenaryShadowPoints; };
    static ::Il2CppList<::UnityEngine::Vector2>* ComputeCatenaryShadowPoints(::Il2CppList<::UnityEngine::Vector2>* a1, ::UnityEngine::Vector2 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_COMPUTECATENARYSHADOWPOINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector2>* (*)(::Il2CppList<::UnityEngine::Vector2>*, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_TEAMRELATIONVIEWMODEL_COMPUTECATENARYSHADOWPOINTS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamRelationViewModel) == 0x28, "TeamRelationViewModel size mismatch");
static_assert(offsetof(TeamRelationViewModel, m_FromTeam_k_u_BackingField) == 0x10, "TeamRelationViewModel.m_FromTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamRelationViewModel, m_ToTeam_k_u_BackingField) == 0x18, "TeamRelationViewModel.m_ToTeam_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamRelationViewModel, m_RelationType_k_u_BackingField) == 0x20, "TeamRelationViewModel.m_RelationType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
