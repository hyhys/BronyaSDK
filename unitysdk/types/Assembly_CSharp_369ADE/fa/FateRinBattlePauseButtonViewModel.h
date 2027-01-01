#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2391B0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_PAUSE_OFFSET UNITYSDK_OFFSET(0xE2392C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_GET_PAUSE_OFFSET UNITYSDK_OFFSET(0xE239330)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattlePauseButtonViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85655u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TutorialService = 0x20u;
    static constexpr ::std::size_t kField_m_BattleService = 0x28u;
    static constexpr ::std::size_t kField_m_Pause_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2391B0u;
    static constexpr ::std::uintptr_t kRva_m_Pause = 0xE2392C0u;
    static constexpr ::std::uintptr_t kRva_get_Pause = 0xE239330u;
    static constexpr int kSlot_get_Pause = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattlePauseButtonViewModel_TypeDefinitionIndex = 85655u;
#pragma pack(push, 1)
class FateRinBattlePauseButtonViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::ALIACDLNBJB* m_TutorialService; // 0x20
    ::BJMHJJIELLH* m_BattleService; // 0x28
    ::CEEGMMCFCBG* m_Pause_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJMHJJIELLH*, ::ALIACDLNBJB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2391B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJMHJJIELLH* a1, ::ALIACDLNBJB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJMHJJIELLH*, ::ALIACDLNBJB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Pause { static constexpr ::std::uintptr_t rva = 0xE2392C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Pause"; using Fn = Fn_m_Pause; };
    ::System::Void m_Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Pause = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Pause { static constexpr ::std::uintptr_t rva = 0xE239330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Pause"; using Fn = Fn_get_Pause; };
    ::CEEGMMCFCBG* get_Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_GET_PAUSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEPAUSEBUTTONVIEWMODEL_GET_PAUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_Pause() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattlePauseButtonViewModel) == 0x38, "FateRinBattlePauseButtonViewModel size mismatch");
static_assert(offsetof(FateRinBattlePauseButtonViewModel, m_TutorialService) == 0x20, "FateRinBattlePauseButtonViewModel.m_TutorialService offset mismatch");
static_assert(offsetof(FateRinBattlePauseButtonViewModel, m_BattleService) == 0x28, "FateRinBattlePauseButtonViewModel.m_BattleService offset mismatch");
static_assert(offsetof(FateRinBattlePauseButtonViewModel, m_Pause_k_u_BackingField) == 0x30, "FateRinBattlePauseButtonViewModel.m_Pause_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
