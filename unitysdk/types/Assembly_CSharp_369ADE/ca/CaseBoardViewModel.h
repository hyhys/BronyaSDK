#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE25F5D0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE25F540)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xE25F550)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_GRAIL_OFFSET UNITYSDK_OFFSET(0xE25F560)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_PERFORM_OFFSET UNITYSDK_OFFSET(0xE25F5B0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_SET_PERFORM_OFFSET UNITYSDK_OFFSET(0xE25F5C0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE25F6F0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETPAGEENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xE25F890)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETPAGEEXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xE25F960)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ONPAGEENTER_OFFSET UNITYSDK_OFFSET(0xE25FA30)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ONPAGEEXIT_OFFSET UNITYSDK_OFFSET(0xE25FAA0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_STATE_OFFSET UNITYSDK_OFFSET(0xE25FB10)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETTEAMS_OFFSET UNITYSDK_OFFSET(0xE25FB50)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_TRYGETTEAM_OFFSET UNITYSDK_OFFSET(0xE25FBA0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_UPDATETEAM_OFFSET UNITYSDK_OFFSET(0xE25FC00)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETTEAMRELATIONS_OFFSET UNITYSDK_OFFSET(0xE25FCC0)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_TRYGETTEAMRELATION_OFFSET UNITYSDK_OFFSET(0xE25FD10)
#define RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_UPDATETEAMRELATION_OFFSET UNITYSDK_OFFSET(0xE25FD80)

