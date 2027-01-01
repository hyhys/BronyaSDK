#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PLAYCOLLECTIONMORSE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9F0470)
#define RPG_GAMECORE_PLAYCOLLECTIONMORSE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9F0440)
#define RPG_GAMECORE_PLAYCOLLECTIONMORSE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9F0480)

namespace RPG::GameCore {
namespace offsets {
struct PlayCollectionMorse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21395u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_StartEvent = 0x20u;
    static constexpr ::std::size_t kField_StopEvent = 0x28u;
    static constexpr ::std::size_t kField_PlayerMorse = 0x30u;
    static constexpr ::std::size_t kField_OnStop = 0x38u;
    static constexpr ::std::size_t kField_MinTime = 0x40u;
    static constexpr ::std::size_t kField_MaxTime = 0x44u;
    static constexpr ::std::size_t kField_BubbleSkipTime = 0x48u;
    static constexpr ::std::size_t kField_TalkSentenceIdList = 0x50u;
    static constexpr ::std::size_t kField_GapMinTime = 0x58u;
    static constexpr ::std::size_t kField_GapMaxTime = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9F0470u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9F0440u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9F0480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayCollectionMorse_TypeDefinitionIndex = 21395u;
#pragma pack(push, 1)
class PlayCollectionMorse : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* StartEvent; // 0x20
    ::RPG::GameCore::DynamicString* StopEvent; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* PlayerMorse; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStop; // 0x38
    ::System::Single MinTime; // 0x40
    ::System::Single MaxTime; // 0x44
    ::System::Single BubbleSkipTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::DynamicStringList* TalkSentenceIdList; // 0x50
    ::System::Single GapMinTime; // 0x58
    ::System::Single GapMaxTime; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9F0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYCOLLECTIONMORSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYCOLLECTIONMORSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayCollectionMorse**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9F0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayCollectionMorse** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYCOLLECTIONMORSE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayCollectionMorse**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYCOLLECTIONMORSE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayCollectionMorse*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9F0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlayCollectionMorse* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLAYCOLLECTIONMORSE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlayCollectionMorse*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLAYCOLLECTIONMORSE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayCollectionMorse) == 0x60, "PlayCollectionMorse size mismatch");
static_assert(offsetof(PlayCollectionMorse, TargetType) == 0x18, "PlayCollectionMorse.TargetType offset mismatch");
static_assert(offsetof(PlayCollectionMorse, StartEvent) == 0x20, "PlayCollectionMorse.StartEvent offset mismatch");
static_assert(offsetof(PlayCollectionMorse, StopEvent) == 0x28, "PlayCollectionMorse.StopEvent offset mismatch");
static_assert(offsetof(PlayCollectionMorse, PlayerMorse) == 0x30, "PlayCollectionMorse.PlayerMorse offset mismatch");
static_assert(offsetof(PlayCollectionMorse, OnStop) == 0x38, "PlayCollectionMorse.OnStop offset mismatch");
static_assert(offsetof(PlayCollectionMorse, MinTime) == 0x40, "PlayCollectionMorse.MinTime offset mismatch");
static_assert(offsetof(PlayCollectionMorse, MaxTime) == 0x44, "PlayCollectionMorse.MaxTime offset mismatch");
static_assert(offsetof(PlayCollectionMorse, BubbleSkipTime) == 0x48, "PlayCollectionMorse.BubbleSkipTime offset mismatch");
static_assert(offsetof(PlayCollectionMorse, TalkSentenceIdList) == 0x50, "PlayCollectionMorse.TalkSentenceIdList offset mismatch");
static_assert(offsetof(PlayCollectionMorse, GapMinTime) == 0x58, "PlayCollectionMorse.GapMinTime offset mismatch");
static_assert(offsetof(PlayCollectionMorse, GapMaxTime) == 0x5C, "PlayCollectionMorse.GapMaxTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
