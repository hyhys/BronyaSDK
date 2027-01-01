#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0xFA46690)
#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GET_TOTALROUNDCNT_OFFSET UNITYSDK_OFFSET(0xFA3EDA0)
#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GETLEFTGLOBALCOUNT_OFFSET UNITYSDK_OFFSET(0xFA465F0)
#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GETLEFTBATTLECOUNT_OFFSET UNITYSDK_OFFSET(0xFA46640)
#define RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0xFA461E0)

namespace RPG::GameCore {
namespace offsets {
struct BattleRogueMagicData__RoundCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58660u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleRoundCnt = 0x10u;
    static constexpr ::std::size_t kField_GlobalRoundCnt = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA46690u;
    static constexpr ::std::uintptr_t kRva_get_TotalRoundCnt = 0xFA3EDA0u;
    static constexpr ::std::uintptr_t kRva_GetLeftGlobalCount = 0xFA465F0u;
    static constexpr ::std::uintptr_t kRva_GetLeftBattleCount = 0xFA46640u;
    static constexpr ::std::uintptr_t kRva_DeepClone = 0xFA461E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleRogueMagicData__RoundCount_TypeDefinitionIndex = 58660u;
#pragma pack(push, 1)
class BattleRogueMagicData__RoundCount : public ::Il2CppObject {
public:
    ::System::UInt32 BattleRoundCnt; // 0x10
    ::System::UInt32 GlobalRoundCnt; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA46690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalRoundCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRoundCnt { static constexpr ::std::uintptr_t rva = 0xFA3EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRoundCnt"; using Fn = Fn_get_TotalRoundCnt; };
    ::System::UInt32 get_TotalRoundCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GET_TOTALROUNDCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GET_TOTALROUNDCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLeftGlobalCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLeftGlobalCount { static constexpr ::std::uintptr_t rva = 0xFA465F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftGlobalCount"; using Fn = Fn_GetLeftGlobalCount; };
    ::System::UInt32 GetLeftGlobalCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GETLEFTGLOBALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GETLEFTGLOBALCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLeftBattleCount = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetLeftBattleCount { static constexpr ::std::uintptr_t rva = 0xFA46640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLeftBattleCount"; using Fn = Fn_GetLeftBattleCount; };
    ::System::UInt32 GetLeftBattleCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GETLEFTBATTLECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_GETLEFTBATTLECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DeepClone = ::RPG::GameCore::BattleRogueMagicData__RoundCount* (*)(void*, const ::MethodInfo*);
    struct Hook_DeepClone { static constexpr ::std::uintptr_t rva = 0xFA461E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepClone"; using Fn = Fn_DeepClone; };
    ::RPG::GameCore::BattleRogueMagicData__RoundCount* DeepClone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_DEEPCLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleRogueMagicData__RoundCount* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEROGUEMAGICDATA_ROUNDCOUNT_DEEPCLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleRogueMagicData__RoundCount) == 0x18, "BattleRogueMagicData__RoundCount size mismatch");
static_assert(offsetof(BattleRogueMagicData__RoundCount, BattleRoundCnt) == 0x10, "BattleRogueMagicData__RoundCount.BattleRoundCnt offset mismatch");
static_assert(offsetof(BattleRogueMagicData__RoundCount, GlobalRoundCnt) == 0x14, "BattleRogueMagicData__RoundCount.GlobalRoundCnt offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
