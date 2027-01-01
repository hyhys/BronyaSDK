#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xFA45960)
#define RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_GET_CURRENTWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xFA45970)
#define RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_GET_MAXWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xFA459D0)
#define RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_SETOVERRIDEWAVETEXTINFO_OFFSET UNITYSDK_OFFSET(0xFA45A30)
#define RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_RESET_OFFSET UNITYSDK_OFFSET(0xFA45AA0)
#define RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_HASOVERRIDEINFO_OFFSET UNITYSDK_OFFSET(0xFA45AF0)

namespace RPG::GameCore {
namespace offsets {
struct BattleMonsterWaveTextInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58570u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Mode = 0x10u;
    static constexpr ::std::size_t kField_OverrideMaxWave = 0x18u;
    static constexpr ::std::size_t kField_OverrideCurrentWave = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA45960u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWaveCount = 0xFA45970u;
    static constexpr ::std::uintptr_t kRva_get_MaxWaveCount = 0xFA459D0u;
    static constexpr ::std::uintptr_t kRva_SetOverrideWaveTextInfo = 0xFA45A30u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xFA45AA0u;
    static constexpr ::std::uintptr_t kRva_HasOverrideInfo = 0xFA45AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleMonsterWaveTextInfo_TypeDefinitionIndex = 58570u;
#pragma pack(push, 1)
class BattleMonsterWaveTextInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::TurnBasedGameMode* m_Mode; // 0x10
    ::std::uint8_t OverrideMaxWave[0x8]; // 0x18 (opaque: System.Nullable<System.Int32>)
    ::std::uint8_t OverrideCurrentWave[0x8]; // 0x20 (opaque: System.Nullable<System.Int32>)
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA45960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TurnBasedGameMode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TurnBasedGameMode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentWaveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWaveCount { static constexpr ::std::uintptr_t rva = 0xFA45970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWaveCount"; using Fn = Fn_get_CurrentWaveCount; };
    ::System::Int32 get_CurrentWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_GET_CURRENTWAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_GET_CURRENTWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxWaveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWaveCount { static constexpr ::std::uintptr_t rva = 0xFA459D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWaveCount"; using Fn = Fn_get_MaxWaveCount; };
    ::System::Int32 get_MaxWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_GET_MAXWAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_GET_MAXWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOverrideWaveTextInfo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetOverrideWaveTextInfo { static constexpr ::std::uintptr_t rva = 0xFA45A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideWaveTextInfo"; using Fn = Fn_SetOverrideWaveTextInfo; };
    ::System::Void SetOverrideWaveTextInfo(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_SETOVERRIDEWAVETEXTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_SETOVERRIDEWAVETEXTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xFA45AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasOverrideInfo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasOverrideInfo { static constexpr ::std::uintptr_t rva = 0xFA45AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasOverrideInfo"; using Fn = Fn_HasOverrideInfo; };
    ::System::Boolean HasOverrideInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_HASOVERRIDEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEMONSTERWAVETEXTINFO_HASOVERRIDEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleMonsterWaveTextInfo) == 0x28, "BattleMonsterWaveTextInfo size mismatch");
static_assert(offsetof(BattleMonsterWaveTextInfo, m_Mode) == 0x10, "BattleMonsterWaveTextInfo.m_Mode offset mismatch");
static_assert(offsetof(BattleMonsterWaveTextInfo, OverrideMaxWave) == 0x18, "BattleMonsterWaveTextInfo.OverrideMaxWave offset mismatch");
static_assert(offsetof(BattleMonsterWaveTextInfo, OverrideCurrentWave) == 0x20, "BattleMonsterWaveTextInfo.OverrideCurrentWave offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
