#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ev/EvolveBuildRewardBoxGearUpgradeEffect.h"

#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CTOR_OFFSET UNITYSDK_OFFSET(0xFB11970)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATE_OFFSET UNITYSDK_OFFSET(0xFB118E0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEFORGE_OFFSET UNITYSDK_OFFSET(0xFB0FB70)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEMIXFORGE_OFFSET UNITYSDK_OFFSET(0xFB0FCD0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATERISE_OFFSET UNITYSDK_OFFSET(0xFB0FD90)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0xFB0EE50)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_GET_UPDATA_OFFSET UNITYSDK_OFFSET(0xFB11980)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_SET_UPDATA_OFFSET UNITYSDK_OFFSET(0xFB11990)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_GET_EFFECT_OFFSET UNITYSDK_OFFSET(0xFB119A0)
#define RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_SET_EFFECT_OFFSET UNITYSDK_OFFSET(0xFB119B0)

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildRewardBoxGearUpgrade_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55863u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_UpData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Effect_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB11970u;
    static constexpr ::std::uintptr_t kRva_Create = 0xFB118E0u;
    static constexpr ::std::uintptr_t kRva_CreateForge = 0xFB0FB70u;
    static constexpr ::std::uintptr_t kRva_CreateMixForge = 0xFB0FCD0u;
    static constexpr ::std::uintptr_t kRva_CreateRise = 0xFB0FD90u;
    static constexpr ::std::uintptr_t kRva_CreateDefault = 0xFB0EE50u;
    static constexpr ::std::uintptr_t kRva_get_UpData = 0xFB11980u;
    static constexpr ::std::uintptr_t kRva_set_UpData = 0xFB11990u;
    static constexpr ::std::uintptr_t kRva_get_Effect = 0xFB119A0u;
    static constexpr ::std::uintptr_t kRva_set_Effect = 0xFB119B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EvolveBuildRewardBoxGearUpgrade_TypeDefinitionIndex = 55863u;
#pragma pack(push, 1)
class EvolveBuildRewardBoxGearUpgrade : public ::Il2CppObject {
public:
    ::RPG::GameCore::EvolveBuildRewardBoxGear* m_UpData_k_u_BackingField; // 0x10
    ::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect m_Effect_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB11970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, ::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xFB118E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* Create(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, ::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, ::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateForge = ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_CreateForge { static constexpr ::std::uintptr_t rva = 0xFB0FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateForge"; using Fn = Fn_CreateForge; };
    static ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* CreateForge(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, ::RPG::GameCore::EvolveGearType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEFORGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEFORGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateMixForge = ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*);
    struct Hook_CreateMixForge { static constexpr ::std::uintptr_t rva = 0xFB0FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateMixForge"; using Fn = Fn_CreateMixForge; };
    static ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* CreateMixForge(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, ::RPG::GameCore::EvolveGearType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEMIXFORGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, ::RPG::GameCore::EvolveGearType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEMIXFORGE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateRise = ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_CreateRise { static constexpr ::std::uintptr_t rva = 0xFB0FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateRise"; using Fn = Fn_CreateRise; };
    static ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* CreateRise(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATERISE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATERISE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateDefault = ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_CreateDefault { static constexpr ::std::uintptr_t rva = 0xFB0EE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDefault"; using Fn = Fn_CreateDefault; };
    static ::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* CreateDefault(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGearUpgrade* (*)(::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_CREATEDEFAULT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UpData = ::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpData { static constexpr ::std::uintptr_t rva = 0xFB11980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpData"; using Fn = Fn_get_UpData; };
    ::RPG::GameCore::EvolveBuildRewardBoxGear* get_UpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_GET_UPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGear* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_GET_UPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpData = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*);
    struct Hook_set_UpData { static constexpr ::std::uintptr_t rva = 0xFB11990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpData"; using Fn = Fn_set_UpData; };
    ::System::Void set_UpData(::RPG::GameCore::EvolveBuildRewardBoxGear* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_SET_UPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGear*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_SET_UPDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Effect = ::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effect { static constexpr ::std::uintptr_t rva = 0xFB119A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effect"; using Fn = Fn_get_Effect; };
    ::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect get_Effect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_GET_EFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_GET_EFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Effect = ::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect, const ::MethodInfo*);
    struct Hook_set_Effect { static constexpr ::std::uintptr_t rva = 0xFB119B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Effect"; using Fn = Fn_set_Effect; };
    ::System::Void set_Effect(::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_SET_EFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::EvolveBuildRewardBoxGearUpgradeEffect, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_EVOLVEBUILDREWARDBOXGEARUPGRADE_SET_EFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EvolveBuildRewardBoxGearUpgrade) == 0x20, "EvolveBuildRewardBoxGearUpgrade size mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGearUpgrade, m_UpData_k_u_BackingField) == 0x10, "EvolveBuildRewardBoxGearUpgrade.m_UpData_k_u_BackingField offset mismatch");
static_assert(offsetof(EvolveBuildRewardBoxGearUpgrade, m_Effect_k_u_BackingField) == 0x18, "EvolveBuildRewardBoxGearUpgrade.m_Effect_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
