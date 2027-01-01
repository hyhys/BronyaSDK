#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_CTOR_OFFSET UNITYSDK_OFFSET(0x1F874020)
#define RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F873FF0)
#define RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F874030)

namespace RPG::GameCore {
namespace offsets {
struct InfiniteWaveNextMonsterId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23836u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ContextScope = 0x18u;
    static constexpr ::std::size_t kField_MonsterIDKey = 0x20u;
    static constexpr ::std::size_t kField_EliteGroupKey = 0x28u;
    static constexpr ::std::size_t kField_MonsterSlotKey = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F874020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F873FF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F874030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfiniteWaveNextMonsterId_TypeDefinitionIndex = 23836u;
#pragma pack(push, 1)
class InfiniteWaveNextMonsterId : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* MonsterIDKey; // 0x20
    ::System::String* EliteGroupKey; // 0x28
    ::System::String* MonsterSlotKey; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F874020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InfiniteWaveNextMonsterId**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F873FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::InfiniteWaveNextMonsterId** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InfiniteWaveNextMonsterId**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InfiniteWaveNextMonsterId*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F874030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::InfiniteWaveNextMonsterId* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::InfiniteWaveNextMonsterId*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEWAVENEXTMONSTERID_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfiniteWaveNextMonsterId) == 0x38, "InfiniteWaveNextMonsterId size mismatch");
static_assert(offsetof(InfiniteWaveNextMonsterId, ContextScope) == 0x18, "InfiniteWaveNextMonsterId.ContextScope offset mismatch");
static_assert(offsetof(InfiniteWaveNextMonsterId, MonsterIDKey) == 0x20, "InfiniteWaveNextMonsterId.MonsterIDKey offset mismatch");
static_assert(offsetof(InfiniteWaveNextMonsterId, EliteGroupKey) == 0x28, "InfiniteWaveNextMonsterId.EliteGroupKey offset mismatch");
static_assert(offsetof(InfiniteWaveNextMonsterId, MonsterSlotKey) == 0x30, "InfiniteWaveNextMonsterId.MonsterSlotKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
