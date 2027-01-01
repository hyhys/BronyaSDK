#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F90E8A0)
#define RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F90E870)
#define RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F90E8B0)

namespace RPG::GameCore {
namespace offsets {
struct MarkTargetForFutureReviveAbility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24822u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F90E8A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F90E870u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F90E8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarkTargetForFutureReviveAbility_TypeDefinitionIndex = 24822u;
#pragma pack(push, 1)
class MarkTargetForFutureReviveAbility : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F90E8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarkTargetForFutureReviveAbility**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F90E870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarkTargetForFutureReviveAbility** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarkTargetForFutureReviveAbility**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarkTargetForFutureReviveAbility*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F90E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MarkTargetForFutureReviveAbility* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MarkTargetForFutureReviveAbility*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MARKTARGETFORFUTUREREVIVEABILITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarkTargetForFutureReviveAbility) == 0x20, "MarkTargetForFutureReviveAbility size mismatch");
static_assert(offsetof(MarkTargetForFutureReviveAbility, TargetType) == 0x18, "MarkTargetForFutureReviveAbility.TargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
