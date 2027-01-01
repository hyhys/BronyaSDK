#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F46A780)
#define RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F46A720)
#define RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F46A7C0)

namespace RPG::GameCore {
namespace offsets {
struct AdvSetDynamicValueByTargetDistance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21755u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_From = 0x18u;
    static constexpr ::std::size_t kField_To = 0x20u;
    static constexpr ::std::size_t kField_IgnoreRadius = 0x28u;
    static constexpr ::std::size_t kField_TargetType = 0x30u;
    static constexpr ::std::size_t kField_ContextScope = 0x38u;
    static constexpr ::std::size_t kField_DynamicKey = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F46A780u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F46A720u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F46A7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvSetDynamicValueByTargetDistance_TypeDefinitionIndex = 21755u;
#pragma pack(push, 1)
class AdvSetDynamicValueByTargetDistance : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* From; // 0x18
    ::RPG::GameCore::TargetEvaluator* To; // 0x20
    ::System::Boolean IgnoreRadius; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x30
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::RPG::GameCore::DynamicString* DynamicKey; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F46A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F46A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F46A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvSetDynamicValueByTargetDistance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVSETDYNAMICVALUEBYTARGETDISTANCE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvSetDynamicValueByTargetDistance) == 0x48, "AdvSetDynamicValueByTargetDistance size mismatch");
static_assert(offsetof(AdvSetDynamicValueByTargetDistance, From) == 0x18, "AdvSetDynamicValueByTargetDistance.From offset mismatch");
static_assert(offsetof(AdvSetDynamicValueByTargetDistance, To) == 0x20, "AdvSetDynamicValueByTargetDistance.To offset mismatch");
static_assert(offsetof(AdvSetDynamicValueByTargetDistance, IgnoreRadius) == 0x28, "AdvSetDynamicValueByTargetDistance.IgnoreRadius offset mismatch");
static_assert(offsetof(AdvSetDynamicValueByTargetDistance, TargetType) == 0x30, "AdvSetDynamicValueByTargetDistance.TargetType offset mismatch");
static_assert(offsetof(AdvSetDynamicValueByTargetDistance, ContextScope) == 0x38, "AdvSetDynamicValueByTargetDistance.ContextScope offset mismatch");
static_assert(offsetof(AdvSetDynamicValueByTargetDistance, DynamicKey) == 0x40, "AdvSetDynamicValueByTargetDistance.DynamicKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
