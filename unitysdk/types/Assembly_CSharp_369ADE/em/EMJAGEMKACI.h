#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EMJAGEMKACI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x16F56110)

namespace offsets {
struct EMJAGEMKACI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56638u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x16F56110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EMJAGEMKACI_TypeDefinitionIndex = 56638u;
#pragma pack(push, 1)
class EMJAGEMKACI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KFGJEKJHIMB = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIConfig*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x16F56110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    static ::RPG::GameCore::FixPoint KFGJEKJHIMB(::RPG::GameCore::ComplexSkillAIConfig* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EMJAGEMKACI_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIConfig*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EMJAGEMKACI_KFGJEKJHIMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EMJAGEMKACI) == 0x10, "EMJAGEMKACI size mismatch");
UNITYSDK_DIAG_POP
