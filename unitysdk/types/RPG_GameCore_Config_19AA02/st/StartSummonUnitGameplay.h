#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC78BB0)
#define RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC78B80)
#define RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC78BC0)

namespace RPG::GameCore {
namespace offsets {
struct StartSummonUnitGameplay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22153u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ConfigName = 0x18u;
    static constexpr ::std::size_t kField_FloatOverrides = 0x20u;
    static constexpr ::std::size_t kField_StringOverrides = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC78BB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC78B80u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC78BC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartSummonUnitGameplay_TypeDefinitionIndex = 22153u;
#pragma pack(push, 1)
class StartSummonUnitGameplay : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* ConfigName; // 0x18
    ::Il2CppArray<::RPG::GameCore::SubLevelGraphDynamicFloatOverride*>* FloatOverrides; // 0x20
    ::Il2CppArray<::RPG::GameCore::SubLevelGraphDynamicStringOverride*>* StringOverrides; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC78BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartSummonUnitGameplay**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC78B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartSummonUnitGameplay** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartSummonUnitGameplay**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartSummonUnitGameplay*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC78BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartSummonUnitGameplay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartSummonUnitGameplay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTSUMMONUNITGAMEPLAY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartSummonUnitGameplay) == 0x30, "StartSummonUnitGameplay size mismatch");
static_assert(offsetof(StartSummonUnitGameplay, ConfigName) == 0x18, "StartSummonUnitGameplay.ConfigName offset mismatch");
static_assert(offsetof(StartSummonUnitGameplay, FloatOverrides) == 0x20, "StartSummonUnitGameplay.FloatOverrides offset mismatch");
static_assert(offsetof(StartSummonUnitGameplay, StringOverrides) == 0x28, "StartSummonUnitGameplay.StringOverrides offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
