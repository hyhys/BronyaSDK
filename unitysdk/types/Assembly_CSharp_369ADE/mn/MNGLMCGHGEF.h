#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/di/DiceyDungeonGameplayState.h"

#define MNGLMCGHGEF_CTOR_OFFSET UNITYSDK_OFFSET(0xCA5B750)
#define MNGLMCGHGEF_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA5CCF0)
#define MNGLMCGHGEF_GET_UNINITIALIZED_OFFSET UNITYSDK_OFFSET(0xCA5B720)
#define MNGLMCGHGEF_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xCA5BC80)
#define MNGLMCGHGEF_GET_PHASE_OFFSET UNITYSDK_OFFSET(0xCA5BC90)
#define MNGLMCGHGEF_GET_HASCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xCA5BCA0)
#define MNGLMCGHGEF_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0xCA5BCB0)
#define MNGLMCGHGEF_GET_CURRENTNODEID_OFFSET UNITYSDK_OFFSET(0xCA5BCC0)
#define MNGLMCGHGEF_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xCA5BCD0)
#define MNGLMCGHGEF_GET_CURRENTHP_OFFSET UNITYSDK_OFFSET(0xCA5BCE0)
#define MNGLMCGHGEF_GET_EQUIPPEDSKILLIDS_OFFSET UNITYSDK_OFFSET(0xCA5BCF0)
#define MNGLMCGHGEF_GET_EQUIPPEDMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xCA5BD00)
#define MNGLMCGHGEF_GET_FINISHEDNODEIDS_OFFSET UNITYSDK_OFFSET(0xCA5BD10)
#define MNGLMCGHGEF_GET_PENDINGSKILL_OFFSET UNITYSDK_OFFSET(0xCA5BD20)
#define MNGLMCGHGEF_GET_PENDINGMIRACLE_OFFSET UNITYSDK_OFFSET(0xCA5BD30)
#define MNGLMCGHGEF_IEGCEOAFODM_OFFSET UNITYSDK_OFFSET(0xCA5BD40)
#define MNGLMCGHGEF_EQUALS_OFFSET UNITYSDK_OFFSET(0xCA5BFA0)
#define MNGLMCGHGEF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0xCA5C6B0)
#define MNGLMCGHGEF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCA5C720)
#define MNGLMCGHGEF_MANJBJFOPDG_OFFSET UNITYSDK_OFFSET(0xCA5B910)
#define MNGLMCGHGEF_ANOGBBNBHCN_OFFSET UNITYSDK_OFFSET(0xCA5C140)
#define MNGLMCGHGEF_MMBPJBNCOOA_OFFSET UNITYSDK_OFFSET(0xCA5C850)

