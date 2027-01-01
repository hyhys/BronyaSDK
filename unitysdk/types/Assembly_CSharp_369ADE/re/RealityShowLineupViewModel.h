#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD78D000)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERID_OFFSET UNITYSDK_OFFSET(0xD78D560)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERNAME_OFFSET UNITYSDK_OFFSET(0xD78D570)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERICONPATH_OFFSET UNITYSDK_OFFSET(0xD78D580)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERLEVEL_OFFSET UNITYSDK_OFFSET(0xD78D590)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_WEAKNESSTYPES_OFFSET UNITYSDK_OFFSET(0xD78D670)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_FIRSTSTAGEMONSTERS_OFFSET UNITYSDK_OFFSET(0xD78D680)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SECONDSTAGEMONSTERS_OFFSET UNITYSDK_OFFSET(0xD78D690)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0xD78D6A0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SHOULDWARNLINEUPCHANGE_OFFSET UNITYSDK_OFFSET(0xD78D6B0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_REFRESH_OFFSET UNITYSDK_OFFSET(0xD782AE0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowLineupViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87579u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FirstStageMonsters_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Challenge = 0x28u;
    static constexpr ::std::size_t kField_m_MonsterIconPath_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_SecondStageMonsters_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Slots_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_WeaknessTypes_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MonsterName_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_MonsterID_k_u_BackingField = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78D000u;
    static constexpr ::std::uintptr_t kRva_get_MonsterID = 0xD78D560u;
    static constexpr ::std::uintptr_t kRva_get_MonsterName = 0xD78D570u;
    static constexpr ::std::uintptr_t kRva_get_MonsterIconPath = 0xD78D580u;
    static constexpr ::std::uintptr_t kRva_get_MonsterLevel = 0xD78D590u;
    static constexpr ::std::uintptr_t kRva_get_WeaknessTypes = 0xD78D670u;
    static constexpr ::std::uintptr_t kRva_get_FirstStageMonsters = 0xD78D680u;
    static constexpr ::std::uintptr_t kRva_get_SecondStageMonsters = 0xD78D690u;
    static constexpr ::std::uintptr_t kRva_get_Slots = 0xD78D6A0u;
    static constexpr ::std::uintptr_t kRva_get_ShouldWarnLineupChange = 0xD78D6B0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xD782AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowLineupViewModel_TypeDefinitionIndex = 87579u;
#pragma pack(push, 1)
class RealityShowLineupViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppObject* m_FirstStageMonsters_k_u_BackingField; // 0x20
    ::MJCMGOEMKCC* m_Challenge; // 0x28
    ::System::String* m_MonsterIconPath_k_u_BackingField; // 0x30
    ::Il2CppObject* m_SecondStageMonsters_k_u_BackingField; // 0x38
    ::Il2CppObject* m_Slots_k_u_BackingField; // 0x40
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* m_WeaknessTypes_k_u_BackingField; // 0x48
    ::RPG::Client::TextID m_MonsterName_k_u_BackingField; // 0x50
    ::System::UInt32 m_MonsterID_k_u_BackingField; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, ::RPG::Client::MonsterData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78D000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, ::RPG::Client::MonsterData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, ::RPG::Client::MonsterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_MonsterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterID { static constexpr ::std::uintptr_t rva = 0xD78D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterID"; using Fn = Fn_get_MonsterID; };
    ::System::UInt32 get_MonsterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterName { static constexpr ::std::uintptr_t rva = 0xD78D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterName"; using Fn = Fn_get_MonsterName; };
    ::RPG::Client::TextID get_MonsterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterIconPath { static constexpr ::std::uintptr_t rva = 0xD78D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterIconPath"; using Fn = Fn_get_MonsterIconPath; };
    ::System::String* get_MonsterIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MonsterLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterLevel { static constexpr ::std::uintptr_t rva = 0xD78D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterLevel"; using Fn = Fn_get_MonsterLevel; };
    ::System::UInt32 get_MonsterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_MONSTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WeaknessTypes = ::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WeaknessTypes { static constexpr ::std::uintptr_t rva = 0xD78D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WeaknessTypes"; using Fn = Fn_get_WeaknessTypes; };
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* get_WeaknessTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_WEAKNESSTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AttackDamageType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_WEAKNESSTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstStageMonsters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstStageMonsters { static constexpr ::std::uintptr_t rva = 0xD78D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstStageMonsters"; using Fn = Fn_get_FirstStageMonsters; };
    ::Il2CppObject* get_FirstStageMonsters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_FIRSTSTAGEMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_FIRSTSTAGEMONSTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondStageMonsters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondStageMonsters { static constexpr ::std::uintptr_t rva = 0xD78D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondStageMonsters"; using Fn = Fn_get_SecondStageMonsters; };
    ::Il2CppObject* get_SecondStageMonsters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SECONDSTAGEMONSTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SECONDSTAGEMONSTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Slots = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slots { static constexpr ::std::uintptr_t rva = 0xD78D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slots"; using Fn = Fn_get_Slots; };
    ::Il2CppObject* get_Slots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SLOTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldWarnLineupChange = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldWarnLineupChange { static constexpr ::std::uintptr_t rva = 0xD78D6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldWarnLineupChange"; using Fn = Fn_get_ShouldWarnLineupChange; };
    ::System::Boolean get_ShouldWarnLineupChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SHOULDWARNLINEUPCHANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_GET_SHOULDWARNLINEUPCHANGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xD782AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWLINEUPVIEWMODEL_REFRESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowLineupViewModel) == 0x68, "RealityShowLineupViewModel size mismatch");
static_assert(offsetof(RealityShowLineupViewModel, m_FirstStageMonsters_k_u_BackingField) == 0x20, "RealityShowLineupViewModel.m_FirstStageMonsters_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowLineupViewModel, m_Challenge) == 0x28, "RealityShowLineupViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowLineupViewModel, m_MonsterIconPath_k_u_BackingField) == 0x30, "RealityShowLineupViewModel.m_MonsterIconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowLineupViewModel, m_SecondStageMonsters_k_u_BackingField) == 0x38, "RealityShowLineupViewModel.m_SecondStageMonsters_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowLineupViewModel, m_Slots_k_u_BackingField) == 0x40, "RealityShowLineupViewModel.m_Slots_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowLineupViewModel, m_WeaknessTypes_k_u_BackingField) == 0x48, "RealityShowLineupViewModel.m_WeaknessTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowLineupViewModel, m_MonsterName_k_u_BackingField) == 0x50, "RealityShowLineupViewModel.m_MonsterName_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowLineupViewModel, m_MonsterID_k_u_BackingField) == 0x60, "RealityShowLineupViewModel.m_MonsterID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
