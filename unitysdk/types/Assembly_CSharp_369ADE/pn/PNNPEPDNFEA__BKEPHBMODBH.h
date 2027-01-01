#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pn/PNNPEPDNFEA__NNOHDPNNBBB.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define PNNPEPDNFEA_BKEPHBMODBH_CTOR_OFFSET UNITYSDK_OFFSET(0xD4B2DC0)
#define PNNPEPDNFEA_BKEPHBMODBH_JAJPGELBEGD_OFFSET UNITYSDK_OFFSET(0xD4B2160)
#define PNNPEPDNFEA_BKEPHBMODBH_FMLBCMGBEBI_OFFSET UNITYSDK_OFFSET(0xD4B2410)

namespace offsets {
struct PNNPEPDNFEA__BKEPHBMODBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56674u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4B2DC0u;
    static constexpr ::std::uintptr_t kRva_JAJPGELBEGD = 0xD4B2160u;
    static constexpr int kSlot_JAJPGELBEGD = 6;
    static constexpr ::std::uintptr_t kRva_FMLBCMGBEBI = 0xD4B2410u;
    static constexpr int kSlot_FMLBCMGBEBI = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNNPEPDNFEA__BKEPHBMODBH_TypeDefinitionIndex = 56674u;
#pragma pack(push, 1)
class PNNPEPDNFEA__BKEPHBMODBH : public ::PNNPEPDNFEA__NNOHDPNNBBB {
public:
    using EPPHBPMCIGL = ::PNNPEPDNFEA__BKEPHBMODBH__EPPHBPMCIGL;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4B2DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_BKEPHBMODBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_BKEPHBMODBH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAJPGELBEGD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_JAJPGELBEGD { static constexpr ::std::uintptr_t rva = 0xD4B2160u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JAJPGELBEGD"; using Fn = Fn_JAJPGELBEGD; };
    ::RPG::GameCore::FixPoint JAJPGELBEGD(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_BKEPHBMODBH_JAJPGELBEGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_BKEPHBMODBH_JAJPGELBEGD_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_JAJPGELBEGD(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_FMLBCMGBEBI = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*);
    struct Hook_FMLBCMGBEBI { static constexpr ::std::uintptr_t rva = 0xD4B2410u; static constexpr int slot = 5; static constexpr ::std::string_view name = "FMLBCMGBEBI"; using Fn = Fn_FMLBCMGBEBI; };
    ::RPG::GameCore::GameEntity* FMLBCMGBEBI(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNNPEPDNFEA_BKEPHBMODBH_FMLBCMGBEBI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNNPEPDNFEA_BKEPHBMODBH_FMLBCMGBEBI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::GameEntity* CallVirtual_FMLBCMGBEBI(::RPG::GameCore::ComplexSkillAISourceIsCombatPowerWeightedRandomTarget* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GameEntity*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNNPEPDNFEA__BKEPHBMODBH) == 0x28, "PNNPEPDNFEA__BKEPHBMODBH size mismatch");
UNITYSDK_DIAG_POP
