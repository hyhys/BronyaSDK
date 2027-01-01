#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_CTOR_OFFSET UNITYSDK_OFFSET(0xE669D70)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE669EA0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COMPARETOWITHOUTCHECKCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE669F20)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETQUESTS_OFFSET UNITYSDK_OFFSET(0xE669F90)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETSTANDARDQUESTS_OFFSET UNITYSDK_OFFSET(0xE66A250)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETALLQUESTS_OFFSET UNITYSDK_OFFSET(0xE66A320)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_REQUESTTAKEQUESTREWARDS_OFFSET UNITYSDK_OFFSET(0xE66A430)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE66A630)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETHAVEGOTTENRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE66A7D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_UPDATESTATE_OFFSET UNITYSDK_OFFSET(0xE66A980)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_ADDQUESTS_OFFSET UNITYSDK_OFFSET(0xE66A060)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COUNTQUESTSTATES_OFFSET UNITYSDK_OFFSET(0xE66AA20)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COUNTQUESTSTATES_OFFSET_2 UNITYSDK_OFFSET(0xE66AAE0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITNAME_OFFSET UNITYSDK_OFFSET(0xE66AC10)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITICON_OFFSET UNITYSDK_OFFSET(0xE66AD30)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_ANYFINISHED_OFFSET UNITYSDK_OFFSET(0xE66AE00)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_ANYFINISHED_OFFSET UNITYSDK_OFFSET(0xE66AE10)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE66AE20)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_ISCOMPLETED_OFFSET UNITYSDK_OFFSET(0xE66AE30)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE66AE40)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE66AE50)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_QUESTS_OFFSET UNITYSDK_OFFSET(0xE66AE60)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_STANDARDQUESTS_OFFSET UNITYSDK_OFFSET(0xE66B0A0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_RELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE66B2E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_HAVEGOTTENRELICCOUNT_OFFSET UNITYSDK_OFFSET(0xE66B330)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitChallenge_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68519u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TraitConfig_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Row = 0x18u;
    static constexpr ::std::size_t kField_m_IsCompleted_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AnyFinished_k_u_BackingField = 0x21u;
    static constexpr ::std::size_t kField_m_SortPriority = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE669D70u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE669EA0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_CompareToWithoutCheckCompleted = 0xE669F20u;
    static constexpr ::std::uintptr_t kRva_GetQuests = 0xE669F90u;
    static constexpr ::std::uintptr_t kRva_GetStandardQuests = 0xE66A250u;
    static constexpr ::std::uintptr_t kRva_GetAllQuests = 0xE66A320u;
    static constexpr ::std::uintptr_t kRva_RequestTakeQuestRewards = 0xE66A430u;
    static constexpr ::std::uintptr_t kRva_m_GetRelicCount = 0xE66A630u;
    static constexpr ::std::uintptr_t kRva_m_GetHaveGottenRelicCount = 0xE66A7D0u;
    static constexpr ::std::uintptr_t kRva_UpdateState = 0xE66A980u;
    static constexpr ::std::uintptr_t kRva_m_AddQuests = 0xE66A060u;
    static constexpr ::std::uintptr_t kRva_CountQuestStates = 0xE66AA20u;
    static constexpr ::std::uintptr_t kRva_m_CountQuestStates = 0xE66AAE0u;
    static constexpr ::std::uintptr_t kRva_get_TraitName = 0xE66AC10u;
    static constexpr ::std::uintptr_t kRva_get_TraitIcon = 0xE66AD30u;
    static constexpr ::std::uintptr_t kRva_get_AnyFinished = 0xE66AE00u;
    static constexpr ::std::uintptr_t kRva_set_AnyFinished = 0xE66AE10u;
    static constexpr ::std::uintptr_t kRva_get_IsCompleted = 0xE66AE20u;
    static constexpr ::std::uintptr_t kRva_set_IsCompleted = 0xE66AE30u;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE66AE40u;
    static constexpr ::std::uintptr_t kRva_set_TraitConfig = 0xE66AE50u;
    static constexpr ::std::uintptr_t kRva_get_Quests = 0xE66AE60u;
    static constexpr ::std::uintptr_t kRva_get_StandardQuests = 0xE66B0A0u;
    static constexpr ::std::uintptr_t kRva_get_RelicCount = 0xE66B2E0u;
    static constexpr ::std::uintptr_t kRva_get_HaveGottenRelicCount = 0xE66B330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitChallenge_TypeDefinitionIndex = 68519u;
