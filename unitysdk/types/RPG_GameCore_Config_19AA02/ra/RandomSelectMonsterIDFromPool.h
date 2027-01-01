#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5C7E0)
#define RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA5C580)
#define RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA5C5B0)

namespace RPG::GameCore {
namespace offsets {
struct RandomSelectMonsterIDFromPool_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24363u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RandomPoolID = 0x18u;
    static constexpr ::std::size_t kField_PoolFilter = 0x20u;
    static constexpr ::std::size_t kField_MonsterIDKey = 0x28u;
    static constexpr ::std::size_t kField_ContextScope = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5C7E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA5C580u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA5C5B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomSelectMonsterIDFromPool_TypeDefinitionIndex = 24363u;
#pragma pack(push, 1)
class RandomSelectMonsterIDFromPool : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* RandomPoolID; // 0x18
    ::Il2CppArray<::RPG::GameCore::MonsterRank>* PoolFilter; // 0x20
    ::System::String* MonsterIDKey; // 0x28
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectMonsterIDFromPool**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA5C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomSelectMonsterIDFromPool** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectMonsterIDFromPool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectMonsterIDFromPool*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA5C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomSelectMonsterIDFromPool* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomSelectMonsterIDFromPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMSELECTMONSTERIDFROMPOOL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomSelectMonsterIDFromPool) == 0x38, "RandomSelectMonsterIDFromPool size mismatch");
static_assert(offsetof(RandomSelectMonsterIDFromPool, RandomPoolID) == 0x18, "RandomSelectMonsterIDFromPool.RandomPoolID offset mismatch");
static_assert(offsetof(RandomSelectMonsterIDFromPool, PoolFilter) == 0x20, "RandomSelectMonsterIDFromPool.PoolFilter offset mismatch");
static_assert(offsetof(RandomSelectMonsterIDFromPool, MonsterIDKey) == 0x28, "RandomSelectMonsterIDFromPool.MonsterIDKey offset mismatch");
static_assert(offsetof(RandomSelectMonsterIDFromPool, ContextScope) == 0x30, "RandomSelectMonsterIDFromPool.ContextScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
