#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFBAFE20)
#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBB3E10)
#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_ONCHARACTERCREATE_OFFSET UNITYSDK_OFFSET(0xFBB49A0)
#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_ONMONSTERDIEORESCAPE_OFFSET UNITYSDK_OFFSET(0xFBB4520)
#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_MAXWAVECOUNT_OFFSET UNITYSDK_OFFSET(0xFBB5200)
#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALMONSTERCOUNT_OFFSET UNITYSDK_OFFSET(0xFBB5250)
#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALSUMMONEDCOUNT_OFFSET UNITYSDK_OFFSET(0xFBB5480)
#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALPASSCOUNT_OFFSET UNITYSDK_OFFSET(0xFBB5780)
#define RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_OWNERREF_OFFSET UNITYSDK_OFFSET(0xFBB51A0)

namespace RPG::GameCore {
namespace offsets {
struct LevelDataComponent__MonsterSequence_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59953u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Cmpt = 0x10u;
    static constexpr ::std::size_t kField_WaveList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBAFE20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBB3E10u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OnCharacterCreate = 0xFBB49A0u;
    static constexpr ::std::uintptr_t kRva_OnMonsterDieOrEscape = 0xFBB4520u;
    static constexpr ::std::uintptr_t kRva_get_MaxWaveCount = 0xFBB5200u;
    static constexpr ::std::uintptr_t kRva_get_TotalMonsterCount = 0xFBB5250u;
    static constexpr ::std::uintptr_t kRva_get_TotalSummonedCount = 0xFBB5480u;
    static constexpr ::std::uintptr_t kRva_get_TotalPassCount = 0xFBB5780u;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerRef = 0xFBB51A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelDataComponent__MonsterSequence_TypeDefinitionIndex = 59953u;
#pragma pack(push, 1)
class LevelDataComponent__MonsterSequence : public ::Il2CppObject {
public:
    ::RPG::GameCore::LevelDataComponent* m_Cmpt; // 0x10
    ::Il2CppList<::RPG::GameCore::LevelDataComponent__WaveMonsterSequence*>* WaveList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBAFE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBB3E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnCharacterCreate = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnCharacterCreate { static constexpr ::std::uintptr_t rva = 0xFBB49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCharacterCreate"; using Fn = Fn_OnCharacterCreate; };
    ::System::Void OnCharacterCreate(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_ONCHARACTERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_ONCHARACTERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMonsterDieOrEscape = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnMonsterDieOrEscape { static constexpr ::std::uintptr_t rva = 0xFBB4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMonsterDieOrEscape"; using Fn = Fn_OnMonsterDieOrEscape; };
    ::System::Void OnMonsterDieOrEscape(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_ONMONSTERDIEORESCAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_ONMONSTERDIEORESCAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxWaveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxWaveCount { static constexpr ::std::uintptr_t rva = 0xFBB5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxWaveCount"; using Fn = Fn_get_MaxWaveCount; };
    ::System::Int32 get_MaxWaveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_MAXWAVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_MAXWAVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalMonsterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalMonsterCount { static constexpr ::std::uintptr_t rva = 0xFBB5250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalMonsterCount"; using Fn = Fn_get_TotalMonsterCount; };
    ::System::Int32 get_TotalMonsterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALMONSTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALMONSTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalSummonedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalSummonedCount { static constexpr ::std::uintptr_t rva = 0xFBB5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalSummonedCount"; using Fn = Fn_get_TotalSummonedCount; };
    ::System::Int32 get_TotalSummonedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALSUMMONEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALSUMMONEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalPassCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalPassCount { static constexpr ::std::uintptr_t rva = 0xFBB5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalPassCount"; using Fn = Fn_get_TotalPassCount; };
    ::System::Int32 get_TotalPassCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALPASSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_TOTALPASSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_OwnerRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerRef { static constexpr ::std::uintptr_t rva = 0xFBB51A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerRef"; using Fn = Fn_get_u_OwnerRef; };
    ::RPG::GameCore::GameEntity* get_u_OwnerRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_OWNERREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELDATACOMPONENT_MONSTERSEQUENCE_GET_OWNERREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelDataComponent__MonsterSequence) == 0x20, "LevelDataComponent__MonsterSequence size mismatch");
static_assert(offsetof(LevelDataComponent__MonsterSequence, m_Cmpt) == 0x10, "LevelDataComponent__MonsterSequence.m_Cmpt offset mismatch");
static_assert(offsetof(LevelDataComponent__MonsterSequence, WaveList) == 0x18, "LevelDataComponent__MonsterSequence.WaveList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