#pragma pack(push, 1)
class GridFightTraitChallenge : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitChallenge__u_u_c;
    ::RPG::Client::GridFightTraitConfig* m_TraitConfig_k_u_BackingField; // 0x10
    ::RPG::GameCore::GridFightSeasonTraitRow* m_Row; // 0x18
    ::System::Boolean m_IsCompleted_k_u_BackingField; // 0x20
    ::System::Boolean m_AnyFinished_k_u_BackingField; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::UInt32 m_SortPriority; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightSeasonTraitRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE669D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightSeasonTraitRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightSeasonTraitRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE669EA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GridFightTraitChallenge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GridFightTraitChallenge* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_CompareToWithoutCheckCompleted = ::System::Int32 (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*);
    struct Hook_CompareToWithoutCheckCompleted { static constexpr ::std::uintptr_t rva = 0xE669F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompareToWithoutCheckCompleted"; using Fn = Fn_CompareToWithoutCheckCompleted; };
    ::System::Int32 CompareToWithoutCheckCompleted(::RPG::Client::GridFightTraitChallenge* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COMPARETOWITHOUTCHECKCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightTraitChallenge*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COMPARETOWITHOUTCHECKCOMPLETED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetQuests { static constexpr ::std::uintptr_t rva = 0xE669F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetQuests"; using Fn = Fn_GetQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStandardQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStandardQuests { static constexpr ::std::uintptr_t rva = 0xE66A250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStandardQuests"; using Fn = Fn_GetStandardQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetStandardQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETSTANDARDQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETSTANDARDQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllQuests = ::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllQuests { static constexpr ::std::uintptr_t rva = 0xE66A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllQuests"; using Fn = Fn_GetAllQuests; };
    ::Il2CppList<::RPG::Client::QuestData*>* GetAllQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETALLQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::QuestData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETALLQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RequestTakeQuestRewards = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RequestTakeQuestRewards { static constexpr ::std::uintptr_t rva = 0xE66A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequestTakeQuestRewards"; using Fn = Fn_RequestTakeQuestRewards; };
    ::System::Void RequestTakeQuestRewards(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_REQUESTTAKEQUESTREWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_REQUESTTAKEQUESTREWARDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRelicCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRelicCount { static constexpr ::std::uintptr_t rva = 0xE66A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRelicCount"; using Fn = Fn_m_GetRelicCount; };
    ::System::Int32 m_GetRelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETRELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETRELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetHaveGottenRelicCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetHaveGottenRelicCount { static constexpr ::std::uintptr_t rva = 0xE66A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHaveGottenRelicCount"; using Fn = Fn_m_GetHaveGottenRelicCount; };
    ::System::Int32 m_GetHaveGottenRelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETHAVEGOTTENRELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GETHAVEGOTTENRELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateState { static constexpr ::std::uintptr_t rva = 0xE66A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateState"; using Fn = Fn_UpdateState; };
    ::System::Void UpdateState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_UPDATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_UPDATESTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AddQuests = ::System::Void (*)(::Il2CppList<::RPG::Client::QuestData*>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_AddQuests { static constexpr ::std::uintptr_t rva = 0xE66A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddQuests"; using Fn = Fn_m_AddQuests; };
    static ::System::Void m_AddQuests(::Il2CppList<::RPG::Client::QuestData*>* a1, ::Il2CppArray<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_ADDQUESTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::QuestData*>*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_ADDQUESTS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CountQuestStates = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CountQuestStates { static constexpr ::std::uintptr_t rva = 0xE66AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountQuestStates"; using Fn = Fn_CountQuestStates; };
    ::System::Void CountQuestStates(::System::Int32* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COUNTQUESTSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COUNTQUESTSTATES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CountQuestStates = ::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_m_CountQuestStates { static constexpr ::std::uintptr_t rva = 0xE66AAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CountQuestStates"; using Fn = Fn_m_CountQuestStates; };
    static ::System::Void m_CountQuestStates(::Il2CppArray<::System::UInt32>* a1, ::System::Int32* a2, ::System::Int32* a3, ::System::Int32* a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COUNTQUESTSTATES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::UInt32>*, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_COUNTQUESTSTATES_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_TraitName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitName { static constexpr ::std::uintptr_t rva = 0xE66AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitName"; using Fn = Fn_get_TraitName; };
    ::RPG::Client::TextID get_TraitName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitIcon { static constexpr ::std::uintptr_t rva = 0xE66AD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitIcon"; using Fn = Fn_get_TraitIcon; };
    ::System::String* get_TraitIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AnyFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AnyFinished { static constexpr ::std::uintptr_t rva = 0xE66AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AnyFinished"; using Fn = Fn_get_AnyFinished; };
    ::System::Boolean get_AnyFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_ANYFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_ANYFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AnyFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_AnyFinished { static constexpr ::std::uintptr_t rva = 0xE66AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AnyFinished"; using Fn = Fn_set_AnyFinished; };
    ::System::Void set_AnyFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_ANYFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_ANYFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCompleted { static constexpr ::std::uintptr_t rva = 0xE66AE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCompleted"; using Fn = Fn_get_IsCompleted; };
    ::System::Boolean get_IsCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_ISCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_ISCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCompleted { static constexpr ::std::uintptr_t rva = 0xE66AE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCompleted"; using Fn = Fn_set_IsCompleted; };
    ::System::Void set_IsCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_ISCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_ISCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE66AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfig* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook_set_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE66AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitConfig"; using Fn = Fn_set_TraitConfig; };
    ::System::Void set_TraitConfig(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_TRAITCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_SET_TRAITCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Quests = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quests { static constexpr ::std::uintptr_t rva = 0xE66AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quests"; using Fn = Fn_get_Quests; };
    ::Il2CppObject* get_Quests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_QUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_QUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StandardQuests = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StandardQuests { static constexpr ::std::uintptr_t rva = 0xE66B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StandardQuests"; using Fn = Fn_get_StandardQuests; };
    ::Il2CppObject* get_StandardQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_STANDARDQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_STANDARDQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelicCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelicCount { static constexpr ::std::uintptr_t rva = 0xE66B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelicCount"; using Fn = Fn_get_RelicCount; };
    ::System::Int32 get_RelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_RELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_RELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HaveGottenRelicCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HaveGottenRelicCount { static constexpr ::std::uintptr_t rva = 0xE66B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HaveGottenRelicCount"; using Fn = Fn_get_HaveGottenRelicCount; };
    ::System::Int32 get_HaveGottenRelicCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_HAVEGOTTENRELICCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCHALLENGE_GET_HAVEGOTTENRELICCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitChallenge) == 0x28, "GridFightTraitChallenge size mismatch");
static_assert(offsetof(GridFightTraitChallenge, m_TraitConfig_k_u_BackingField) == 0x10, "GridFightTraitChallenge.m_TraitConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitChallenge, m_Row) == 0x18, "GridFightTraitChallenge.m_Row offset mismatch");
static_assert(offsetof(GridFightTraitChallenge, m_IsCompleted_k_u_BackingField) == 0x20, "GridFightTraitChallenge.m_IsCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitChallenge, m_AnyFinished_k_u_BackingField) == 0x21, "GridFightTraitChallenge.m_AnyFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitChallenge, m_SortPriority) == 0x24, "GridFightTraitChallenge.m_SortPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
