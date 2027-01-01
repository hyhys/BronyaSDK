#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sk/SkillAutoLockType.h"

#define JBLJHNCFOJC_JHMFMFHFAIG_OFFSET UNITYSDK_OFFSET(0xBF87D20)
#define JBLJHNCFOJC_FKMJJNGEBIN_OFFSET UNITYSDK_OFFSET(0xBF87E00)

namespace offsets {
struct JBLJHNCFOJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60044u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EJKOCMLIKKF = 0x0u;
    static constexpr ::std::size_t kField_GHMBGEBJGNH = 0x4u;
    static constexpr ::std::size_t kField_NNNODJFIJDF = 0x8u;
    static constexpr ::std::size_t kField_HFHCGCNDLPK = 0x10u;
    static constexpr ::std::size_t kField_JNICKJFOHMK = 0x18u;
    static constexpr ::std::size_t kField_JOPHFALPMEH = 0x20u;
    static constexpr ::std::uintptr_t kRva_JHMFMFHFAIG = 0xBF87D20u;
    static constexpr ::std::uintptr_t kRva_FKMJJNGEBIN = 0xBF87E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBLJHNCFOJC_TypeDefinitionIndex = 60044u;
#pragma pack(push, 1)
struct JBLJHNCFOJC {
    ::System::Boolean EJKOCMLIKKF; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::RPG::GameCore::SkillAutoLockType GHMBGEBJGNH; // 0x4
    ::RPG::GameCore::ComplexSkillAIConfig* NNNODJFIJDF; // 0x8
    ::RPG::GameCore::ComplexSkillAIConfig* HFHCGCNDLPK; // 0x10
    ::RPG::GameCore::ComplexSkillAIConfig* JNICKJFOHMK; // 0x18
    ::System::Int32 JOPHFALPMEH; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JHMFMFHFAIG = ::JBLJHNCFOJC (*)(::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook_JHMFMFHFAIG { static constexpr ::std::uintptr_t rva = 0xBF87D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHMFMFHFAIG"; using Fn = Fn_JHMFMFHFAIG; };
    static ::JBLJHNCFOJC JHMFMFHFAIG(::RPG::GameCore::SkillConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLJHNCFOJC_JHMFMFHFAIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JBLJHNCFOJC (*)(::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLJHNCFOJC_JHMFMFHFAIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FKMJJNGEBIN = ::JBLJHNCFOJC (*)(::RPG::GameCore::SkillExtensionComplexSkillAIConfig*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*);
    struct Hook_FKMJJNGEBIN { static constexpr ::std::uintptr_t rva = 0xBF87E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKMJJNGEBIN"; using Fn = Fn_FKMJJNGEBIN; };
    static ::JBLJHNCFOJC FKMJJNGEBIN(::RPG::GameCore::SkillExtensionComplexSkillAIConfig* a1, ::RPG::GameCore::SkillConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBLJHNCFOJC_FKMJJNGEBIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JBLJHNCFOJC (*)(::RPG::GameCore::SkillExtensionComplexSkillAIConfig*, ::RPG::GameCore::SkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBLJHNCFOJC_FKMJJNGEBIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBLJHNCFOJC) == 0x28, "JBLJHNCFOJC size mismatch");
static_assert(offsetof(JBLJHNCFOJC, EJKOCMLIKKF) == 0x0, "JBLJHNCFOJC.EJKOCMLIKKF offset mismatch");
static_assert(offsetof(JBLJHNCFOJC, GHMBGEBJGNH) == 0x4, "JBLJHNCFOJC.GHMBGEBJGNH offset mismatch");
static_assert(offsetof(JBLJHNCFOJC, NNNODJFIJDF) == 0x8, "JBLJHNCFOJC.NNNODJFIJDF offset mismatch");
static_assert(offsetof(JBLJHNCFOJC, HFHCGCNDLPK) == 0x10, "JBLJHNCFOJC.HFHCGCNDLPK offset mismatch");
static_assert(offsetof(JBLJHNCFOJC, JNICKJFOHMK) == 0x18, "JBLJHNCFOJC.JNICKJFOHMK offset mismatch");
static_assert(offsetof(JBLJHNCFOJC, JOPHFALPMEH) == 0x20, "JBLJHNCFOJC.JOPHFALPMEH offset mismatch");
UNITYSDK_DIAG_POP