namespace offsets {
struct MNGLMCGHGEF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86030u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PendingSkill_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_EquippedMiracleIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PendingMiracle_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EquippedSkillIDs_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_FinishedNodeIDs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LevelID_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Phase_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentNodeID_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_HasCurrentLevel_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsInitialized_k_u_BackingField = 0x49u;
    static constexpr ::std::size_t kField_m_CurrentHP_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uint32_t kStatic_m_Uninitialized_k_u_BackingField = 0xF1D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA5B750u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA5CCF0u;
    static constexpr ::std::uintptr_t kRva_get_Uninitialized = 0xCA5B720u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialized = 0xCA5BC80u;
    static constexpr ::std::uintptr_t kRva_get_Phase = 0xCA5BC90u;
    static constexpr ::std::uintptr_t kRva_get_HasCurrentLevel = 0xCA5BCA0u;
    static constexpr ::std::uintptr_t kRva_get_LevelID = 0xCA5BCB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentNodeID = 0xCA5BCC0u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xCA5BCD0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentHP = 0xCA5BCE0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedSkillIDs = 0xCA5BCF0u;
    static constexpr ::std::uintptr_t kRva_get_EquippedMiracleIDs = 0xCA5BD00u;
    static constexpr ::std::uintptr_t kRva_get_FinishedNodeIDs = 0xCA5BD10u;
    static constexpr ::std::uintptr_t kRva_get_PendingSkill = 0xCA5BD20u;
    static constexpr ::std::uintptr_t kRva_get_PendingMiracle = 0xCA5BD30u;
    static constexpr ::std::uintptr_t kRva_IEGCEOAFODM = 0xCA5BD40u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xCA5BFA0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0xCA5C6B0u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xCA5C720u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_MANJBJFOPDG = 0xCA5B910u;
    static constexpr ::std::uintptr_t kRva_ANOGBBNBHCN = 0xCA5C140u;
    static constexpr ::std::uintptr_t kRva_MMBPJBNCOOA = 0xCA5C850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNGLMCGHGEF_TypeDefinitionIndex = 86030u;
#pragma pack(push, 1)
class MNGLMCGHGEF : public ::Il2CppObject {
public:
    ::JLJNKPDLEJG* m_PendingSkill_k_u_BackingField; // 0x10
    ::Il2CppObject* m_EquippedMiracleIDs_k_u_BackingField; // 0x18
    ::JLJNKPDLEJG* m_PendingMiracle_k_u_BackingField; // 0x20
    ::Il2CppObject* m_EquippedSkillIDs_k_u_BackingField; // 0x28
    ::Il2CppObject* m_FinishedNodeIDs_k_u_BackingField; // 0x30
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x38
    ::System::UInt32 m_LevelID_k_u_BackingField; // 0x3C
    ::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState m_Phase_k_u_BackingField; // 0x40
    ::System::UInt32 m_CurrentNodeID_k_u_BackingField; // 0x44
    ::System::Boolean m_HasCurrentLevel_k_u_BackingField; // 0x48
    ::System::Boolean m_IsInitialized_k_u_BackingField; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::System::UInt32 m_CurrentHP_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MNGLMCGHGEF** StaticGet_m_Uninitialized_k_u_BackingField() noexcept {
        return reinterpret_cast<::MNGLMCGHGEF**>(::Il2CppClass::GetStaticFieldFromIndex(MNGLMCGHGEF_TypeDefinitionIndex, 0xF1D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::JLJNKPDLEJG*, ::JLJNKPDLEJG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA5B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState a2, ::System::Boolean a3, ::System::UInt32 a4, ::System::UInt32 a5, ::System::UInt32 a6, ::System::UInt32 a7, ::Il2CppObject* a8, ::Il2CppObject* a9, ::Il2CppObject* a10, ::JLJNKPDLEJG* a11, ::JLJNKPDLEJG* a12, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState, ::System::Boolean, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::Il2CppObject*, ::Il2CppObject*, ::JLJNKPDLEJG*, ::JLJNKPDLEJG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA5CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Uninitialized = ::MNGLMCGHGEF* (*)(const ::MethodInfo*);
    struct Hook_get_Uninitialized { static constexpr ::std::uintptr_t rva = 0xCA5B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Uninitialized"; using Fn = Fn_get_Uninitialized; };
    static ::MNGLMCGHGEF* get_Uninitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_UNINITIALIZED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNGLMCGHGEF* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_UNINITIALIZED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsInitialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialized { static constexpr ::std::uintptr_t rva = 0xCA5BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialized"; using Fn = Fn_get_IsInitialized; };
    ::System::Boolean get_IsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_ISINITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_ISINITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Phase = ::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState (*)(void*, const ::MethodInfo*);
    struct Hook_get_Phase { static constexpr ::std::uintptr_t rva = 0xCA5BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Phase"; using Fn = Fn_get_Phase; };
    ::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState get_Phase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_PHASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonGameplayState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_PHASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasCurrentLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasCurrentLevel { static constexpr ::std::uintptr_t rva = 0xCA5BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasCurrentLevel"; using Fn = Fn_get_HasCurrentLevel; };
    ::System::Boolean get_HasCurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_HASCURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_HASCURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelID { static constexpr ::std::uintptr_t rva = 0xCA5BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelID"; using Fn = Fn_get_LevelID; };
    ::System::UInt32 get_LevelID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_LEVELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_LEVELID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentNodeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentNodeID { static constexpr ::std::uintptr_t rva = 0xCA5BCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentNodeID"; using Fn = Fn_get_CurrentNodeID; };
    ::System::UInt32 get_CurrentNodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_CURRENTNODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_CURRENTNODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xCA5BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentHP = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentHP { static constexpr ::std::uintptr_t rva = 0xCA5BCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentHP"; using Fn = Fn_get_CurrentHP; };
    ::System::UInt32 get_CurrentHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_CURRENTHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_CURRENTHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquippedSkillIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedSkillIDs { static constexpr ::std::uintptr_t rva = 0xCA5BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedSkillIDs"; using Fn = Fn_get_EquippedSkillIDs; };
    ::Il2CppObject* get_EquippedSkillIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_EQUIPPEDSKILLIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_EQUIPPEDSKILLIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquippedMiracleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquippedMiracleIDs { static constexpr ::std::uintptr_t rva = 0xCA5BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquippedMiracleIDs"; using Fn = Fn_get_EquippedMiracleIDs; };
    ::Il2CppObject* get_EquippedMiracleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_EQUIPPEDMIRACLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_EQUIPPEDMIRACLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedNodeIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedNodeIDs { static constexpr ::std::uintptr_t rva = 0xCA5BD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedNodeIDs"; using Fn = Fn_get_FinishedNodeIDs; };
    ::Il2CppObject* get_FinishedNodeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_FINISHEDNODEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_FINISHEDNODEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingSkill = ::JLJNKPDLEJG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingSkill { static constexpr ::std::uintptr_t rva = 0xCA5BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingSkill"; using Fn = Fn_get_PendingSkill; };
    ::JLJNKPDLEJG* get_PendingSkill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_PENDINGSKILL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLJNKPDLEJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_PENDINGSKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PendingMiracle = ::JLJNKPDLEJG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PendingMiracle { static constexpr ::std::uintptr_t rva = 0xCA5BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PendingMiracle"; using Fn = Fn_get_PendingMiracle; };
    ::JLJNKPDLEJG* get_PendingMiracle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GET_PENDINGMIRACLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLJNKPDLEJG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GET_PENDINGMIRACLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGCEOAFODM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IEGCEOAFODM { static constexpr ::std::uintptr_t rva = 0xCA5BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGCEOAFODM"; using Fn = Fn_IEGCEOAFODM; };
    ::System::Boolean IEGCEOAFODM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_IEGCEOAFODM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_IEGCEOAFODM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::MNGLMCGHGEF*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xCA5BFA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::MNGLMCGHGEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::MNGLMCGHGEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::MNGLMCGHGEF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0xCA5C6B0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xCA5C720u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_MANJBJFOPDG = ::Il2CppArray<::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MANJBJFOPDG { static constexpr ::std::uintptr_t rva = 0xCA5B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MANJBJFOPDG"; using Fn = Fn_MANJBJFOPDG; };
    static ::Il2CppArray<::System::UInt32>* MANJBJFOPDG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_MANJBJFOPDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_MANJBJFOPDG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANOGBBNBHCN = ::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANOGBBNBHCN { static constexpr ::std::uintptr_t rva = 0xCA5C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANOGBBNBHCN"; using Fn = Fn_ANOGBBNBHCN; };
    static ::System::Boolean ANOGBBNBHCN(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_ANOGBBNBHCN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_ANOGBBNBHCN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MMBPJBNCOOA = ::System::Int32 (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MMBPJBNCOOA { static constexpr ::std::uintptr_t rva = 0xCA5C850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMBPJBNCOOA"; using Fn = Fn_MMBPJBNCOOA; };
    static ::System::Int32 MMBPJBNCOOA(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNGLMCGHGEF_MMBPJBNCOOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNGLMCGHGEF_MMBPJBNCOOA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNGLMCGHGEF) == 0x50, "MNGLMCGHGEF size mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_PendingSkill_k_u_BackingField) == 0x10, "MNGLMCGHGEF.m_PendingSkill_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_EquippedMiracleIDs_k_u_BackingField) == 0x18, "MNGLMCGHGEF.m_EquippedMiracleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_PendingMiracle_k_u_BackingField) == 0x20, "MNGLMCGHGEF.m_PendingMiracle_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_EquippedSkillIDs_k_u_BackingField) == 0x28, "MNGLMCGHGEF.m_EquippedSkillIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_FinishedNodeIDs_k_u_BackingField) == 0x30, "MNGLMCGHGEF.m_FinishedNodeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_AvatarID_k_u_BackingField) == 0x38, "MNGLMCGHGEF.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_LevelID_k_u_BackingField) == 0x3C, "MNGLMCGHGEF.m_LevelID_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_Phase_k_u_BackingField) == 0x40, "MNGLMCGHGEF.m_Phase_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_CurrentNodeID_k_u_BackingField) == 0x44, "MNGLMCGHGEF.m_CurrentNodeID_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_HasCurrentLevel_k_u_BackingField) == 0x48, "MNGLMCGHGEF.m_HasCurrentLevel_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_IsInitialized_k_u_BackingField) == 0x49, "MNGLMCGHGEF.m_IsInitialized_k_u_BackingField offset mismatch");
static_assert(offsetof(MNGLMCGHGEF, m_CurrentHP_k_u_BackingField) == 0x4C, "MNGLMCGHGEF.m_CurrentHP_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
