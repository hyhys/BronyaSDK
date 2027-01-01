#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_STARTMUSICRHYTHM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC77E00)
#define RPG_GAMECORE_STARTMUSICRHYTHM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC77DD0)
#define RPG_GAMECORE_STARTMUSICRHYTHM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC77E10)

namespace RPG::GameCore {
namespace offsets {
struct StartMusicRhythm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23106u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnShowUi = 0x18u;
    static constexpr ::std::size_t kField_TutorialFlow = 0x20u;
    static constexpr ::std::size_t kField_FormalFlow = 0x28u;
    static constexpr ::std::size_t kField_LevelId = 0x30u;
    static constexpr ::std::size_t kField_ShowSkipBtn = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC77E00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC77DD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC77E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StartMusicRhythm_TypeDefinitionIndex = 23106u;
#pragma pack(push, 1)
class StartMusicRhythm : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnShowUi; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* TutorialFlow; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* FormalFlow; // 0x28
    ::System::UInt32 LevelId; // 0x30
    ::System::Boolean ShowSkipBtn; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC77E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartMusicRhythm**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC77DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartMusicRhythm** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartMusicRhythm**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartMusicRhythm*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC77E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::StartMusicRhythm* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STARTMUSICRHYTHM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StartMusicRhythm*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STARTMUSICRHYTHM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StartMusicRhythm) == 0x38, "StartMusicRhythm size mismatch");
static_assert(offsetof(StartMusicRhythm, OnShowUi) == 0x18, "StartMusicRhythm.OnShowUi offset mismatch");
static_assert(offsetof(StartMusicRhythm, TutorialFlow) == 0x20, "StartMusicRhythm.TutorialFlow offset mismatch");
static_assert(offsetof(StartMusicRhythm, FormalFlow) == 0x28, "StartMusicRhythm.FormalFlow offset mismatch");
static_assert(offsetof(StartMusicRhythm, LevelId) == 0x30, "StartMusicRhythm.LevelId offset mismatch");
static_assert(offsetof(StartMusicRhythm, ShowSkipBtn) == 0x34, "StartMusicRhythm.ShowSkipBtn offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