namespace RPG::Client::FateRin::CaseBoard {
namespace offsets {
struct CaseBoardViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85497u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Perform_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CaseBoardService = 0x28u;
    static constexpr ::std::size_t kField_m_State = 0x30u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0xDF70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE25F5D0u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xE25F540u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xE25F550u;
    static constexpr ::std::uintptr_t kRva_get_Grail = 0xE25F560u;
    static constexpr ::std::uintptr_t kRva_get_Perform = 0xE25F5B0u;
    static constexpr ::std::uintptr_t kRva_set_Perform = 0xE25F5C0u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE25F6F0u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_GetPageEnterCallback = 0xE25F890u;
    static constexpr ::std::uintptr_t kRva_GetPageExitCallback = 0xE25F960u;
    static constexpr ::std::uintptr_t kRva_m_OnPageEnter = 0xE25FA30u;
    static constexpr ::std::uintptr_t kRva_m_OnPageExit = 0xE25FAA0u;
    static constexpr ::std::uintptr_t kRva_get_State = 0xE25FB10u;
    static constexpr ::std::uintptr_t kRva_GetTeams = 0xE25FB50u;
    static constexpr ::std::uintptr_t kRva_TryGetTeam = 0xE25FBA0u;
    static constexpr ::std::uintptr_t kRva_UpdateTeam = 0xE25FC00u;
    static constexpr ::std::uintptr_t kRva_GetTeamRelations = 0xE25FCC0u;
    static constexpr ::std::uintptr_t kRva_TryGetTeamRelation = 0xE25FD10u;
    static constexpr ::std::uintptr_t kRva_UpdateTeamRelation = 0xE25FD80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaseBoardViewModel_TypeDefinitionIndex = 85497u;
#pragma pack(push, 1)
class CaseBoardViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_O = ::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel__u_u_O;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel__u_u_c_u_DisplayClass12_0;
    ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* m_Perform_k_u_BackingField; // 0x20
    ::LMKIOMMDEJI* m_CaseBoardService; // 0x28
    ::PHCOGNHOOJP* m_State; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel**>(::Il2CppClass::GetStaticFieldFromIndex(CaseBoardViewModel_TypeDefinitionIndex, 0xDF70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::LMKIOMMDEJI*, ::PCCJNGOCLKD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE25F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LMKIOMMDEJI* a1, ::PCCJNGOCLKD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LMKIOMMDEJI*, ::PCCJNGOCLKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Instance = ::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xE25F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xE25F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::FateRin::CaseBoard::CaseBoardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Grail = ::RPG::Client::FateRin::CaseBoard::GrailViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Grail { static constexpr ::std::uintptr_t rva = 0xE25F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Grail"; using Fn = Fn_get_Grail; };
    ::RPG::Client::FateRin::CaseBoard::GrailViewModel* get_Grail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_GRAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::GrailViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_GRAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Perform = ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Perform { static constexpr ::std::uintptr_t rva = 0xE25F5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Perform"; using Fn = Fn_get_Perform; };
    ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* get_Perform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_PERFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_PERFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Perform = ::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel*, const ::MethodInfo*);
    struct Hook_set_Perform { static constexpr ::std::uintptr_t rva = 0xE25F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Perform"; using Fn = Fn_set_Perform; };
    ::System::Void set_Perform(::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_SET_PERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::CaseBoard::CaseBoardPerformViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_SET_PERFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE25F6F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_GetPageEnterCallback = ::System::Action* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GetPageEnterCallback { static constexpr ::std::uintptr_t rva = 0xE25F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPageEnterCallback"; using Fn = Fn_GetPageEnterCallback; };
    static ::System::Action* GetPageEnterCallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETPAGEENTERCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETPAGEENTERCALLBACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPageExitCallback = ::System::Action* (*)(const ::MethodInfo*);
    struct Hook_GetPageExitCallback { static constexpr ::std::uintptr_t rva = 0xE25F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPageExitCallback"; using Fn = Fn_GetPageExitCallback; };
    static ::System::Action* GetPageExitCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETPAGEEXITCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETPAGEEXITCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_OnPageEnter = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_m_OnPageEnter { static constexpr ::std::uintptr_t rva = 0xE25FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPageEnter"; using Fn = Fn_m_OnPageEnter; };
    static ::System::Void m_OnPageEnter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ONPAGEENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ONPAGEENTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_OnPageExit = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_OnPageExit { static constexpr ::std::uintptr_t rva = 0xE25FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPageExit"; using Fn = Fn_m_OnPageExit; };
    static ::System::Void m_OnPageExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ONPAGEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_ONPAGEEXIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_State = ::PHCOGNHOOJP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_State { static constexpr ::std::uintptr_t rva = 0xE25FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_State"; using Fn = Fn_get_State; };
    ::PHCOGNHOOJP* get_State(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_STATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PHCOGNHOOJP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GET_STATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTeams = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeams { static constexpr ::std::uintptr_t rva = 0xE25FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeams"; using Fn = Fn_GetTeams; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* GetTeams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETTEAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETTEAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetTeam = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_TryGetTeam { static constexpr ::std::uintptr_t rva = 0xE25FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTeam"; using Fn = Fn_TryGetTeam; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* TryGetTeam(::RPG::GameCore::FateRinCaseBoardTeamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_TRYGETTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_TRYGETTEAM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateTeam = ::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*);
    struct Hook_UpdateTeam { static constexpr ::std::uintptr_t rva = 0xE25FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTeam"; using Fn = Fn_UpdateTeam; };
    ::RPG::Client::FateRin::CaseBoard::TeamViewModel* UpdateTeam(::RPG::GameCore::FateRinCaseBoardTeamType a1, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_UPDATETEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardBaseTeamInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_UPDATETEAM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTeamRelations = ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTeamRelations { static constexpr ::std::uintptr_t rva = 0xE25FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTeamRelations"; using Fn = Fn_GetTeamRelations; };
    ::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel*>* GetTeamRelations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETTEAMRELATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_GETTEAMRELATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_TryGetTeamRelation = ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*);
    struct Hook_TryGetTeamRelation { static constexpr ::std::uintptr_t rva = 0xE25FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTeamRelation"; using Fn = Fn_TryGetTeamRelation; };
    ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* TryGetTeamRelation(::RPG::GameCore::FateRinCaseBoardTeamType a1, ::RPG::GameCore::FateRinCaseBoardTeamType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_TRYGETTEAMRELATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamType, ::RPG::GameCore::FateRinCaseBoardTeamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_TRYGETTEAMRELATION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateTeamRelation = ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo*, const ::MethodInfo*);
    struct Hook_UpdateTeamRelation { static constexpr ::std::uintptr_t rva = 0xE25FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTeamRelation"; using Fn = Fn_UpdateTeamRelation; };
    ::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* UpdateTeamRelation(::RPG::GameCore::FateRinCaseBoardTeamRelationInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_UPDATETEAMRELATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::CaseBoard::TeamRelationViewModel* (*)(void*, ::RPG::GameCore::FateRinCaseBoardTeamRelationInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CASEBOARD_CASEBOARDVIEWMODEL_UPDATETEAMRELATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaseBoardViewModel) == 0x38, "CaseBoardViewModel size mismatch");
static_assert(offsetof(CaseBoardViewModel, m_Perform_k_u_BackingField) == 0x20, "CaseBoardViewModel.m_Perform_k_u_BackingField offset mismatch");
static_assert(offsetof(CaseBoardViewModel, m_CaseBoardService) == 0x28, "CaseBoardViewModel.m_CaseBoardService offset mismatch");
static_assert(offsetof(CaseBoardViewModel, m_State) == 0x30, "CaseBoardViewModel.m_State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::CaseBoard
