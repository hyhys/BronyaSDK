#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SCRIPTSINFOJSON_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB45390)
#define RPG_GAMECORE_SCRIPTSINFOJSON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB44F80)

namespace RPG::GameCore {
namespace offsets {
struct ScriptsInfoJson_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19871u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DailyTest = 0x10u;
    static constexpr ::std::size_t kField_SmokeTest = 0x18u;
    static constexpr ::std::size_t kField_BattleServerTest = 0x20u;
    static constexpr ::std::size_t kField_DebugTest = 0x28u;
    static constexpr ::std::size_t kField_TutorialTest = 0x30u;
    static constexpr ::std::size_t kField_V1toV2CP1Test = 0x38u;
    static constexpr ::std::size_t kField_AutoStageTest = 0x40u;
    static constexpr ::std::size_t kField_ChapterTest = 0x48u;
    static constexpr ::std::size_t kField_FullTest = 0x50u;
    static constexpr ::std::size_t kField_ProtoSetTeamTest = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB45390u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB44F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScriptsInfoJson_TypeDefinitionIndex = 19871u;
#pragma pack(push, 1)
class ScriptsInfoJson : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::String*>* DailyTest; // 0x10
    ::Il2CppArray<::System::String*>* SmokeTest; // 0x18
    ::Il2CppArray<::System::String*>* BattleServerTest; // 0x20
    ::Il2CppArray<::System::String*>* DebugTest; // 0x28
    ::Il2CppArray<::System::String*>* TutorialTest; // 0x30
    ::Il2CppArray<::System::String*>* V1toV2CP1Test; // 0x38
    ::Il2CppArray<::System::String*>* AutoStageTest; // 0x40
    ::Il2CppArray<::System::String*>* ChapterTest; // 0x48
    ::Il2CppArray<::System::String*>* FullTest; // 0x50
    ::Il2CppArray<::System::String*>* ProtoSetTeamTest; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB45390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCRIPTSINFOJSON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCRIPTSINFOJSON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScriptsInfoJson**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB44F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ScriptsInfoJson** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SCRIPTSINFOJSON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ScriptsInfoJson**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SCRIPTSINFOJSON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScriptsInfoJson) == 0x60, "ScriptsInfoJson size mismatch");
static_assert(offsetof(ScriptsInfoJson, DailyTest) == 0x10, "ScriptsInfoJson.DailyTest offset mismatch");
static_assert(offsetof(ScriptsInfoJson, SmokeTest) == 0x18, "ScriptsInfoJson.SmokeTest offset mismatch");
static_assert(offsetof(ScriptsInfoJson, BattleServerTest) == 0x20, "ScriptsInfoJson.BattleServerTest offset mismatch");
static_assert(offsetof(ScriptsInfoJson, DebugTest) == 0x28, "ScriptsInfoJson.DebugTest offset mismatch");
static_assert(offsetof(ScriptsInfoJson, TutorialTest) == 0x30, "ScriptsInfoJson.TutorialTest offset mismatch");
static_assert(offsetof(ScriptsInfoJson, V1toV2CP1Test) == 0x38, "ScriptsInfoJson.V1toV2CP1Test offset mismatch");
static_assert(offsetof(ScriptsInfoJson, AutoStageTest) == 0x40, "ScriptsInfoJson.AutoStageTest offset mismatch");
static_assert(offsetof(ScriptsInfoJson, ChapterTest) == 0x48, "ScriptsInfoJson.ChapterTest offset mismatch");
static_assert(offsetof(ScriptsInfoJson, FullTest) == 0x50, "ScriptsInfoJson.FullTest offset mismatch");
static_assert(offsetof(ScriptsInfoJson, ProtoSetTeamTest) == 0x58, "ScriptsInfoJson.ProtoSetTeamTest offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
