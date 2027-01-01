#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mq/MQuaternion.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xFC585E0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_MAXROWMEMBER_OFFSET UNITYSDK_OFFSET(0xFC70900)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_ISDATAMULTIROW_OFFSET UNITYSDK_OFFSET(0xFC58110)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_ISACTIVEMULTIROW_OFFSET UNITYSDK_OFFSET(0xFC57E70)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETFORMATIONLENGTH_OFFSET UNITYSDK_OFFSET(0xFC55E80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETFORMATIONBYINDEX_OFFSET UNITYSDK_OFFSET(0xFC55F20)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETINDEXBYFORMATION_OFFSET UNITYSDK_OFFSET(0xFC570B0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_PREPARE_OFFSET UNITYSDK_OFFSET(0xFC6F5C0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_INSERTROWSCOPETOTARGETBOUNARY_OFFSET UNITYSDK_OFFSET(0xFC70AD0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_POSTINIT_OFFSET UNITYSDK_OFFSET(0xFC70CA0)

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationComponent__MultiRowLocationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60071u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetFormationList = 0x10u;
    static constexpr ::std::size_t kField_m_Row0 = 0x18u;
    static constexpr ::std::size_t kField_m_Row1 = 0x20u;
    static constexpr ::std::size_t kField_m_MergeLogicFormationList = 0x28u;
    static constexpr ::std::size_t kField_Quaternion = 0x30u;
    static constexpr ::std::size_t kField_m_TargetFormationLength = 0x40u;
    static constexpr ::std::size_t kField_MultiRowZOffsetApplyRaido = 0x44u;
    static constexpr ::std::size_t kField_RowZOffset = 0x48u;
    static constexpr ::std::size_t kField_RowXOffset = 0x4Cu;
    static constexpr ::std::size_t kField_DiffRowWidthGlobalRatio = 0x50u;
    static constexpr ::std::size_t kField_MultiRowApplyOffset = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC585E0u;
    static constexpr ::std::uintptr_t kRva_get_MaxRowMember = 0xFC70900u;
    static constexpr ::std::uintptr_t kRva_get_IsDataMultiRow = 0xFC58110u;
    static constexpr ::std::uintptr_t kRva_get_IsActiveMultiRow = 0xFC57E70u;
    static constexpr ::std::uintptr_t kRva_GetFormationLength = 0xFC55E80u;
    static constexpr ::std::uintptr_t kRva_GetFormationByIndex = 0xFC55F20u;
    static constexpr ::std::uintptr_t kRva_GetIndexByFormation = 0xFC570B0u;
    static constexpr ::std::uintptr_t kRva_Prepare = 0xFC6F5C0u;
    static constexpr ::std::uintptr_t kRva_m_InsertRowScopeToTargetBounary = 0xFC70AD0u;
    static constexpr ::std::uintptr_t kRva_m_PostInit = 0xFC70CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationComponent__MultiRowLocationContext_TypeDefinitionIndex = 60071u;
