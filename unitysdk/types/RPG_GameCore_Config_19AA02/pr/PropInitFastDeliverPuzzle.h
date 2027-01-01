#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA3EC40)
#define RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA3EBE0)
#define RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA3EC80)

namespace RPG::GameCore {
namespace offsets {
struct PropInitFastDeliverPuzzle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23199u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SourceType = 0x20u;
    static constexpr ::std::size_t kField_DeliverBetweenDist = 0x28u;
    static constexpr ::std::size_t kField_OverrideSourcePosition = 0x30u;
    static constexpr ::std::size_t kField_OverrideInitCameraFOV = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA3EC40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA3EBE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA3EC80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInitFastDeliverPuzzle_TypeDefinitionIndex = 23199u;
#pragma pack(push, 1)
class PropInitFastDeliverPuzzle : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* SourceType; // 0x20
    ::RPG::GameCore::DynamicFloat* DeliverBetweenDist; // 0x28
    ::RPG::GameCore::DynamicString* OverrideSourcePosition; // 0x30
    ::RPG::GameCore::DynamicFloat* OverrideInitCameraFOV; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA3EC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitFastDeliverPuzzle**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA3EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropInitFastDeliverPuzzle** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitFastDeliverPuzzle**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitFastDeliverPuzzle*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA3EC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropInitFastDeliverPuzzle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropInitFastDeliverPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINITFASTDELIVERPUZZLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInitFastDeliverPuzzle) == 0x40, "PropInitFastDeliverPuzzle size mismatch");
static_assert(offsetof(PropInitFastDeliverPuzzle, TargetType) == 0x18, "PropInitFastDeliverPuzzle.TargetType offset mismatch");
static_assert(offsetof(PropInitFastDeliverPuzzle, SourceType) == 0x20, "PropInitFastDeliverPuzzle.SourceType offset mismatch");
static_assert(offsetof(PropInitFastDeliverPuzzle, DeliverBetweenDist) == 0x28, "PropInitFastDeliverPuzzle.DeliverBetweenDist offset mismatch");
static_assert(offsetof(PropInitFastDeliverPuzzle, OverrideSourcePosition) == 0x30, "PropInitFastDeliverPuzzle.OverrideSourcePosition offset mismatch");
static_assert(offsetof(PropInitFastDeliverPuzzle, OverrideInitCameraFOV) == 0x38, "PropInitFastDeliverPuzzle.OverrideInitCameraFOV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
