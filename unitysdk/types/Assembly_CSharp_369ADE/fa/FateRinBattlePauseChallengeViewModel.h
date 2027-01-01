#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE262320)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_BUILDINFO_OFFSET UNITYSDK_OFFSET(0xE2623A0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_CURTURN_OFFSET UNITYSDK_OFFSET(0xE262F50)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_CURTURN_OFFSET UNITYSDK_OFFSET(0xE262F60)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_BUFFVMLIST_OFFSET UNITYSDK_OFFSET(0xE262F70)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_BUFFVMLIST_OFFSET UNITYSDK_OFFSET(0xE262F80)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_NORMALBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE262F90)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_NORMALBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE262FA0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_DEEPBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE262FB0)
#define RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_DEEPBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE262FC0)

namespace RPG::Client::FateRin::Challenge {
namespace offsets {
struct FateRinBattlePauseChallengeViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85734u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Model = 0x20u;
    static constexpr ::std::size_t kField_m_BuffVMList_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_DeepBuffCount_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_NormalBuffCount_k_u_BackingField = 0x34u;
    static constexpr ::std::size_t kField_m_CurTurn_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE262320u;
    static constexpr ::std::uintptr_t kRva_m_BuildInfo = 0xE2623A0u;
    static constexpr ::std::uintptr_t kRva_get_CurTurn = 0xE262F50u;
    static constexpr ::std::uintptr_t kRva_set_CurTurn = 0xE262F60u;
    static constexpr ::std::uintptr_t kRva_get_BuffVMList = 0xE262F70u;
    static constexpr ::std::uintptr_t kRva_set_BuffVMList = 0xE262F80u;
    static constexpr ::std::uintptr_t kRva_get_NormalBuffCount = 0xE262F90u;
    static constexpr ::std::uintptr_t kRva_set_NormalBuffCount = 0xE262FA0u;
    static constexpr ::std::uintptr_t kRva_get_DeepBuffCount = 0xE262FB0u;
    static constexpr ::std::uintptr_t kRva_set_DeepBuffCount = 0xE262FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBattlePauseChallengeViewModel_TypeDefinitionIndex = 85734u;
#pragma pack(push, 1)
class FateRinBattlePauseChallengeViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeViewModel__u_u_c;
    using u_u_c_u_DisplayClass1_0 = ::RPG::Client::FateRin::Challenge::FateRinBattlePauseChallengeViewModel__u_u_c_u_DisplayClass1_0;
    ::BNNGDLLACML* m_Model; // 0x20
    ::Il2CppObject* m_BuffVMList_k_u_BackingField; // 0x28
    ::System::UInt32 m_DeepBuffCount_k_u_BackingField; // 0x30
    ::System::UInt32 m_NormalBuffCount_k_u_BackingField; // 0x34
    ::System::UInt32 m_CurTurn_k_u_BackingField; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BNNGDLLACML*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE262320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BNNGDLLACML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BNNGDLLACML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_BuildInfo { static constexpr ::std::uintptr_t rva = 0xE2623A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildInfo"; using Fn = Fn_m_BuildInfo; };
    ::System::Void m_BuildInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_BUILDINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_BUILDINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurTurn = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurTurn { static constexpr ::std::uintptr_t rva = 0xE262F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurTurn"; using Fn = Fn_get_CurTurn; };
    ::System::UInt32 get_CurTurn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_CURTURN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_CURTURN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurTurn = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurTurn { static constexpr ::std::uintptr_t rva = 0xE262F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurTurn"; using Fn = Fn_set_CurTurn; };
    ::System::Void set_CurTurn(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_CURTURN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_CURTURN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffVMList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffVMList { static constexpr ::std::uintptr_t rva = 0xE262F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffVMList"; using Fn = Fn_get_BuffVMList; };
    ::Il2CppObject* get_BuffVMList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_BUFFVMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_BUFFVMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffVMList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_BuffVMList { static constexpr ::std::uintptr_t rva = 0xE262F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffVMList"; using Fn = Fn_set_BuffVMList; };
    ::System::Void set_BuffVMList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_BUFFVMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_BUFFVMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NormalBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalBuffCount { static constexpr ::std::uintptr_t rva = 0xE262F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalBuffCount"; using Fn = Fn_get_NormalBuffCount; };
    ::System::UInt32 get_NormalBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_NORMALBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_NORMALBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalBuffCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_NormalBuffCount { static constexpr ::std::uintptr_t rva = 0xE262FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalBuffCount"; using Fn = Fn_set_NormalBuffCount; };
    ::System::Void set_NormalBuffCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_NORMALBUFFCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_NORMALBUFFCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeepBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeepBuffCount { static constexpr ::std::uintptr_t rva = 0xE262FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeepBuffCount"; using Fn = Fn_get_DeepBuffCount; };
    ::System::UInt32 get_DeepBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_DEEPBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_GET_DEEPBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeepBuffCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeepBuffCount { static constexpr ::std::uintptr_t rva = 0xE262FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeepBuffCount"; using Fn = Fn_set_DeepBuffCount; };
    ::System::Void set_DeepBuffCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_DEEPBUFFCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CHALLENGE_FATERINBATTLEPAUSECHALLENGEVIEWMODEL_SET_DEEPBUFFCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBattlePauseChallengeViewModel) == 0x40, "FateRinBattlePauseChallengeViewModel size mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeViewModel, m_Model) == 0x20, "FateRinBattlePauseChallengeViewModel.m_Model offset mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeViewModel, m_BuffVMList_k_u_BackingField) == 0x28, "FateRinBattlePauseChallengeViewModel.m_BuffVMList_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeViewModel, m_DeepBuffCount_k_u_BackingField) == 0x30, "FateRinBattlePauseChallengeViewModel.m_DeepBuffCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeViewModel, m_NormalBuffCount_k_u_BackingField) == 0x34, "FateRinBattlePauseChallengeViewModel.m_NormalBuffCount_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinBattlePauseChallengeViewModel, m_CurTurn_k_u_BackingField) == 0x38, "FateRinBattlePauseChallengeViewModel.m_CurTurn_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Challenge