#pragma pack(push, 1)
class TeamFormationComponent__MultiRowLocationContext : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>* m_TargetFormationList; // 0x10
    ::RPG::GameCore::TeamFormationComponent__RowFormationRefreshGroup* m_Row0; // 0x18
    ::RPG::GameCore::TeamFormationComponent__RowFormationRefreshGroup* m_Row1; // 0x20
    ::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>* m_MergeLogicFormationList; // 0x28
    ::RPG::MQuaternion Quaternion; // 0x30
    ::System::Int32 m_TargetFormationLength; // 0x40
    ::System::Single MultiRowZOffsetApplyRaido; // 0x44
    ::System::Single RowZOffset; // 0x48
    ::System::Single RowXOffset; // 0x4C
    ::System::Single DiffRowWidthGlobalRatio; // 0x50
    ::RPG::MVector3 MultiRowApplyOffset; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC585E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxRowMember = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxRowMember { static constexpr ::std::uintptr_t rva = 0xFC70900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxRowMember"; using Fn = Fn_get_MaxRowMember; };
    ::System::Int32 get_MaxRowMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_MAXROWMEMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_MAXROWMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDataMultiRow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDataMultiRow { static constexpr ::std::uintptr_t rva = 0xFC58110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDataMultiRow"; using Fn = Fn_get_IsDataMultiRow; };
    ::System::Boolean get_IsDataMultiRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_ISDATAMULTIROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_ISDATAMULTIROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActiveMultiRow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActiveMultiRow { static constexpr ::std::uintptr_t rva = 0xFC57E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActiveMultiRow"; using Fn = Fn_get_IsActiveMultiRow; };
    ::System::Boolean get_IsActiveMultiRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_ISACTIVEMULTIROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GET_ISACTIVEMULTIROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormationLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFormationLength { static constexpr ::std::uintptr_t rva = 0xFC55E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationLength"; using Fn = Fn_GetFormationLength; };
    ::System::Int32 GetFormationLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETFORMATIONLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETFORMATIONLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFormationByIndex = ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFormationByIndex { static constexpr ::std::uintptr_t rva = 0xFC55F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationByIndex"; using Fn = Fn_GetFormationByIndex; };
    ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* GetFormationByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETFORMATIONBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETFORMATIONBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndexByFormation = ::System::Int32 (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_GetIndexByFormation { static constexpr ::std::uintptr_t rva = 0xFC570B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndexByFormation"; using Fn = Fn_GetIndexByFormation; };
    ::System::Int32 GetIndexByFormation(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETINDEXBYFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_GETINDEXBYFORMATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Prepare = ::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::MQuaternion, ::RPG::GameCore::DarkTeamFightFormationConfig*, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0xFC6F5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(::Il2CppList<::CJEEJFDPPNG*>* a1, ::RPG::MQuaternion a2, ::RPG::GameCore::DarkTeamFightFormationConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, ::RPG::MQuaternion, ::RPG::GameCore::DarkTeamFightFormationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_PREPARE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_InsertRowScopeToTargetBounary = ::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>*, ::RPG::GameCore::TeamFormationComponent__RowFormationRefreshGroup*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_InsertRowScopeToTargetBounary { static constexpr ::std::uintptr_t rva = 0xFC70AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InsertRowScopeToTargetBounary"; using Fn = Fn_m_InsertRowScopeToTargetBounary; };
    ::System::Boolean m_InsertRowScopeToTargetBounary(::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>* a1, ::RPG::GameCore::TeamFormationComponent__RowFormationRefreshGroup* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_INSERTROWSCOPETOTARGETBOUNARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>*, ::RPG::GameCore::TeamFormationComponent__RowFormationRefreshGroup*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_INSERTROWSCOPETOTARGETBOUNARY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PostInit = ::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::DarkTeamFightFormationConfig*, const ::MethodInfo*);
    struct Hook_m_PostInit { static constexpr ::std::uintptr_t rva = 0xFC70CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PostInit"; using Fn = Fn_m_PostInit; };
    ::System::Void m_PostInit(::System::Int32 a1, ::RPG::GameCore::DarkTeamFightFormationConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_POSTINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::GameCore::DarkTeamFightFormationConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_MULTIROWLOCATIONCONTEXT_POSTINIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationComponent__MultiRowLocationContext) == 0x60, "TeamFormationComponent__MultiRowLocationContext size mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, m_TargetFormationList) == 0x10, "TeamFormationComponent__MultiRowLocationContext.m_TargetFormationList offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, m_Row0) == 0x18, "TeamFormationComponent__MultiRowLocationContext.m_Row0 offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, m_Row1) == 0x20, "TeamFormationComponent__MultiRowLocationContext.m_Row1 offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, m_MergeLogicFormationList) == 0x28, "TeamFormationComponent__MultiRowLocationContext.m_MergeLogicFormationList offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, Quaternion) == 0x30, "TeamFormationComponent__MultiRowLocationContext.Quaternion offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, m_TargetFormationLength) == 0x40, "TeamFormationComponent__MultiRowLocationContext.m_TargetFormationLength offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, MultiRowZOffsetApplyRaido) == 0x44, "TeamFormationComponent__MultiRowLocationContext.MultiRowZOffsetApplyRaido offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, RowZOffset) == 0x48, "TeamFormationComponent__MultiRowLocationContext.RowZOffset offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, RowXOffset) == 0x4C, "TeamFormationComponent__MultiRowLocationContext.RowXOffset offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, DiffRowWidthGlobalRatio) == 0x50, "TeamFormationComponent__MultiRowLocationContext.DiffRowWidthGlobalRatio offset mismatch");
static_assert(offsetof(TeamFormationComponent__MultiRowLocationContext, MultiRowApplyOffset) == 0x54, "TeamFormationComponent__MultiRowLocationContext.MultiRowApplyOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
