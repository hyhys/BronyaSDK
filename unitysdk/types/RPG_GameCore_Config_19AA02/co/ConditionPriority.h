#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CONDITIONPRIORITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A6810)
#define RPG_GAMECORE_CONDITIONPRIORITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A6700)

namespace RPG::GameCore {
namespace offsets {
struct ConditionPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23732u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverridePriority = 0x10u;
    static constexpr ::std::size_t kField_Predicate = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A6810u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A6700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConditionPriority_TypeDefinitionIndex = 23732u;
#pragma pack(push, 1)
class ConditionPriority : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* OverridePriority; // 0x10
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A6810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONDITIONPRIORITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONDITIONPRIORITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConditionPriority**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A6700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ConditionPriority** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CONDITIONPRIORITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ConditionPriority**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CONDITIONPRIORITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConditionPriority) == 0x20, "ConditionPriority size mismatch");
static_assert(offsetof(ConditionPriority, OverridePriority) == 0x10, "ConditionPriority.OverridePriority offset mismatch");
static_assert(offsetof(ConditionPriority, Predicate) == 0x18, "ConditionPriority.Predicate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
