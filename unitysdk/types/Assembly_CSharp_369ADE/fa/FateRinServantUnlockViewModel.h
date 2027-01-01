#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fa/FateRinServantType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE278030)
#define RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GET_SERVANT_OFFSET UNITYSDK_OFFSET(0xE277FF0)
#define RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_SET_SERVANT_OFFSET UNITYSDK_OFFSET(0xE278000)
#define RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GET_CARDDECKDESC_OFFSET UNITYSDK_OFFSET(0xE278010)
#define RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_SET_CARDDECKDESC_OFFSET UNITYSDK_OFFSET(0xE278020)
#define RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_ASYNCINITIALIZE_OFFSET UNITYSDK_OFFSET(0xE2780F0)
#define RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GETHOUGUOWNERTYPE_OFFSET UNITYSDK_OFFSET(0xE2783D0)

namespace RPG::Client::FateRin::ServantUnlock {
namespace offsets {
struct FateRinServantUnlockViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85341u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Servant_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_AvatarViewModelFactory = 0x28u;
    static constexpr ::std::size_t kField_m_CardDeckRepository = 0x30u;
    static constexpr ::std::size_t kField_m_ServantType = 0x38u;
    static constexpr ::std::size_t kField_m_CardDeckDesc_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE278030u;
    static constexpr ::std::uintptr_t kRva_get_Servant = 0xE277FF0u;
    static constexpr ::std::uintptr_t kRva_set_Servant = 0xE278000u;
    static constexpr ::std::uintptr_t kRva_get_CardDeckDesc = 0xE278010u;
    static constexpr ::std::uintptr_t kRva_set_CardDeckDesc = 0xE278020u;
    static constexpr ::std::uintptr_t kRva_AsyncInitialize = 0xE2780F0u;
    static constexpr int kSlot_AsyncInitialize = 6;
    static constexpr ::std::uintptr_t kRva_m_GetHouguOwnerType = 0xE2783D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinServantUnlockViewModel_TypeDefinitionIndex = 85341u;
#pragma pack(push, 1)
class FateRinServantUnlockViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* m_Servant_k_u_BackingField; // 0x20
    ::CMNOPNKOJPP* m_AvatarViewModelFactory; // 0x28
    ::HPOCHBIJIHH* m_CardDeckRepository; // 0x30
    ::RPG::GameCore::FateRinServantType m_ServantType; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::Client::TextID m_CardDeckDesc_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CMNOPNKOJPP*, ::HPOCHBIJIHH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE278030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CMNOPNKOJPP* a1, ::HPOCHBIJIHH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CMNOPNKOJPP*, ::HPOCHBIJIHH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Servant = ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Servant { static constexpr ::std::uintptr_t rva = 0xE277FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Servant"; using Fn = Fn_get_Servant; };
    ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* get_Servant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GET_SERVANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GET_SERVANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Servant = ::System::Void (*)(void*, ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel*, const ::MethodInfo*);
    struct Hook_set_Servant { static constexpr ::std::uintptr_t rva = 0xE278000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Servant"; using Fn = Fn_set_Servant; };
    ::System::Void set_Servant(::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_SET_SERVANT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::Avatar::IFateRinAvatarViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_SET_SERVANT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CardDeckDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CardDeckDesc { static constexpr ::std::uintptr_t rva = 0xE278010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CardDeckDesc"; using Fn = Fn_get_CardDeckDesc; };
    ::RPG::Client::TextID get_CardDeckDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GET_CARDDECKDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GET_CARDDECKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CardDeckDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_CardDeckDesc { static constexpr ::std::uintptr_t rva = 0xE278020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CardDeckDesc"; using Fn = Fn_set_CardDeckDesc; };
    ::System::Void set_CardDeckDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_SET_CARDDECKDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_SET_CARDDECKDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AsyncInitialize = ::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_AsyncInitialize { static constexpr ::std::uintptr_t rva = 0xE2780F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "AsyncInitialize"; using Fn = Fn_AsyncInitialize; };
    ::RPG::Client::Promises::IPromise* AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_ASYNCINITIALIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_ASYNCINITIALIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::Promises::IPromise* CallVirtual_AsyncInitialize(::Il2CppArray<::Il2CppObject*>* a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::Promises::IPromise*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_m_GetHouguOwnerType = ::RPG::GameCore::FateRinHouguOwnerType (*)(void*, ::RPG::GameCore::FateRinServantType, const ::MethodInfo*);
    struct Hook_m_GetHouguOwnerType { static constexpr ::std::uintptr_t rva = 0xE2783D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetHouguOwnerType"; using Fn = Fn_m_GetHouguOwnerType; };
    ::RPG::GameCore::FateRinHouguOwnerType m_GetHouguOwnerType(::RPG::GameCore::FateRinServantType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GETHOUGUOWNERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateRinHouguOwnerType (*)(void*, ::RPG::GameCore::FateRinServantType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_SERVANTUNLOCK_FATERINSERVANTUNLOCKVIEWMODEL_GETHOUGUOWNERTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinServantUnlockViewModel) == 0x50, "FateRinServantUnlockViewModel size mismatch");
static_assert(offsetof(FateRinServantUnlockViewModel, m_Servant_k_u_BackingField) == 0x20, "FateRinServantUnlockViewModel.m_Servant_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinServantUnlockViewModel, m_AvatarViewModelFactory) == 0x28, "FateRinServantUnlockViewModel.m_AvatarViewModelFactory offset mismatch");
static_assert(offsetof(FateRinServantUnlockViewModel, m_CardDeckRepository) == 0x30, "FateRinServantUnlockViewModel.m_CardDeckRepository offset mismatch");
static_assert(offsetof(FateRinServantUnlockViewModel, m_ServantType) == 0x38, "FateRinServantUnlockViewModel.m_ServantType offset mismatch");
static_assert(offsetof(FateRinServantUnlockViewModel, m_CardDeckDesc_k_u_BackingField) == 0x40, "FateRinServantUnlockViewModel.m_CardDeckDesc_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::ServantUnlock
