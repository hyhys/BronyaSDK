#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTITYKEEPFACINGTO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F448000)
#define RPG_GAMECORE_ADVENTITYKEEPFACINGTO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F447FD0)
#define RPG_GAMECORE_ADVENTITYKEEPFACINGTO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F448010)

namespace RPG::GameCore {
namespace offsets {
struct AdvEntityKeepFacingTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21549u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SourceType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_StopFacingDistance = 0x28u;
    static constexpr ::std::size_t kField_StartFacingDistance = 0x2Cu;
    static constexpr ::std::size_t kField_FinishImmediately = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F448000u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F447FD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F448010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvEntityKeepFacingTo_TypeDefinitionIndex = 21549u;
#pragma pack(push, 1)
class AdvEntityKeepFacingTo : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::System::Single StopFacingDistance; // 0x28
    ::System::Single StartFacingDistance; // 0x2C
    ::System::Boolean FinishImmediately; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F448000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYKEEPFACINGTO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYKEEPFACINGTO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityKeepFacingTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F447FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityKeepFacingTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYKEEPFACINGTO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityKeepFacingTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYKEEPFACINGTO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityKeepFacingTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F448010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvEntityKeepFacingTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTITYKEEPFACINGTO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvEntityKeepFacingTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTITYKEEPFACINGTO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvEntityKeepFacingTo) == 0x38, "AdvEntityKeepFacingTo size mismatch");
static_assert(offsetof(AdvEntityKeepFacingTo, SourceType) == 0x18, "AdvEntityKeepFacingTo.SourceType offset mismatch");
static_assert(offsetof(AdvEntityKeepFacingTo, TargetType) == 0x20, "AdvEntityKeepFacingTo.TargetType offset mismatch");
static_assert(offsetof(AdvEntityKeepFacingTo, StopFacingDistance) == 0x28, "AdvEntityKeepFacingTo.StopFacingDistance offset mismatch");
static_assert(offsetof(AdvEntityKeepFacingTo, StartFacingDistance) == 0x2C, "AdvEntityKeepFacingTo.StartFacingDistance offset mismatch");
static_assert(offsetof(AdvEntityKeepFacingTo, FinishImmediately) == 0x30, "AdvEntityKeepFacingTo.FinishImmediately offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
