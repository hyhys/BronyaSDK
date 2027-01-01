#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceAssignPreviewStatus.h"

#define FHNCFLJJCAA_CTOR_OFFSET UNITYSDK_OFFSET(0x171E21F0)
#define FHNCFLJJCAA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x171E2350)
#define FHNCFLJJCAA_GET_FAILUREREASON_OFFSET UNITYSDK_OFFSET(0x171E2360)
#define FHNCFLJJCAA_GET_ACTIVESKILLID_OFFSET UNITYSDK_OFFSET(0x171E2370)
#define FHNCFLJJCAA_GET_RELATEDSKILLIDLIST_OFFSET UNITYSDK_OFFSET(0x171E2380)
#define FHNCFLJJCAA_GET_ADDDICEPOINTLIST_OFFSET UNITYSDK_OFFSET(0x171E2390)
#define FHNCFLJJCAA_GET_ADDSKILLHITLIST_OFFSET UNITYSDK_OFFSET(0x171E23A0)
#define FHNCFLJJCAA_GET_BOARDCHANGELIST_OFFSET UNITYSDK_OFFSET(0x171E23B0)
#define FHNCFLJJCAA_AJMKCJACIKM_OFFSET UNITYSDK_OFFSET(0x171E23C0)
#define FHNCFLJJCAA_IFCPCLAFFDP_OFFSET UNITYSDK_OFFSET(0x171E2480)

