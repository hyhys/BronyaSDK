#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xFC70FC0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GET_REALLENGTH_OFFSET UNITYSDK_OFFSET(0xFC714A0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_SET_REALLENGTH_OFFSET UNITYSDK_OFFSET(0xFC714B0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GETFORMATIONLIST_OFFSET UNITYSDK_OFFSET(0xFC70F80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xFC70C20)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_RESET_OFFSET UNITYSDK_OFFSET(0xFC70A80)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_FINDFORMATIONWITHFILTER_OFFSET UNITYSDK_OFFSET(0xFC714C0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_ADDFORMATION_OFFSET UNITYSDK_OFFSET(0xFC71560)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GETINDEX_OFFSET UNITYSDK_OFFSET(0xFC716F0)
#define RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_INIT_OFFSET UNITYSDK_OFFSET(0xFC70970)

namespace RPG::GameCore {
namespace offsets {
struct TeamFormationComponent__RowFormationRefreshGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60070u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__formationList = 0x10u;
    static constexpr ::std::size_t kField_m_RealLength_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_RowIndex = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFC70FC0u;
    static constexpr ::std::uintptr_t kRva_get_RealLength = 0xFC714A0u;
    static constexpr ::std::uintptr_t kRva_set_RealLength = 0xFC714B0u;
    static constexpr ::std::uintptr_t kRva_GetFormationList = 0xFC70F80u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xFC70C20u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFC70A80u;
    static constexpr ::std::uintptr_t kRva_FindFormationWithFilter = 0xFC714C0u;
    static constexpr ::std::uintptr_t kRva_m_AddFormation = 0xFC71560u;
    static constexpr ::std::uintptr_t kRva_GetIndex = 0xFC716F0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFC70970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamFormationComponent__RowFormationRefreshGroup_TypeDefinitionIndex = 60070u;
#pragma pack(push, 1)
class TeamFormationComponent__RowFormationRefreshGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>* _formationList; // 0x10
    ::System::Int32 m_RealLength_k_u_BackingField; // 0x18
    ::System::Int32 RowIndex; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFC70FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RealLength = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RealLength { static constexpr ::std::uintptr_t rva = 0xFC714A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RealLength"; using Fn = Fn_get_RealLength; };
    ::System::Int32 get_RealLength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GET_REALLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GET_REALLENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RealLength = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RealLength { static constexpr ::std::uintptr_t rva = 0xFC714B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RealLength"; using Fn = Fn_set_RealLength; };
    ::System::Void set_RealLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_SET_REALLENGTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_SET_REALLENGTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFormationList = ::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFormationList { static constexpr ::std::uintptr_t rva = 0xFC70F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFormationList"; using Fn = Fn_GetFormationList; };
    ::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>* GetFormationList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GETFORMATIONLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GETFORMATIONLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xFC70C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFC70A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindFormationWithFilter = ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FindFormationWithFilter { static constexpr ::std::uintptr_t rva = 0xFC714C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindFormationWithFilter"; using Fn = Fn_FindFormationWithFilter; };
    ::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* FindFormationWithFilter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_FINDFORMATIONWITHFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TeamFormationComponent__RowFormationLocationData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_FINDFORMATIONWITHFILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddFormation = ::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_m_AddFormation { static constexpr ::std::uintptr_t rva = 0xFC71560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddFormation"; using Fn = Fn_m_AddFormation; };
    ::System::Void m_AddFormation(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_ADDFORMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_ADDFORMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIndex = ::System::Int32 (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*);
    struct Hook_GetIndex { static constexpr ::std::uintptr_t rva = 0xFC716F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIndex"; using Fn = Fn_GetIndex; };
    ::System::Int32 GetIndex(::CJEEJFDPPNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GETINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CJEEJFDPPNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_GETINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFC70970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppList<::CJEEJFDPPNG*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CJEEJFDPPNG*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMFORMATIONCOMPONENT_ROWFORMATIONREFRESHGROUP_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamFormationComponent__RowFormationRefreshGroup) == 0x20, "TeamFormationComponent__RowFormationRefreshGroup size mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationRefreshGroup, _formationList) == 0x10, "TeamFormationComponent__RowFormationRefreshGroup._formationList offset mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationRefreshGroup, m_RealLength_k_u_BackingField) == 0x18, "TeamFormationComponent__RowFormationRefreshGroup.m_RealLength_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamFormationComponent__RowFormationRefreshGroup, RowIndex) == 0x1C, "TeamFormationComponent__RowFormationRefreshGroup.RowIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
