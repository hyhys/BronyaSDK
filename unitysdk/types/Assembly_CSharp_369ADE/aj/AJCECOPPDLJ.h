#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AJCECOPPDLJ_AJEIDJMGHFO_OFFSET UNITYSDK_OFFSET(0x12A46870)
#define AJCECOPPDLJ_BGBFGOLKMCF_OFFSET UNITYSDK_OFFSET(0x12A46A80)

namespace offsets {
struct AJCECOPPDLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56633u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_AJEIDJMGHFO = 0x12A46870u;
    static constexpr ::std::uintptr_t kRva_BGBFGOLKMCF = 0x12A46A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJCECOPPDLJ_TypeDefinitionIndex = 56633u;
#pragma pack(push, 1)
class AJCECOPPDLJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_AJEIDJMGHFO = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AJEIDJMGHFO { static constexpr ::std::uintptr_t rva = 0x12A46870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEIDJMGHFO"; using Fn = Fn_AJEIDJMGHFO; };
    static ::RPG::GameCore::FixPoint AJEIDJMGHFO(::RPG::GameCore::TurnBasedAbilityComponent* a1, ::RPG::GameCore::AbilityProperty a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCECOPPDLJ_AJEIDJMGHFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::AbilityProperty, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCECOPPDLJ_AJEIDJMGHFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BGBFGOLKMCF = ::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(::RPG::GameCore::AIPropertySelector*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*);
    struct Hook_BGBFGOLKMCF { static constexpr ::std::uintptr_t rva = 0x12A46A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGBFGOLKMCF"; using Fn = Fn_BGBFGOLKMCF; };
    static ::Il2CppList<::RPG::GameCore::GameEntity*>* BGBFGOLKMCF(::RPG::GameCore::AIPropertySelector* a1, ::Il2CppList<::RPG::GameCore::GameEntity*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJCECOPPDLJ_BGBFGOLKMCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GameEntity*>* (*)(::RPG::GameCore::AIPropertySelector*, ::Il2CppList<::RPG::GameCore::GameEntity*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJCECOPPDLJ_BGBFGOLKMCF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJCECOPPDLJ) == 0x10, "AJCECOPPDLJ size mismatch");
UNITYSDK_DIAG_POP
