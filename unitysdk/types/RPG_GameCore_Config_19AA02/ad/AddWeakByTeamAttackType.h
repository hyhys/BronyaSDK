#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F437780)
#define RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F437750)
#define RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F437790)

namespace RPG::GameCore {
namespace offsets {
struct AddWeakByTeamAttackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24663u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_ResistanceDeltaValue = 0x20u;
    static constexpr ::std::size_t kField_AddWeakCountMax = 0x28u;
    static constexpr ::std::size_t kField_ReturnWeakType = 0x30u;
    static constexpr ::std::size_t kField_BlockUIRefresh = 0x38u;
    static constexpr ::std::size_t kField_OnNoNewWeak = 0x40u;
    static constexpr ::std::size_t kField_PreferWeak = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F437780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F437750u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F437790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AddWeakByTeamAttackType_TypeDefinitionIndex = 24663u;
#pragma pack(push, 1)
class AddWeakByTeamAttackType : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicFloat* ResistanceDeltaValue; // 0x20
    ::RPG::GameCore::DynamicFloat* AddWeakCountMax; // 0x28
    ::Il2CppArray<::System::String*>* ReturnWeakType; // 0x30
    ::System::Boolean BlockUIRefresh; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnNoNewWeak; // 0x40
    ::RPG::GameCore::AttackDamageTypeConfig* PreferWeak; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F437780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddWeakByTeamAttackType**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F437750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddWeakByTeamAttackType** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddWeakByTeamAttackType**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddWeakByTeamAttackType*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F437790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AddWeakByTeamAttackType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AddWeakByTeamAttackType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADDWEAKBYTEAMATTACKTYPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AddWeakByTeamAttackType) == 0x50, "AddWeakByTeamAttackType size mismatch");
static_assert(offsetof(AddWeakByTeamAttackType, TargetType) == 0x18, "AddWeakByTeamAttackType.TargetType offset mismatch");
static_assert(offsetof(AddWeakByTeamAttackType, ResistanceDeltaValue) == 0x20, "AddWeakByTeamAttackType.ResistanceDeltaValue offset mismatch");
static_assert(offsetof(AddWeakByTeamAttackType, AddWeakCountMax) == 0x28, "AddWeakByTeamAttackType.AddWeakCountMax offset mismatch");
static_assert(offsetof(AddWeakByTeamAttackType, ReturnWeakType) == 0x30, "AddWeakByTeamAttackType.ReturnWeakType offset mismatch");
static_assert(offsetof(AddWeakByTeamAttackType, BlockUIRefresh) == 0x38, "AddWeakByTeamAttackType.BlockUIRefresh offset mismatch");
static_assert(offsetof(AddWeakByTeamAttackType, OnNoNewWeak) == 0x40, "AddWeakByTeamAttackType.OnNoNewWeak offset mismatch");
static_assert(offsetof(AddWeakByTeamAttackType, PreferWeak) == 0x48, "AddWeakByTeamAttackType.PreferWeak offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
