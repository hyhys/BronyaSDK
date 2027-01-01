#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GRAVITYBALLCONDITION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BCEA0)
#define RPG_GAMECORE_GRAVITYBALLCONDITION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7BCD60)

namespace RPG::GameCore {
namespace offsets {
struct GravityBallCondition_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleID = 0x10u;
    static constexpr ::std::size_t kField_GroupEvent = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BCEA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7BCD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallCondition_TypeDefinitionIndex = 21363u;
#pragma pack(push, 1)
class GravityBallCondition : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* PuzzleID; // 0x10
    ::RPG::GameCore::DynamicString* GroupEvent; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLCONDITION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLCONDITION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallCondition**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7BCD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GravityBallCondition** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAVITYBALLCONDITION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GravityBallCondition**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAVITYBALLCONDITION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallCondition) == 0x20, "GravityBallCondition size mismatch");
static_assert(offsetof(GravityBallCondition, PuzzleID) == 0x10, "GravityBallCondition.PuzzleID offset mismatch");
static_assert(offsetof(GravityBallCondition, GroupEvent) == 0x18, "GravityBallCondition.GroupEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
