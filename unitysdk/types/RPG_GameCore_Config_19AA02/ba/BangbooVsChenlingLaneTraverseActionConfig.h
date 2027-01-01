#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingLaneTraverseDirection.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTargetedActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FF1E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FF190)
#define RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FF1F0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingLaneTraverseActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17298u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StepCount = 0x18u;
    static constexpr ::std::size_t kField_StepDuration = 0x20u;
    static constexpr ::std::size_t kField_Direction = 0x28u;
    static constexpr ::std::size_t kField_OnStep = 0x30u;
    static constexpr ::std::size_t kField_OnStartUp = 0x38u;
    static constexpr ::std::size_t kField_OnStartDown = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FF1E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FF190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4FF1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingLaneTraverseActionConfig_TypeDefinitionIndex = 17298u;
#pragma pack(push, 1)
class BangbooVsChenlingLaneTraverseActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* StepCount; // 0x18
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* StepDuration; // 0x20
    ::RPG::GameCore::BangbooVsChenlingLaneTraverseDirection Direction; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::GameCore::BangbooVsChenlingActionConfig* OnStep; // 0x30
    ::RPG::GameCore::BangbooVsChenlingActionConfig* OnStartUp; // 0x38
    ::RPG::GameCore::BangbooVsChenlingActionConfig* OnStartDown; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FF190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4FF1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingLaneTraverseActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGLANETRAVERSEACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingLaneTraverseActionConfig) == 0x48, "BangbooVsChenlingLaneTraverseActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingLaneTraverseActionConfig, StepCount) == 0x18, "BangbooVsChenlingLaneTraverseActionConfig.StepCount offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneTraverseActionConfig, StepDuration) == 0x20, "BangbooVsChenlingLaneTraverseActionConfig.StepDuration offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneTraverseActionConfig, Direction) == 0x28, "BangbooVsChenlingLaneTraverseActionConfig.Direction offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneTraverseActionConfig, OnStep) == 0x30, "BangbooVsChenlingLaneTraverseActionConfig.OnStep offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneTraverseActionConfig, OnStartUp) == 0x38, "BangbooVsChenlingLaneTraverseActionConfig.OnStartUp offset mismatch");
static_assert(offsetof(BangbooVsChenlingLaneTraverseActionConfig, OnStartDown) == 0x40, "BangbooVsChenlingLaneTraverseActionConfig.OnStartDown offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
