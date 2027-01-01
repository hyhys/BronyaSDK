#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE263EA0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_SAVESELECTEDBUFFINDEXES_OFFSET UNITYSDK_OFFSET(0xE264480)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGNORMALBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE265500)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGDEEPBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE2657A0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE265AE0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_BUILDBUFFINFO_OFFSET UNITYSDK_OFFSET(0xE264B90)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_BUILDINITSELECTION_OFFSET UNITYSDK_OFFSET(0xE265220)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_CLICKBUFF_OFFSET UNITYSDK_OFFSET(0xE265D60)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_TRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xE265EE0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGBUFFIDS_OFFSET UNITYSDK_OFFSET(0xE265F70)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_BUFFDESCLIST_OFFSET UNITYSDK_OFFSET(0xE266490)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_SET_BUFFDESCLIST_OFFSET UNITYSDK_OFFSET(0xE2664A0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_ISBUFFSELECTING_OFFSET UNITYSDK_OFFSET(0xE2654C0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_FIGHTNAME_OFFSET UNITYSDK_OFFSET(0xE2664B0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_MONSTERIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE266510)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_MONSTERDECOIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xE266570)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_PASSEDLEVEL_OFFSET UNITYSDK_OFFSET(0xE2665C0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_BESTROUND_OFFSET UNITYSDK_OFFSET(0xE266610)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_HAVEPASSED_OFFSET UNITYSDK_OFFSET(0xE266660)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_DEEPBUFFUNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xE2666E0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_ISDEEPBUFFUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE266750)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_DISPLAYTOTALBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE266840)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_FIRSTLISTBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE265710)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_ADD_ONBUFFSELECTNUMCHANGE_OFFSET UNITYSDK_OFFSET(0xE266A20)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_REMOVE_ONBUFFSELECTNUMCHANGE_OFFSET UNITYSDK_OFFSET(0xE266A80)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_CLICKBUFF_OFFSET UNITYSDK_OFFSET(0xE266AE0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_TRIGGERBATTLE_OFFSET UNITYSDK_OFFSET(0xE266AF0)

