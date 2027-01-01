#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ee/EEELHJGCGMF.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDF34F00)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELASSETPATH_OFFSET UNITYSDK_OFFSET(0xDF35040)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELASSETPATH_OFFSET UNITYSDK_OFFSET(0xDF35050)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENVIRONMENTPROFILEPATH_OFFSET UNITYSDK_OFFSET(0xDF35060)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERKOFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xDF35070)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERKOFIGUREPATH_OFFSET UNITYSDK_OFFSET(0xDF35080)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELIDLETRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF35090)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERMODELIDLETRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF350B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELCASTTRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF350D0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERMODELCASTTRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF350F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELIDLETRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF35110)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_ENEMYMODELIDLETRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF35130)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELCASTTRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF35150)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_ENEMYMODELCASTTRANSFORMOFFSET_OFFSET UNITYSDK_OFFSET(0xDF35180)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonBattleUI3DSetupData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86509u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnvironmentProfilePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PlayerModelAssetPath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PlayerKOFigurePath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_EnemyModelAssetPath_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EnemyModelIdleTransformOffset_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PlayerModelCastTransformOffset_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_PlayerModelIdleTransformOffset_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_EnemyModelCastTransformOffset_k_u_BackingField = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF34F00u;
    static constexpr ::std::uintptr_t kRva_get_PlayerModelAssetPath = 0xDF35040u;
    static constexpr ::std::uintptr_t kRva_get_EnemyModelAssetPath = 0xDF35050u;
    static constexpr ::std::uintptr_t kRva_get_EnvironmentProfilePath = 0xDF35060u;
    static constexpr ::std::uintptr_t kRva_get_PlayerKOFigurePath = 0xDF35070u;
    static constexpr ::std::uintptr_t kRva_set_PlayerKOFigurePath = 0xDF35080u;
    static constexpr ::std::uintptr_t kRva_get_PlayerModelIdleTransformOffset = 0xDF35090u;
    static constexpr ::std::uintptr_t kRva_set_PlayerModelIdleTransformOffset = 0xDF350B0u;
    static constexpr ::std::uintptr_t kRva_get_PlayerModelCastTransformOffset = 0xDF350D0u;
    static constexpr ::std::uintptr_t kRva_set_PlayerModelCastTransformOffset = 0xDF350F0u;
    static constexpr ::std::uintptr_t kRva_get_EnemyModelIdleTransformOffset = 0xDF35110u;
    static constexpr ::std::uintptr_t kRva_set_EnemyModelIdleTransformOffset = 0xDF35130u;
    static constexpr ::std::uintptr_t kRva_get_EnemyModelCastTransformOffset = 0xDF35150u;
    static constexpr ::std::uintptr_t kRva_set_EnemyModelCastTransformOffset = 0xDF35180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonBattleUI3DSetupData_TypeDefinitionIndex = 86509u;
