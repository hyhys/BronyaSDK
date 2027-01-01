#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BOPMDMPEDAG_BDABKMEMACN_OFFSET UNITYSDK_OFFSET(0xD14FD00)
#define BOPMDMPEDAG_OEEOKDNDKCI_OFFSET UNITYSDK_OFFSET(0xD150000)

namespace offsets {
struct BOPMDMPEDAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56652u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BDABKMEMACN = 0xD14FD00u;
    static constexpr ::std::uintptr_t kRva_OEEOKDNDKCI = 0xD150000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOPMDMPEDAG_TypeDefinitionIndex = 56652u;
#pragma pack(push, 1)
class BOPMDMPEDAG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BDABKMEMACN = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAISourceValueOverflow*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_BDABKMEMACN { static constexpr ::std::uintptr_t rva = 0xD14FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDABKMEMACN"; using Fn = Fn_BDABKMEMACN; };
    static ::RPG::GameCore::FixPoint BDABKMEMACN(::RPG::GameCore::ComplexSkillAISourceValueOverflow* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMDMPEDAG_BDABKMEMACN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAISourceValueOverflow*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMDMPEDAG_BDABKMEMACN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OEEOKDNDKCI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAISourceValueOverflow*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_OEEOKDNDKCI { static constexpr ::std::uintptr_t rva = 0xD150000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEEOKDNDKCI"; using Fn = Fn_OEEOKDNDKCI; };
    static ::RPG::GameCore::FixPoint OEEOKDNDKCI(::RPG::GameCore::ComplexSkillAISourceValueOverflow* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMDMPEDAG_OEEOKDNDKCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAISourceValueOverflow*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMDMPEDAG_OEEOKDNDKCI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOPMDMPEDAG) == 0x10, "BOPMDMPEDAG size mismatch");
UNITYSDK_DIAG_POP