namespace RPG::Client::FateRin::Challenge {
namespace offsets {
struct FateRinChallengeLevelInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85738u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TriggerBattle_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Monster = 0x28u;
    static constexpr ::std::size_t kField_OnBuffSelectNumChange = 0x30u;
    static constexpr ::std::size_t kField_m_ClickBuff_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Model = 0x40u;
    static constexpr ::std::size_t kField_m_Service = 0x48u;
    static constexpr ::std::size_t kField_m_BuffDescList_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsBuffSelecting = 0x58u;
    static constexpr ::std::size_t kField_m_SaveSelectingBuffIndexesCallback = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE263EA0u;
    static constexpr ::std::uintptr_t kRva_SaveSelectedBuffIndexes = 0xE264480u;
    static constexpr ::std::uintptr_t kRva_GetSelectingNormalBuffCount = 0xE265500u;
    static constexpr ::std::uintptr_t kRva_GetSelectingDeepBuffCount = 0xE2657A0u;
    static constexpr ::std::uintptr_t kRva_GetSelectingBuffCount = 0xE265AE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildBuffInfo = 0xE264B90u;
    static constexpr ::std::uintptr_t kRva_m_BuildInitSelection = 0xE265220u;
    static constexpr ::std::uintptr_t kRva_m_ClickBuff = 0xE265D60u;
    static constexpr ::std::uintptr_t kRva_m_TriggerBattle = 0xE265EE0u;
    static constexpr ::std::uintptr_t kRva_m_GetSelectingBuffIDs = 0xE265F70u;
    static constexpr ::std::uintptr_t kRva_get_BuffDescList = 0xE266490u;
    static constexpr ::std::uintptr_t kRva_set_BuffDescList = 0xE2664A0u;
    static constexpr ::std::uintptr_t kRva_get_IsBuffSelecting = 0xE2654C0u;
    static constexpr ::std::uintptr_t kRva_get_FightName = 0xE2664B0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterImagePath = 0xE266510u;
    static constexpr ::std::uintptr_t kRva_get_MonsterDecoImagePath = 0xE266570u;
    static constexpr ::std::uintptr_t kRva_get_PassedLevel = 0xE2665C0u;
    static constexpr ::std::uintptr_t kRva_get_BestRound = 0xE266610u;
    static constexpr ::std::uintptr_t kRva_get_HavePassed = 0xE266660u;
    static constexpr ::std::uintptr_t kRva_get_DeepBuffUnlockLevel = 0xE2666E0u;
    static constexpr ::std::uintptr_t kRva_get_IsDeepBuffUnlocked = 0xE266750u;
    static constexpr ::std::uintptr_t kRva_get_DisplayTotalBuffCount = 0xE266840u;
    static constexpr ::std::uintptr_t kRva_get_FirstListBuffCount = 0xE265710u;
    static constexpr ::std::uintptr_t kRva_add_OnBuffSelectNumChange = 0xE266A20u;
    static constexpr ::std::uintptr_t kRva_remove_OnBuffSelectNumChange = 0xE266A80u;
    static constexpr ::std::uintptr_t kRva_get_ClickBuff = 0xE266AE0u;
    static constexpr ::std::uintptr_t kRva_get_TriggerBattle = 0xE266AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinChallengeLevelInfoViewModel_TypeDefinitionIndex = 85738u;
#pragma pack(push, 1)
class FateRinChallengeLevelInfoViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Challenge::FateRinChallengeLevelInfoViewModel__u_u_c;
    ::CEEGMMCFCBG* m_TriggerBattle_k_u_BackingField; // 0x20
    ::RPG::Client::MonsterData* m_Monster; // 0x28
    ::RPG::Client::FateRin::ViewModelEventHandler* OnBuffSelectNumChange; // 0x30
    ::Il2CppObject* m_ClickBuff_k_u_BackingField; // 0x38
    ::BNNGDLLACML* m_Model; // 0x40
    ::EBEHJBOGLII* m_Service; // 0x48
    ::Il2CppObject* m_BuffDescList_k_u_BackingField; // 0x50
    ::Il2CppList<::System::Boolean>* m_IsBuffSelecting; // 0x58
    ::System::Action* m_SaveSelectingBuffIndexesCallback; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNNGDLLACML*, ::System::Action*, ::EBEHJBOGLII*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE263EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNNGDLLACML* a1, ::System::Action* a2, ::EBEHJBOGLII* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNNGDLLACML*, ::System::Action*, ::EBEHJBOGLII*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SaveSelectedBuffIndexes = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SaveSelectedBuffIndexes { static constexpr ::std::uintptr_t rva = 0xE264480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveSelectedBuffIndexes"; using Fn = Fn_SaveSelectedBuffIndexes; };
    ::System::Void SaveSelectedBuffIndexes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_SAVESELECTEDBUFFINDEXES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_SAVESELECTEDBUFFINDEXES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectingNormalBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectingNormalBuffCount { static constexpr ::std::uintptr_t rva = 0xE265500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectingNormalBuffCount"; using Fn = Fn_GetSelectingNormalBuffCount; };
    ::System::UInt32 GetSelectingNormalBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGNORMALBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGNORMALBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectingDeepBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectingDeepBuffCount { static constexpr ::std::uintptr_t rva = 0xE2657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectingDeepBuffCount"; using Fn = Fn_GetSelectingDeepBuffCount; };
    ::System::UInt32 GetSelectingDeepBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGDEEPBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGDEEPBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSelectingBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectingBuffCount { static constexpr ::std::uintptr_t rva = 0xE265AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectingBuffCount"; using Fn = Fn_GetSelectingBuffCount; };
    ::System::UInt32 GetSelectingBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildBuffInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildBuffInfo { static constexpr ::std::uintptr_t rva = 0xE264B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildBuffInfo"; using Fn = Fn_m_BuildBuffInfo; };
    ::System::Void m_BuildBuffInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_BUILDBUFFINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_BUILDBUFFINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildInitSelection = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BuildInitSelection { static constexpr ::std::uintptr_t rva = 0xE265220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildInitSelection"; using Fn = Fn_m_BuildInitSelection; };
    ::System::Void m_BuildInitSelection(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_BUILDINITSELECTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_BUILDINITSELECTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ClickBuff = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ClickBuff { static constexpr ::std::uintptr_t rva = 0xE265D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ClickBuff"; using Fn = Fn_m_ClickBuff; };
    ::System::Void m_ClickBuff(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_CLICKBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_CLICKBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TriggerBattle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerBattle { static constexpr ::std::uintptr_t rva = 0xE265EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerBattle"; using Fn = Fn_m_TriggerBattle; };
    ::System::Void m_TriggerBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_TRIGGERBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_TRIGGERBATTLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSelectingBuffIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSelectingBuffIDs { static constexpr ::std::uintptr_t rva = 0xE265F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSelectingBuffIDs"; using Fn = Fn_m_GetSelectingBuffIDs; };
    ::Il2CppObject* m_GetSelectingBuffIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGBUFFIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GETSELECTINGBUFFIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffDescList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDescList { static constexpr ::std::uintptr_t rva = 0xE266490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDescList"; using Fn = Fn_get_BuffDescList; };
    ::Il2CppObject* get_BuffDescList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_BUFFDESCLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_BUFFDESCLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffDescList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BuffDescList { static constexpr ::std::uintptr_t rva = 0xE2664A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffDescList"; using Fn = Fn_set_BuffDescList; };
    ::System::Void set_BuffDescList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_SET_BUFFDESCLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_SET_BUFFDESCLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBuffSelecting = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuffSelecting { static constexpr ::std::uintptr_t rva = 0xE2654C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBuffSelecting"; using Fn = Fn_get_IsBuffSelecting; };
    ::Il2CppObject* get_IsBuffSelecting(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_ISBUFFSELECTING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_ISBUFFSELECTING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FightName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FightName { static constexpr ::std::uintptr_t rva = 0xE2664B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FightName"; using Fn = Fn_get_FightName; };
    ::RPG::Client::TextID get_FightName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_FIGHTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_FIGHTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterImagePath { static constexpr ::std::uintptr_t rva = 0xE266510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterImagePath"; using Fn = Fn_get_MonsterImagePath; };
    ::System::String* get_MonsterImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_MONSTERIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_MONSTERIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterDecoImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterDecoImagePath { static constexpr ::std::uintptr_t rva = 0xE266570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterDecoImagePath"; using Fn = Fn_get_MonsterDecoImagePath; };
    ::System::String* get_MonsterDecoImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_MONSTERDECOIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_MONSTERDECOIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PassedLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PassedLevel { static constexpr ::std::uintptr_t rva = 0xE2665C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PassedLevel"; using Fn = Fn_get_PassedLevel; };
    ::System::UInt32 get_PassedLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_PASSEDLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_PASSEDLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BestRound = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BestRound { static constexpr ::std::uintptr_t rva = 0xE266610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BestRound"; using Fn = Fn_get_BestRound; };
    ::System::UInt32 get_BestRound(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_BESTROUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_BESTROUND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HavePassed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HavePassed { static constexpr ::std::uintptr_t rva = 0xE266660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HavePassed"; using Fn = Fn_get_HavePassed; };
    ::System::Boolean get_HavePassed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_HAVEPASSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_HAVEPASSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeepBuffUnlockLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeepBuffUnlockLevel { static constexpr ::std::uintptr_t rva = 0xE2666E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeepBuffUnlockLevel"; using Fn = Fn_get_DeepBuffUnlockLevel; };
    ::System::UInt32 get_DeepBuffUnlockLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_DEEPBUFFUNLOCKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_DEEPBUFFUNLOCKLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeepBuffUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeepBuffUnlocked { static constexpr ::std::uintptr_t rva = 0xE266750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeepBuffUnlocked"; using Fn = Fn_get_IsDeepBuffUnlocked; };
    ::System::Boolean get_IsDeepBuffUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_ISDEEPBUFFUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_ISDEEPBUFFUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayTotalBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayTotalBuffCount { static constexpr ::std::uintptr_t rva = 0xE266840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayTotalBuffCount"; using Fn = Fn_get_DisplayTotalBuffCount; };
    ::System::UInt32 get_DisplayTotalBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_DISPLAYTOTALBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_DISPLAYTOTALBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstListBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstListBuffCount { static constexpr ::std::uintptr_t rva = 0xE265710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstListBuffCount"; using Fn = Fn_get_FirstListBuffCount; };
    ::System::UInt32 get_FirstListBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_FIRSTLISTBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_FIRSTLISTBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnBuffSelectNumChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnBuffSelectNumChange { static constexpr ::std::uintptr_t rva = 0xE266A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBuffSelectNumChange"; using Fn = Fn_add_OnBuffSelectNumChange; };
    ::System::Void add_OnBuffSelectNumChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_ADD_ONBUFFSELECTNUMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_ADD_ONBUFFSELECTNUMCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnBuffSelectNumChange = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnBuffSelectNumChange { static constexpr ::std::uintptr_t rva = 0xE266A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBuffSelectNumChange"; using Fn = Fn_remove_OnBuffSelectNumChange; };
    ::System::Void remove_OnBuffSelectNumChange(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_REMOVE_ONBUFFSELECTNUMCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_REMOVE_ONBUFFSELECTNUMCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickBuff = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickBuff { static constexpr ::std::uintptr_t rva = 0xE266AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickBuff"; using Fn = Fn_get_ClickBuff; };
    ::Il2CppObject* get_ClickBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_CLICKBUFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_CLICKBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TriggerBattle = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TriggerBattle { static constexpr ::std::uintptr_t rva = 0xE266AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TriggerBattle"; using Fn = Fn_get_TriggerBattle; };
    ::CEEGMMCFCBG* get_TriggerBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_TRIGGERBATTLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINCHALLENGELEVELINFOVIEWMODEL_GET_TRIGGERBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinChallengeLevelInfoViewModel) == 0x68, "FateRinChallengeLevelInfoViewModel size mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, m_TriggerBattle_k_u_BackingField) == 0x20, "FateRinChallengeLevelInfoViewModel.m_TriggerBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, m_Monster) == 0x28, "FateRinChallengeLevelInfoViewModel.m_Monster offset mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, OnBuffSelectNumChange) == 0x30, "FateRinChallengeLevelInfoViewModel.OnBuffSelectNumChange offset mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, m_ClickBuff_k_u_BackingField) == 0x38, "FateRinChallengeLevelInfoViewModel.m_ClickBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, m_Model) == 0x40, "FateRinChallengeLevelInfoViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, m_Service) == 0x48, "FateRinChallengeLevelInfoViewModel.m_Service offset mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, m_BuffDescList_k_u_BackingField) == 0x50, "FateRinChallengeLevelInfoViewModel.m_BuffDescList_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, m_IsBuffSelecting) == 0x58, "FateRinChallengeLevelInfoViewModel.m_IsBuffSelecting offset mismatch");
static_assert(offsetof(FateRinChallengeLevelInfoViewModel, m_SaveSelectingBuffIndexesCallback) == 0x60, "FateRinChallengeLevelInfoViewModel.m_SaveSelectingBuffIndexesCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Challenge
