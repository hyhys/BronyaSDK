#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE237700)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE23CF70)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_ONBATTLEWAVEINFOCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE23CFD0)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_GET_CURWAVE_OFFSET UNITYSDK_OFFSET(0xE23D040)
#define RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_GET_MAXWAVE_OFFSET UNITYSDK_OFFSET(0xE23D090)

namespace RPG::Client::FateRin::Battle {
namespace offsets {
struct FateRinBattleWaveInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85663u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE237700u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE23CF70u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnBattleWaveInfoChangeMessage = 0xE23CFD0u;
    static constexpr ::std::uintptr_t kRva_get_CurWave = 0xE23D040u;
    static constexpr int kSlot_get_CurWave = 6;
    static constexpr ::std::uintptr_t kRva_get_MaxWave = 0xE23D090u;
    static constexpr int kSlot_get_MaxWave = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleWaveInfoViewModel_TypeDefinitionIndex = 85663u;
#pragma pack(push, 1)
class FateRinBattleWaveInfoViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::PNIFMEAJAEB* m_Model; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PNIFMEAJAEB*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE237700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PNIFMEAJAEB* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PNIFMEAJAEB*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE23CF70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnBattleWaveInfoChangeMessage = ::System::Void (*)(void*, ::JOBOHFJKJNG*, const ::MethodInfo*);
    struct Hook_m_OnBattleWaveInfoChangeMessage { static constexpr ::std::uintptr_t rva = 0xE23CFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleWaveInfoChangeMessage"; using Fn = Fn_m_OnBattleWaveInfoChangeMessage; };
    ::System::Void m_OnBattleWaveInfoChangeMessage(::JOBOHFJKJNG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_ONBATTLEWAVEINFOCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOBOHFJKJNG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_ONBATTLEWAVEINFOCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurWave = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurWave { static constexpr ::std::uintptr_t rva = 0xE23D040u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_CurWave"; using Fn = Fn_get_CurWave; };
    ::System::Int32 get_CurWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_GET_CURWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_GET_CURWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CurWave() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_MaxWave = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWave { static constexpr ::std::uintptr_t rva = 0xE23D090u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MaxWave"; using Fn = Fn_get_MaxWave; };
    ::System::Int32 get_MaxWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_GET_MAXWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_BATTLE_FATERINBATTLEWAVEINFOVIEWMODEL_GET_MAXWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_MaxWave() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleWaveInfoViewModel) == 0x30, "FateRinBattleWaveInfoViewModel size mismatch");
static_assert(offsetof(FateRinBattleWaveInfoViewModel, m_Model) == 0x20, "FateRinBattleWaveInfoViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleWaveInfoViewModel, m_Messenger) == 0x28, "FateRinBattleWaveInfoViewModel.m_Messenger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Battle
