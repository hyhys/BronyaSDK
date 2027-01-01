#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MarbleTaskConfig.h"

#define RPG_GAMECORE_MARBLERANDOMREVIVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90A2E0)
#define RPG_GAMECORE_MARBLERANDOMREVIVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90A290)
#define RPG_GAMECORE_MARBLERANDOMREVIVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F90A2F0)

namespace RPG::GameCore {
namespace offsets {
struct MarbleRandomRevive_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17639u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReviveTimes = 0x10u;
    static constexpr ::std::size_t kField_ReviveTimesDynamic = 0x18u;
    static constexpr ::std::size_t kField_ReviveRate = 0x20u;
    static constexpr ::std::size_t kField_ReviveRateDynamic = 0x28u;
    static constexpr ::std::size_t kField_ReviveHp = 0x30u;
    static constexpr ::std::size_t kField_ReviveHpDynamic = 0x38u;
    static constexpr ::std::size_t kField_ReviveMaxHPRatio = 0x40u;
    static constexpr ::std::size_t kField_ReviveMaxHPRatioDynamic = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90A2E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90A290u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F90A2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleRandomRevive_TypeDefinitionIndex = 17639u;
#pragma pack(push, 1)
class MarbleRandomRevive : public ::RPG::GameCore::MarbleTaskConfig {
public:
    ::System::Int32 ReviveTimes; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ReviveTimesDynamic; // 0x18
    ::System::Single ReviveRate; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* ReviveRateDynamic; // 0x28
    ::System::Int32 ReviveHp; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* ReviveHpDynamic; // 0x38
    ::System::Single ReviveMaxHPRatio; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* ReviveMaxHPRatioDynamic; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90A2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLERANDOMREVIVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLERANDOMREVIVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRandomRevive**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleRandomRevive** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLERANDOMREVIVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRandomRevive**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLERANDOMREVIVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRandomRevive*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F90A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarbleRandomRevive* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARBLERANDOMREVIVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarbleRandomRevive*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARBLERANDOMREVIVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleRandomRevive) == 0x50, "MarbleRandomRevive size mismatch");
static_assert(offsetof(MarbleRandomRevive, ReviveTimes) == 0x10, "MarbleRandomRevive.ReviveTimes offset mismatch");
static_assert(offsetof(MarbleRandomRevive, ReviveTimesDynamic) == 0x18, "MarbleRandomRevive.ReviveTimesDynamic offset mismatch");
static_assert(offsetof(MarbleRandomRevive, ReviveRate) == 0x20, "MarbleRandomRevive.ReviveRate offset mismatch");
static_assert(offsetof(MarbleRandomRevive, ReviveRateDynamic) == 0x28, "MarbleRandomRevive.ReviveRateDynamic offset mismatch");
static_assert(offsetof(MarbleRandomRevive, ReviveHp) == 0x30, "MarbleRandomRevive.ReviveHp offset mismatch");
static_assert(offsetof(MarbleRandomRevive, ReviveHpDynamic) == 0x38, "MarbleRandomRevive.ReviveHpDynamic offset mismatch");
static_assert(offsetof(MarbleRandomRevive, ReviveMaxHPRatio) == 0x40, "MarbleRandomRevive.ReviveMaxHPRatio offset mismatch");
static_assert(offsetof(MarbleRandomRevive, ReviveMaxHPRatioDynamic) == 0x48, "MarbleRandomRevive.ReviveMaxHPRatioDynamic offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