#pragma pack(push, 1)
class DiceyDungeonBattleUI3DSetupData : public ::Il2CppObject {
public:
    ::System::String* m_EnvironmentProfilePath_k_u_BackingField; // 0x10
    ::System::String* m_PlayerModelAssetPath_k_u_BackingField; // 0x18
    ::System::String* m_PlayerKOFigurePath_k_u_BackingField; // 0x20
    ::System::String* m_EnemyModelAssetPath_k_u_BackingField; // 0x28
    ::EEELHJGCGMF m_EnemyModelIdleTransformOffset_k_u_BackingField; // 0x30
    ::EEELHJGCGMF m_PlayerModelCastTransformOffset_k_u_BackingField; // 0x54
    ::EEELHJGCGMF m_PlayerModelIdleTransformOffset_k_u_BackingField; // 0x78
    ::EEELHJGCGMF m_EnemyModelCastTransformOffset_k_u_BackingField; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF34F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_PlayerModelAssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerModelAssetPath { static constexpr ::std::uintptr_t rva = 0xDF35040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerModelAssetPath"; using Fn = Fn_get_PlayerModelAssetPath; };
    ::System::String* get_PlayerModelAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnemyModelAssetPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyModelAssetPath { static constexpr ::std::uintptr_t rva = 0xDF35050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyModelAssetPath"; using Fn = Fn_get_EnemyModelAssetPath; };
    ::System::String* get_EnemyModelAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnvironmentProfilePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnvironmentProfilePath { static constexpr ::std::uintptr_t rva = 0xDF35060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnvironmentProfilePath"; using Fn = Fn_get_EnvironmentProfilePath; };
    ::System::String* get_EnvironmentProfilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENVIRONMENTPROFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENVIRONMENTPROFILEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PlayerKOFigurePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerKOFigurePath { static constexpr ::std::uintptr_t rva = 0xDF35070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerKOFigurePath"; using Fn = Fn_get_PlayerKOFigurePath; };
    ::System::String* get_PlayerKOFigurePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERKOFIGUREPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERKOFIGUREPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerKOFigurePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PlayerKOFigurePath { static constexpr ::std::uintptr_t rva = 0xDF35080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerKOFigurePath"; using Fn = Fn_set_PlayerKOFigurePath; };
    ::System::Void set_PlayerKOFigurePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERKOFIGUREPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERKOFIGUREPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerModelIdleTransformOffset = ::EEELHJGCGMF (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerModelIdleTransformOffset { static constexpr ::std::uintptr_t rva = 0xDF35090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerModelIdleTransformOffset"; using Fn = Fn_get_PlayerModelIdleTransformOffset; };
    ::EEELHJGCGMF get_PlayerModelIdleTransformOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELIDLETRANSFORMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEELHJGCGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELIDLETRANSFORMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerModelIdleTransformOffset = ::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*);
    struct Hook_set_PlayerModelIdleTransformOffset { static constexpr ::std::uintptr_t rva = 0xDF350B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerModelIdleTransformOffset"; using Fn = Fn_set_PlayerModelIdleTransformOffset; };
    ::System::Void set_PlayerModelIdleTransformOffset(::EEELHJGCGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERMODELIDLETRANSFORMOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERMODELIDLETRANSFORMOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlayerModelCastTransformOffset = ::EEELHJGCGMF (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlayerModelCastTransformOffset { static constexpr ::std::uintptr_t rva = 0xDF350D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlayerModelCastTransformOffset"; using Fn = Fn_get_PlayerModelCastTransformOffset; };
    ::EEELHJGCGMF get_PlayerModelCastTransformOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELCASTTRANSFORMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEELHJGCGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_PLAYERMODELCASTTRANSFORMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlayerModelCastTransformOffset = ::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*);
    struct Hook_set_PlayerModelCastTransformOffset { static constexpr ::std::uintptr_t rva = 0xDF350F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlayerModelCastTransformOffset"; using Fn = Fn_set_PlayerModelCastTransformOffset; };
    ::System::Void set_PlayerModelCastTransformOffset(::EEELHJGCGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERMODELCASTTRANSFORMOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_PLAYERMODELCASTTRANSFORMOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyModelIdleTransformOffset = ::EEELHJGCGMF (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyModelIdleTransformOffset { static constexpr ::std::uintptr_t rva = 0xDF35110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyModelIdleTransformOffset"; using Fn = Fn_get_EnemyModelIdleTransformOffset; };
    ::EEELHJGCGMF get_EnemyModelIdleTransformOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELIDLETRANSFORMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEELHJGCGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELIDLETRANSFORMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyModelIdleTransformOffset = ::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*);
    struct Hook_set_EnemyModelIdleTransformOffset { static constexpr ::std::uintptr_t rva = 0xDF35130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyModelIdleTransformOffset"; using Fn = Fn_set_EnemyModelIdleTransformOffset; };
    ::System::Void set_EnemyModelIdleTransformOffset(::EEELHJGCGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_ENEMYMODELIDLETRANSFORMOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_ENEMYMODELIDLETRANSFORMOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnemyModelCastTransformOffset = ::EEELHJGCGMF (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnemyModelCastTransformOffset { static constexpr ::std::uintptr_t rva = 0xDF35150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnemyModelCastTransformOffset"; using Fn = Fn_get_EnemyModelCastTransformOffset; };
    ::EEELHJGCGMF get_EnemyModelCastTransformOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELCASTTRANSFORMOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::EEELHJGCGMF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_GET_ENEMYMODELCASTTRANSFORMOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EnemyModelCastTransformOffset = ::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*);
    struct Hook_set_EnemyModelCastTransformOffset { static constexpr ::std::uintptr_t rva = 0xDF35180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnemyModelCastTransformOffset"; using Fn = Fn_set_EnemyModelCastTransformOffset; };
    ::System::Void set_EnemyModelCastTransformOffset(::EEELHJGCGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_ENEMYMODELCASTTRANSFORMOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EEELHJGCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONBATTLEUI3DSETUPDATA_SET_ENEMYMODELCASTTRANSFORMOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonBattleUI3DSetupData) == 0xC0, "DiceyDungeonBattleUI3DSetupData size mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DSetupData, m_EnvironmentProfilePath_k_u_BackingField) == 0x10, "DiceyDungeonBattleUI3DSetupData.m_EnvironmentProfilePath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DSetupData, m_PlayerModelAssetPath_k_u_BackingField) == 0x18, "DiceyDungeonBattleUI3DSetupData.m_PlayerModelAssetPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DSetupData, m_PlayerKOFigurePath_k_u_BackingField) == 0x20, "DiceyDungeonBattleUI3DSetupData.m_PlayerKOFigurePath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DSetupData, m_EnemyModelAssetPath_k_u_BackingField) == 0x28, "DiceyDungeonBattleUI3DSetupData.m_EnemyModelAssetPath_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DSetupData, m_EnemyModelIdleTransformOffset_k_u_BackingField) == 0x30, "DiceyDungeonBattleUI3DSetupData.m_EnemyModelIdleTransformOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DSetupData, m_PlayerModelCastTransformOffset_k_u_BackingField) == 0x54, "DiceyDungeonBattleUI3DSetupData.m_PlayerModelCastTransformOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DSetupData, m_PlayerModelIdleTransformOffset_k_u_BackingField) == 0x78, "DiceyDungeonBattleUI3DSetupData.m_PlayerModelIdleTransformOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceyDungeonBattleUI3DSetupData, m_EnemyModelCastTransformOffset_k_u_BackingField) == 0x9C, "DiceyDungeonBattleUI3DSetupData.m_EnemyModelCastTransformOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
