#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventCondition.h"

#define RPG_GAMECORE_FIVEDIMCONDITIONANYOF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F756400)
#define RPG_GAMECORE_FIVEDIMCONDITIONANYOF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7563D0)
#define RPG_GAMECORE_FIVEDIMCONDITIONANYOF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F756410)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimConditionAnyOf_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19576u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Conditions = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F756400u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7563D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F756410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimConditionAnyOf_TypeDefinitionIndex = 19576u;
#pragma pack(push, 1)
class FiveDimConditionAnyOf : public ::RPG::GameCore::FiveDimBaseEventCondition {
public:
    ::Il2CppArray<::RPG::GameCore::FiveDimBaseEventCondition*>* Conditions; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F756400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONDITIONANYOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONDITIONANYOF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimConditionAnyOf**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7563D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimConditionAnyOf** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONDITIONANYOF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimConditionAnyOf**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONDITIONANYOF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimConditionAnyOf*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F756410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimConditionAnyOf* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMCONDITIONANYOF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimConditionAnyOf*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMCONDITIONANYOF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimConditionAnyOf) == 0x18, "FiveDimConditionAnyOf size mismatch");
static_assert(offsetof(FiveDimConditionAnyOf, Conditions) == 0x10, "FiveDimConditionAnyOf.Conditions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