namespace offsets {
struct FHNCFLJJCAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81015u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FailureReason_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RelatedSkillIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BoardChangeList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AddSkillHitList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_AddDicePointList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Status_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ActiveSkillID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171E21F0u;
    static constexpr ::std::uintptr_t kRva_get_Status = 0x171E2350u;
    static constexpr ::std::uintptr_t kRva_get_FailureReason = 0x171E2360u;
    static constexpr ::std::uintptr_t kRva_get_ActiveSkillID = 0x171E2370u;
    static constexpr ::std::uintptr_t kRva_get_RelatedSkillIDList = 0x171E2380u;
    static constexpr ::std::uintptr_t kRva_get_AddDicePointList = 0x171E2390u;
    static constexpr ::std::uintptr_t kRva_get_AddSkillHitList = 0x171E23A0u;
    static constexpr ::std::uintptr_t kRva_get_BoardChangeList = 0x171E23B0u;
    static constexpr ::std::uintptr_t kRva_AJMKCJACIKM = 0x171E23C0u;
    static constexpr ::std::uintptr_t kRva_IFCPCLAFFDP = 0x171E2480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHNCFLJJCAA_TypeDefinitionIndex = 81015u;
#pragma pack(push, 1)
class FHNCFLJJCAA : public ::Il2CppObject {
public:
    ::System::String* m_FailureReason_k_u_BackingField; // 0x10
    ::Il2CppObject* m_RelatedSkillIDList_k_u_BackingField; // 0x18
    ::Il2CppObject* m_BoardChangeList_k_u_BackingField; // 0x20
    ::Il2CppObject* m_AddSkillHitList_k_u_BackingField; // 0x28
    ::Il2CppObject* m_AddDicePointList_k_u_BackingField; // 0x30
    ::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus m_Status_k_u_BackingField; // 0x38
    ::System::UInt32 m_ActiveSkillID_k_u_BackingField; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus, ::System::String*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171E21F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus a1, ::System::String* a2, ::System::UInt32 a3, ::Il2CppObject* a4, ::Il2CppObject* a5, ::Il2CppObject* a6, ::Il2CppObject* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus, ::System::String*, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_Status = ::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus (*)(void*, const ::MethodInfo*);
    struct Hook_get_Status { static constexpr ::std::uintptr_t rva = 0x171E2350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Status"; using Fn = Fn_get_Status; };
    ::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus get_Status(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_GET_STATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::DiceyDungeon::DiceAssignPreviewStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_GET_STATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FailureReason = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FailureReason { static constexpr ::std::uintptr_t rva = 0x171E2360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FailureReason"; using Fn = Fn_get_FailureReason; };
    ::System::String* get_FailureReason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_GET_FAILUREREASON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_GET_FAILUREREASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveSkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveSkillID { static constexpr ::std::uintptr_t rva = 0x171E2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveSkillID"; using Fn = Fn_get_ActiveSkillID; };
    ::System::UInt32 get_ActiveSkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_GET_ACTIVESKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_GET_ACTIVESKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedSkillIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedSkillIDList { static constexpr ::std::uintptr_t rva = 0x171E2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedSkillIDList"; using Fn = Fn_get_RelatedSkillIDList; };
    ::Il2CppObject* get_RelatedSkillIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_GET_RELATEDSKILLIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_GET_RELATEDSKILLIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddDicePointList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddDicePointList { static constexpr ::std::uintptr_t rva = 0x171E2390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddDicePointList"; using Fn = Fn_get_AddDicePointList; };
    ::Il2CppObject* get_AddDicePointList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_GET_ADDDICEPOINTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_GET_ADDDICEPOINTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AddSkillHitList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AddSkillHitList { static constexpr ::std::uintptr_t rva = 0x171E23A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AddSkillHitList"; using Fn = Fn_get_AddSkillHitList; };
    ::Il2CppObject* get_AddSkillHitList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_GET_ADDSKILLHITLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_GET_ADDSKILLHITLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BoardChangeList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardChangeList { static constexpr ::std::uintptr_t rva = 0x171E23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardChangeList"; using Fn = Fn_get_BoardChangeList; };
    ::Il2CppObject* get_BoardChangeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_GET_BOARDCHANGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_GET_BOARDCHANGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AJMKCJACIKM = ::FHNCFLJJCAA* (*)(const ::MethodInfo*);
    struct Hook_AJMKCJACIKM { static constexpr ::std::uintptr_t rva = 0x171E23C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJMKCJACIKM"; using Fn = Fn_AJMKCJACIKM; };
    static ::FHNCFLJJCAA* AJMKCJACIKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_AJMKCJACIKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNCFLJJCAA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_AJMKCJACIKM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IFCPCLAFFDP = ::FHNCFLJJCAA* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IFCPCLAFFDP { static constexpr ::std::uintptr_t rva = 0x171E2480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFCPCLAFFDP"; using Fn = Fn_IFCPCLAFFDP; };
    static ::FHNCFLJJCAA* IFCPCLAFFDP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHNCFLJJCAA_IFCPCLAFFDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FHNCFLJJCAA* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHNCFLJJCAA_IFCPCLAFFDP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FHNCFLJJCAA) == 0x40, "FHNCFLJJCAA size mismatch");
static_assert(offsetof(FHNCFLJJCAA, m_FailureReason_k_u_BackingField) == 0x10, "FHNCFLJJCAA.m_FailureReason_k_u_BackingField offset mismatch");
static_assert(offsetof(FHNCFLJJCAA, m_RelatedSkillIDList_k_u_BackingField) == 0x18, "FHNCFLJJCAA.m_RelatedSkillIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(FHNCFLJJCAA, m_BoardChangeList_k_u_BackingField) == 0x20, "FHNCFLJJCAA.m_BoardChangeList_k_u_BackingField offset mismatch");
static_assert(offsetof(FHNCFLJJCAA, m_AddSkillHitList_k_u_BackingField) == 0x28, "FHNCFLJJCAA.m_AddSkillHitList_k_u_BackingField offset mismatch");
static_assert(offsetof(FHNCFLJJCAA, m_AddDicePointList_k_u_BackingField) == 0x30, "FHNCFLJJCAA.m_AddDicePointList_k_u_BackingField offset mismatch");
static_assert(offsetof(FHNCFLJJCAA, m_Status_k_u_BackingField) == 0x38, "FHNCFLJJCAA.m_Status_k_u_BackingField offset mismatch");
static_assert(offsetof(FHNCFLJJCAA, m_ActiveSkillID_k_u_BackingField) == 0x3C, "FHNCFLJJCAA.m_ActiveSkillID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
