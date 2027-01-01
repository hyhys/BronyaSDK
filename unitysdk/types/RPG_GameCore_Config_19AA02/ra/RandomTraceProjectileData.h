#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ne/NewProjectileConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA5D190)
#define RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA5D140)
#define RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA5D1A0)

namespace RPG::GameCore {
namespace offsets {
struct RandomTraceProjectileData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16190u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetOffsetRange = 0xB8u;
    static constexpr ::std::size_t kField_StartOffsetRange = 0xC4u;
    static constexpr ::std::size_t kField_MaxLifeTime = 0xD0u;
    static constexpr ::std::size_t kField_TraceDelay = 0xD4u;
    static constexpr ::std::size_t kField_ArriveDistance = 0xD8u;
    static constexpr ::std::size_t kField_TurnSpeed = 0xDCu;
    static constexpr ::std::size_t kField_StartDirction = 0xE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA5D190u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA5D140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA5D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RandomTraceProjectileData_TypeDefinitionIndex = 16190u;
#pragma pack(push, 1)
class RandomTraceProjectileData : public ::RPG::GameCore::NewProjectileConfig {
public:
    ::RPG::MVector3 TargetOffsetRange; // 0xB8
    ::RPG::MVector3 StartOffsetRange; // 0xC4
    ::System::Single MaxLifeTime; // 0xD0
    ::System::Single TraceDelay; // 0xD4
    ::System::Single ArriveDistance; // 0xD8
    ::System::Single TurnSpeed; // 0xDC
    ::RPG::MVector3 StartDirction; // 0xE0
    ::std::uint8_t _tail_pad_0xEC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA5D190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomTraceProjectileData**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA5D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomTraceProjectileData** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomTraceProjectileData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomTraceProjectileData*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA5D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RandomTraceProjectileData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RandomTraceProjectileData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RANDOMTRACEPROJECTILEDATA_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RandomTraceProjectileData) == 0xF0, "RandomTraceProjectileData size mismatch");
static_assert(offsetof(RandomTraceProjectileData, TargetOffsetRange) == 0xB8, "RandomTraceProjectileData.TargetOffsetRange offset mismatch");
static_assert(offsetof(RandomTraceProjectileData, StartOffsetRange) == 0xC4, "RandomTraceProjectileData.StartOffsetRange offset mismatch");
static_assert(offsetof(RandomTraceProjectileData, MaxLifeTime) == 0xD0, "RandomTraceProjectileData.MaxLifeTime offset mismatch");
static_assert(offsetof(RandomTraceProjectileData, TraceDelay) == 0xD4, "RandomTraceProjectileData.TraceDelay offset mismatch");
static_assert(offsetof(RandomTraceProjectileData, ArriveDistance) == 0xD8, "RandomTraceProjectileData.ArriveDistance offset mismatch");
static_assert(offsetof(RandomTraceProjectileData, TurnSpeed) == 0xDC, "RandomTraceProjectileData.TurnSpeed offset mismatch");
static_assert(offsetof(RandomTraceProjectileData, StartDirction) == 0xE0, "RandomTraceProjectileData.StartDirction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
