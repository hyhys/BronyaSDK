#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2397C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_CCTOR_OFFSET UNITYSDK_OFFSET(0xE239E20)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE239960)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_ONBATTLESPEEDUPCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2399C0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_SWITCHSPEEDUP_OFFSET UNITYSDK_OFFSET(0xE239A10)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_ISSPEDUP_OFFSET UNITYSDK_OFFSET(0xE239CE0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_ISDISABLED_OFFSET UNITYSDK_OFFSET(0xE239D60)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_SWITCHSPEEDUP_OFFSET UNITYSDK_OFFSET(0xE239E10)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleSpeedUpButtonViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85659u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleSpeedService = 0x20u;
    static constexpr ::std::size_t kField_m_SwitchSpeedUp_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Messenger = 0x30u;
    static constexpr ::std::size_t kField_m_MessageToastService = 0x38u;
    static constexpr ::std::uint32_t kStatic_m_SpeedUpLocked = 0x13FF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2397C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE239E20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE239960u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBattleSpeedUpChangeMessage = 0xE2399C0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchSpeedUp = 0xE239A10u;
    static constexpr ::std::uintptr_t kRva_get_IsSpedUp = 0xE239CE0u;
    static constexpr int kSlot_get_IsSpedUp = 6;
    static constexpr ::std::uintptr_t kRva_get_IsDisabled = 0xE239D60u;
    static constexpr int kSlot_get_IsDisabled = 7;
    static constexpr ::std::uintptr_t kRva_get_SwitchSpeedUp = 0xE239E10u;
    static constexpr int kSlot_get_SwitchSpeedUp = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleSpeedUpButtonViewModel_TypeDefinitionIndex = 85659u;
#pragma pack(push, 1)
class FateRinBattleSpeedUpButtonViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::NKHHEFJBOFN* m_BattleSpeedService; // 0x20
    ::CEEGMMCFCBG* m_SwitchSpeedUp_k_u_BackingField; // 0x28
    ::OBJANKHLNGO* m_Messenger; // 0x30
    ::HOLKNOOAPIE* m_MessageToastService; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_m_SpeedUpLocked() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(FateRinBattleSpeedUpButtonViewModel_TypeDefinitionIndex, 0x13FF0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::NKHHEFJBOFN*, ::HOLKNOOAPIE*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2397C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NKHHEFJBOFN* a1, ::HOLKNOOAPIE* a2, ::OBJANKHLNGO* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKHHEFJBOFN*, ::HOLKNOOAPIE*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE239E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE239960u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_m_OnBattleSpeedUpChangeMessage = ::System::Void (*)(void*, ::JMLFHPJOGJJ*, const ::MethodInfo*);
    struct Hook_m_OnBattleSpeedUpChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2399C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleSpeedUpChangeMessage"; using Fn = Fn_m_OnBattleSpeedUpChangeMessage; };
    ::System::Void m_OnBattleSpeedUpChangeMessage(::JMLFHPJOGJJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_ONBATTLESPEEDUPCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMLFHPJOGJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_ONBATTLESPEEDUPCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SwitchSpeedUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchSpeedUp { static constexpr ::std::uintptr_t rva = 0xE239A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SwitchSpeedUp"; using Fn = Fn_m_SwitchSpeedUp; };
    ::System::Void m_SwitchSpeedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_SWITCHSPEEDUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_SWITCHSPEEDUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpedUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpedUp { static constexpr ::std::uintptr_t rva = 0xE239CE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsSpedUp"; using Fn = Fn_get_IsSpedUp; };
    ::System::Boolean get_IsSpedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_ISSPEDUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_ISSPEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSpedUp() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsDisabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisabled { static constexpr ::std::uintptr_t rva = 0xE239D60u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_IsDisabled"; using Fn = Fn_get_IsDisabled; };
    ::System::Boolean get_IsDisabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_ISDISABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_ISDISABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsDisabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SwitchSpeedUp = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SwitchSpeedUp { static constexpr ::std::uintptr_t rva = 0xE239E10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SwitchSpeedUp"; using Fn = Fn_get_SwitchSpeedUp; };
    ::CEEGMMCFCBG* get_SwitchSpeedUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_SWITCHSPEEDUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLESPEEDUPBUTTONVIEWMODEL_GET_SWITCHSPEEDUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CEEGMMCFCBG* CallVirtual_get_SwitchSpeedUp() {
        return ::unitysdk::invoke_virtual<::CEEGMMCFCBG*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleSpeedUpButtonViewModel) == 0x40, "FateRinBattleSpeedUpButtonViewModel size mismatch");
static_assert(offsetof(FateRinBattleSpeedUpButtonViewModel, m_BattleSpeedService) == 0x20, "FateRinBattleSpeedUpButtonViewModel.m_BattleSpeedService offset mismatch");
static_assert(offsetof(FateRinBattleSpeedUpButtonViewModel, m_SwitchSpeedUp_k_u_BackingField) == 0x28, "FateRinBattleSpeedUpButtonViewModel.m_SwitchSpeedUp_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattleSpeedUpButtonViewModel, m_Messenger) == 0x30, "FateRinBattleSpeedUpButtonViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleSpeedUpButtonViewModel, m_MessageToastService) == 0x38, "FateRinBattleSpeedUpButtonViewModel.m_MessageToastService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
