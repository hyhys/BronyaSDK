#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F704070)
#define RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F704030)
#define RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F704080)

namespace RPG::GameCore {
namespace offsets {
struct ElationActionBarAbilityChange_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23904u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Target = 0x18u;
    static constexpr ::std::size_t kField_IsAdd = 0x20u;
    static constexpr ::std::size_t kField_AddToFirst = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F704070u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F704030u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F704080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElationActionBarAbilityChange_TypeDefinitionIndex = 23904u;
#pragma pack(push, 1)
class ElationActionBarAbilityChange : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* Target; // 0x18
    ::System::Boolean IsAdd; // 0x20
    ::System::Boolean AddToFirst; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F704070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationActionBarAbilityChange**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F704030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElationActionBarAbilityChange** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationActionBarAbilityChange**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationActionBarAbilityChange*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F704080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElationActionBarAbilityChange* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElationActionBarAbilityChange*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELATIONACTIONBARABILITYCHANGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElationActionBarAbilityChange) == 0x28, "ElationActionBarAbilityChange size mismatch");
static_assert(offsetof(ElationActionBarAbilityChange, Target) == 0x18, "ElationActionBarAbilityChange.Target offset mismatch");
static_assert(offsetof(ElationActionBarAbilityChange, IsAdd) == 0x20, "ElationActionBarAbilityChange.IsAdd offset mismatch");
static_assert(offsetof(ElationActionBarAbilityChange, AddToFirst) == 0x21, "ElationActionBarAbilityChange.AddToFirst offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
