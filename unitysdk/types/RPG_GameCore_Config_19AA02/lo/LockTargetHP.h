#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/lo/LockHPStrength.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LOCKTARGETHP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8DF120)
#define RPG_GAMECORE_LOCKTARGETHP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8DF0E0)
#define RPG_GAMECORE_LOCKTARGETHP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8DF130)

namespace RPG::GameCore {
namespace offsets {
struct LockTargetHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24715u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Strength = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_LockKey = 0x28u;
    static constexpr ::std::size_t kField_Threshold = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8DF120u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8DF0E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8DF130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockTargetHP_TypeDefinitionIndex = 24715u;
#pragma pack(push, 1)
class LockTargetHP : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::LockHPStrength Strength; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::String* LockKey; // 0x28
    ::RPG::GameCore::DynamicFloat* Threshold; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8DF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKTARGETHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKTARGETHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockTargetHP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8DF0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockTargetHP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKTARGETHP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockTargetHP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKTARGETHP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockTargetHP*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8DF130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LockTargetHP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LOCKTARGETHP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LockTargetHP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LOCKTARGETHP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LockTargetHP) == 0x38, "LockTargetHP size mismatch");
static_assert(offsetof(LockTargetHP, Strength) == 0x18, "LockTargetHP.Strength offset mismatch");
static_assert(offsetof(LockTargetHP, TargetType) == 0x20, "LockTargetHP.TargetType offset mismatch");
static_assert(offsetof(LockTargetHP, LockKey) == 0x28, "LockTargetHP.LockKey offset mismatch");
static_assert(offsetof(LockTargetHP, Threshold) == 0x30, "LockTargetHP.Threshold offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
