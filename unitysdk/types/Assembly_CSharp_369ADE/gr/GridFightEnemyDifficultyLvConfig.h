#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE4536A0)
#define RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE453800)
#define RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE453620)
#define RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CREATEINTERVAL_OFFSET UNITYSDK_OFFSET(0xE4536B0)

namespace RPG::Client {
namespace offsets {
struct GridFightEnemyDifficultyLvConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67224u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefenceRatio = 0x10u;
    static constexpr ::std::size_t kField_StanceRatio = 0x18u;
    static constexpr ::std::size_t kField_AttackRatio = 0x20u;
    static constexpr ::std::size_t kField_SpeedRatio = 0x28u;
    static constexpr ::std::size_t kField_ChapterID = 0x30u;
    static constexpr ::std::size_t kField_EnemyDifficultyLevel = 0x34u;
    static constexpr ::std::size_t kField_HPRatio = 0x38u;
    static constexpr ::std::size_t kField_AllDamageReduce = 0x40u;
    static constexpr ::std::uint32_t kStatic_GetConfigImpl = 0xF8D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4536A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE453800u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE453620u;
    static constexpr ::std::uintptr_t kRva_m_CreateInterval = 0xE4536B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEnemyDifficultyLvConfig_TypeDefinitionIndex = 67224u;
#pragma pack(push, 1)
class GridFightEnemyDifficultyLvConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint DefenceRatio; // 0x10
    ::RPG::GameCore::FixPoint StanceRatio; // 0x18
    ::RPG::GameCore::FixPoint AttackRatio; // 0x20
    ::RPG::GameCore::FixPoint SpeedRatio; // 0x28
    ::System::UInt32 ChapterID; // 0x30
    ::System::UInt32 EnemyDifficultyLevel; // 0x34
    ::RPG::GameCore::FixPoint HPRatio; // 0x38
    ::RPG::GameCore::FixPoint AllDamageReduce; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEnemyDifficultyLvConfig_TypeDefinitionIndex, 0xF8D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4536A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE453800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightEnemyDifficultyLvConfig* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE453620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightEnemyDifficultyLvConfig* GetConfig(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEnemyDifficultyLvConfig* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateInterval = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateInterval { static constexpr ::std::uintptr_t rva = 0xE4536B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateInterval"; using Fn = Fn_m_CreateInterval; };
    ::System::Void m_CreateInterval(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CREATEINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTENEMYDIFFICULTYLVCONFIG_CREATEINTERVAL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEnemyDifficultyLvConfig) == 0x48, "GridFightEnemyDifficultyLvConfig size mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfig, DefenceRatio) == 0x10, "GridFightEnemyDifficultyLvConfig.DefenceRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfig, StanceRatio) == 0x18, "GridFightEnemyDifficultyLvConfig.StanceRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfig, AttackRatio) == 0x20, "GridFightEnemyDifficultyLvConfig.AttackRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfig, SpeedRatio) == 0x28, "GridFightEnemyDifficultyLvConfig.SpeedRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfig, ChapterID) == 0x30, "GridFightEnemyDifficultyLvConfig.ChapterID offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfig, EnemyDifficultyLevel) == 0x34, "GridFightEnemyDifficultyLvConfig.EnemyDifficultyLevel offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfig, HPRatio) == 0x38, "GridFightEnemyDifficultyLvConfig.HPRatio offset mismatch");
static_assert(offsetof(GridFightEnemyDifficultyLvConfig, AllDamageReduce) == 0x40, "GridFightEnemyDifficultyLvConfig.AllDamageReduce offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
