#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TAROTBOOKINTERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF655810)
#define RPG_CLIENT_TAROTBOOKINTERACTION_GET_ID_OFFSET UNITYSDK_OFFSET(0xF655420)
#define RPG_CLIENT_TAROTBOOKINTERACTION_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0xF655470)
#define RPG_CLIENT_TAROTBOOKINTERACTION_GET_STARTCONDITIONS_OFFSET UNITYSDK_OFFSET(0xF6554C0)
#define RPG_CLIENT_TAROTBOOKINTERACTION_GET_FINISHCONDITIONS_OFFSET UNITYSDK_OFFSET(0xF655510)
#define RPG_CLIENT_TAROTBOOKINTERACTION_GET_LEVELGRAPHPATH_OFFSET UNITYSDK_OFFSET(0xF655560)
#define RPG_CLIENT_TAROTBOOKINTERACTION_GET_HASUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF6555B0)
#define RPG_CLIENT_TAROTBOOKINTERACTION_GET_HASFINISHED_OFFSET UNITYSDK_OFFSET(0xF655650)
#define RPG_CLIENT_TAROTBOOKINTERACTION_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xF655730)
#define RPG_CLIENT_TAROTBOOKINTERACTION_CREATE_OFFSET UNITYSDK_OFFSET(0xF6557A0)
#define RPG_CLIENT_TAROTBOOKINTERACTION_MARKFINISHED_OFFSET UNITYSDK_OFFSET(0xF655820)

namespace RPG::Client {
namespace offsets {
struct TarotBookInteraction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71210u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Meta = 0x10u;
    static constexpr ::std::size_t kField_m_ServerAgent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF655810u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF655420u;
    static constexpr ::std::uintptr_t kRva_get_Priority = 0xF655470u;
    static constexpr ::std::uintptr_t kRva_get_StartConditions = 0xF6554C0u;
    static constexpr ::std::uintptr_t kRva_get_FinishConditions = 0xF655510u;
    static constexpr ::std::uintptr_t kRva_get_LevelGraphPath = 0xF655560u;
    static constexpr ::std::uintptr_t kRva_get_HasUnlocked = 0xF6555B0u;
    static constexpr ::std::uintptr_t kRva_get_HasFinished = 0xF655650u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xF655730u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF6557A0u;
    static constexpr ::std::uintptr_t kRva_MarkFinished = 0xF655820u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TarotBookInteraction_TypeDefinitionIndex = 71210u;
#pragma pack(push, 1)
class TarotBookInteraction : public ::Il2CppObject {
public:
    using IServerAgent = ::RPG::Client::TarotBookInteraction__IServerAgent;
    ::RPG::GameCore::TarotBookInteractionRow* m_Meta; // 0x10
    ::RPG::Client::TarotBookInteraction__IServerAgent* m_ServerAgent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TarotBookInteractionRow*, ::RPG::Client::TarotBookInteraction__IServerAgent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF655810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TarotBookInteractionRow* a1, ::RPG::Client::TarotBookInteraction__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TarotBookInteractionRow*, ::RPG::Client::TarotBookInteraction__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF655420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Priority = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Priority { static constexpr ::std::uintptr_t rva = 0xF655470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Priority"; using Fn = Fn_get_Priority; };
    ::System::UInt32 get_Priority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_GET_PRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_GET_PRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartConditions = ::Il2CppArray<::RPG::GameCore::TarotBookConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartConditions { static constexpr ::std::uintptr_t rva = 0xF6554C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartConditions"; using Fn = Fn_get_StartConditions; };
    ::Il2CppArray<::RPG::GameCore::TarotBookConditionParam*>* get_StartConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_GET_STARTCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TarotBookConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_GET_STARTCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishConditions = ::Il2CppArray<::RPG::GameCore::TarotBookConditionParam*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishConditions { static constexpr ::std::uintptr_t rva = 0xF655510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishConditions"; using Fn = Fn_get_FinishConditions; };
    ::Il2CppArray<::RPG::GameCore::TarotBookConditionParam*>* get_FinishConditions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_GET_FINISHCONDITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::TarotBookConditionParam*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_GET_FINISHCONDITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelGraphPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelGraphPath { static constexpr ::std::uintptr_t rva = 0xF655560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelGraphPath"; using Fn = Fn_get_LevelGraphPath; };
    ::System::String* get_LevelGraphPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_GET_LEVELGRAPHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_GET_LEVELGRAPHPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasUnlocked { static constexpr ::std::uintptr_t rva = 0xF6555B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasUnlocked"; using Fn = Fn_get_HasUnlocked; };
    ::System::Boolean get_HasUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_GET_HASUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_GET_HASUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFinished { static constexpr ::std::uintptr_t rva = 0xF655650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFinished"; using Fn = Fn_get_HasFinished; };
    ::System::Boolean get_HasFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_GET_HASFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_GET_HASFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xF655730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::RPG::Client::TextID get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_GET_TITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TarotBookInteraction* (*)(::RPG::GameCore::TarotBookInteractionRow*, ::RPG::Client::TarotBookInteraction__IServerAgent*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF6557A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TarotBookInteraction* Create(::RPG::GameCore::TarotBookInteractionRow* a1, ::RPG::Client::TarotBookInteraction__IServerAgent* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TarotBookInteraction* (*)(::RPG::GameCore::TarotBookInteractionRow*, ::RPG::Client::TarotBookInteraction__IServerAgent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MarkFinished = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkFinished { static constexpr ::std::uintptr_t rva = 0xF655820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkFinished"; using Fn = Fn_MarkFinished; };
    ::System::Void MarkFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAROTBOOKINTERACTION_MARKFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAROTBOOKINTERACTION_MARKFINISHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TarotBookInteraction) == 0x20, "TarotBookInteraction size mismatch");
static_assert(offsetof(TarotBookInteraction, m_Meta) == 0x10, "TarotBookInteraction.m_Meta offset mismatch");
static_assert(offsetof(TarotBookInteraction, m_ServerAgent) == 0x18, "TarotBookInteraction.m_ServerAgent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
