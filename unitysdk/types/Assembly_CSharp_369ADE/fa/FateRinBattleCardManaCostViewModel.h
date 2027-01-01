#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE2418C0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE241970)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_ONBATTLECARDMODELCHANGEMESSAGE_OFFSET UNITYSDK_OFFSET(0xE2419E0)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_GET_MANACOST_OFFSET UNITYSDK_OFFSET(0xE241A50)
#define RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_GET_UISTATE_OFFSET UNITYSDK_OFFSET(0xE241AA0)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinBattleCardManaCostViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85853u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x20u;
    static constexpr ::std::size_t kField_m_Messenger = 0x28u;
    static constexpr ::std::size_t kField_m_ObserveModelChanges = 0x30u;
    static constexpr ::std::size_t kField_m_IsDisposed = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2418C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE241970u;
    static constexpr int kSlot_Dispose = 8;
    static constexpr ::std::uintptr_t kRva_m_OnBattleCardModelChangeMessage = 0xE2419E0u;
    static constexpr ::std::uintptr_t kRva_get_ManaCost = 0xE241A50u;
    static constexpr int kSlot_get_ManaCost = 6;
    static constexpr ::std::uintptr_t kRva_get_UIState = 0xE241AA0u;
    static constexpr int kSlot_get_UIState = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattleCardManaCostViewModel_TypeDefinitionIndex = 85853u;
#pragma pack(push, 1)
class FateRinBattleCardManaCostViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::COOONBGCCCM* m_Model; // 0x20
    ::OBJANKHLNGO* m_Messenger; // 0x28
    ::System::Boolean m_ObserveModelChanges; // 0x30
    ::System::Boolean m_IsDisposed; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::COOONBGCCCM*, ::OBJANKHLNGO*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2418C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::COOONBGCCCM* a1, ::OBJANKHLNGO* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::COOONBGCCCM*, ::OBJANKHLNGO*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE241970u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_m_OnBattleCardModelChangeMessage = ::System::Void (*)(void*, ::IIPMDOLDENM*, const ::MethodInfo*);
    struct Hook_m_OnBattleCardModelChangeMessage { static constexpr ::std::uintptr_t rva = 0xE2419E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnBattleCardModelChangeMessage"; using Fn = Fn_m_OnBattleCardModelChangeMessage; };
    ::System::Void m_OnBattleCardModelChangeMessage(::IIPMDOLDENM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_ONBATTLECARDMODELCHANGEMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IIPMDOLDENM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_ONBATTLECARDMODELCHANGEMESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ManaCost = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ManaCost { static constexpr ::std::uintptr_t rva = 0xE241A50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ManaCost"; using Fn = Fn_get_ManaCost; };
    ::System::Int32 get_ManaCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_GET_MANACOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_GET_MANACOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_ManaCost() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_UIState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIState { static constexpr ::std::uintptr_t rva = 0xE241AA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_UIState"; using Fn = Fn_get_UIState; };
    ::System::String* get_UIState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_GET_UISTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINBATTLECARDMANACOSTVIEWMODEL_GET_UISTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UIState() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattleCardManaCostViewModel) == 0x38, "FateRinBattleCardManaCostViewModel size mismatch");
static_assert(offsetof(FateRinBattleCardManaCostViewModel, m_Model) == 0x20, "FateRinBattleCardManaCostViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattleCardManaCostViewModel, m_Messenger) == 0x28, "FateRinBattleCardManaCostViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinBattleCardManaCostViewModel, m_ObserveModelChanges) == 0x30, "FateRinBattleCardManaCostViewModel.m_ObserveModelChanges offset mismatch");
static_assert(offsetof(FateRinBattleCardManaCostViewModel, m_IsDisposed) == 0x31, "FateRinBattleCardManaCostViewModel.m_IsDisposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
