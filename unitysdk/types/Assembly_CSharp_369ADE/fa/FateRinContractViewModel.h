#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE266C00)
#define RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE266CC0)
#define RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0xE266DE0)
#define RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_SET_PLAYER_OFFSET UNITYSDK_OFFSET(0xE266DF0)
#define RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_GET_PLAYERFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xE266E00)

namespace RPG::Client::FateRin::Contract {
namespace offsets {
struct FateRinContractViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85346u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarViewModelFactory = 0x20u;
    static constexpr ::std::size_t kField_m_Player_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DeckRepository = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE266C00u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE266CC0u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_get_Player = 0xE266DE0u;
    static constexpr ::std::uintptr_t kRva_set_Player = 0xE266DF0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerFigurePath = 0xE266E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinContractViewModel_TypeDefinitionIndex = 85346u;
#pragma pack(push, 1)
class FateRinContractViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::CMNOPNKOJPP* m_AvatarViewModelFactory; // 0x20
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* m_Player_k_u_BackingField; // 0x28
    ::HPOCHBIJIHH* m_DeckRepository; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HPOCHBIJIHH*, ::CMNOPNKOJPP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE266C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HPOCHBIJIHH* a1, ::CMNOPNKOJPP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HPOCHBIJIHH*, ::CMNOPNKOJPP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE266CC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_get_Player = ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Player { static constexpr ::std::uintptr_t rva = 0xE266DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Player"; using Fn = Fn_get_Player; };
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* get_Player(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_GET_PLAYER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_GET_PLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Player = ::System::Void (*)(void*, ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel*, const ::MethodInfo*);
    struct Hook_set_Player { static constexpr ::std::uintptr_t rva = 0xE266DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Player"; using Fn = Fn_set_Player; };
    ::System::Void set_Player(::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_SET_PLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_SET_PLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerFigurePath { static constexpr ::std::uintptr_t rva = 0xE266E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerFigurePath"; using Fn = Fn_get_PlayerFigurePath; };
    ::System::String* get_PlayerFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_GET_PLAYERFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CONTRACT_FATERINCONTRACTVIEWMODEL_GET_PLAYERFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinContractViewModel) == 0x38, "FateRinContractViewModel size mismatch");
static_assert(offsetof(FateRinContractViewModel, m_AvatarViewModelFactory) == 0x20, "FateRinContractViewModel.m_AvatarViewModelFactory offset mismatch");
static_assert(offsetof(FateRinContractViewModel, m_Player_k_u_BackingField) == 0x28, "FateRinContractViewModel.m_Player_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinContractViewModel, m_DeckRepository) == 0x30, "FateRinContractViewModel.m_DeckRepository offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Contract
