#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonsterDataProviderViewModelBase.h"

#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0xDBF2800)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETSTAGECOUNT_OFFSET UNITYSDK_OFFSET(0xDBF2810)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETMONSTERWAVESBYSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDBF2860)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETBOSSMONSTERBYSTAGEINDEX_OFFSET UNITYSDK_OFFSET(0xDBF2FB0)
#define RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETCOVERBOSSMONSTER_OFFSET UNITYSDK_OFFSET(0xDBF3160)

namespace RPG::Client::Challenge::Tierce {
namespace offsets {
struct ChallengeTierceStageMonsterDataProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87027u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MonsterBatches = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBF2800u;
    static constexpr ::std::uintptr_t kRva_GetStageCount = 0xDBF2810u;
    static constexpr int kSlot_GetStageCount = 8;
    static constexpr ::std::uintptr_t kRva_GetMonsterWavesByStageIndex = 0xDBF2860u;
    static constexpr int kSlot_GetMonsterWavesByStageIndex = 9;
    static constexpr ::std::uintptr_t kRva_GetBossMonsterByStageIndex = 0xDBF2FB0u;
    static constexpr int kSlot_GetBossMonsterByStageIndex = 10;
    static constexpr ::std::uintptr_t kRva_GetCoverBossMonster = 0xDBF3160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTierceStageMonsterDataProvider_TypeDefinitionIndex = 87027u;
#pragma pack(push, 1)
class ChallengeTierceStageMonsterDataProvider : public ::RPG::Client::Monster::MonsterDataProviderViewModelBase {
public:
    using Factory = ::RPG::Client::Challenge::Tierce::ChallengeTierceStageMonsterDataProvider__Factory;
    ::Il2CppList<::Il2CppObject*>* m_MonsterBatches; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBF2800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppList<::Il2CppObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStageCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetStageCount { static constexpr ::std::uintptr_t rva = 0xDBF2810u; static constexpr int slot = 8; static constexpr ::std::string_view name = "GetStageCount"; using Fn = Fn_GetStageCount; };
    ::System::Int32 GetStageCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETSTAGECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETSTAGECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetStageCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_GetMonsterWavesByStageIndex = ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMonsterWavesByStageIndex { static constexpr ::std::uintptr_t rva = 0xDBF2860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetMonsterWavesByStageIndex"; using Fn = Fn_GetMonsterWavesByStageIndex; };
    ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* GetMonsterWavesByStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETMONSTERWAVESBYSTAGEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETMONSTERWAVESBYSTAGEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>* CallVirtual_GetMonsterWavesByStageIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::Il2CppList<::RPG::Client::MonsterData*>*>*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetBossMonsterByStageIndex = ::RPG::Client::MonsterData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBossMonsterByStageIndex { static constexpr ::std::uintptr_t rva = 0xDBF2FB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetBossMonsterByStageIndex"; using Fn = Fn_GetBossMonsterByStageIndex; };
    ::RPG::Client::MonsterData* GetBossMonsterByStageIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETBOSSMONSTERBYSTAGEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETBOSSMONSTERBYSTAGEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::MonsterData* CallVirtual_GetBossMonsterByStageIndex(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::MonsterData*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_GetCoverBossMonster = ::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoverBossMonster { static constexpr ::std::uintptr_t rva = 0xDBF3160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCoverBossMonster"; using Fn = Fn_GetCoverBossMonster; };
    ::RPG::Client::MonsterData* GetCoverBossMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETCOVERBOSSMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonsterData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_TIERCE_CHALLENGETIERCESTAGEMONSTERDATAPROVIDER_GETCOVERBOSSMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTierceStageMonsterDataProvider) == 0x18, "ChallengeTierceStageMonsterDataProvider size mismatch");
static_assert(offsetof(ChallengeTierceStageMonsterDataProvider, m_MonsterBatches) == 0x10, "ChallengeTierceStageMonsterDataProvider.m_MonsterBatches offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Tierce
