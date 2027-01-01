#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define GMGINMOGADF_JKKPCCIADLF_OFFSET UNITYSDK_OFFSET(0x17571070)
#define GMGINMOGADF_CAIIJIEBOOK_OFFSET UNITYSDK_OFFSET(0x17571230)
#define GMGINMOGADF_EODEEGJNJJE_OFFSET UNITYSDK_OFFSET(0x17571480)
#define GMGINMOGADF_PHHLOHKBGPN_OFFSET UNITYSDK_OFFSET(0x175715D0)
#define GMGINMOGADF_ILNOOLHOGIN_OFFSET UNITYSDK_OFFSET(0x17571720)
#define GMGINMOGADF_ONAOJLFNCGM_OFFSET UNITYSDK_OFFSET(0x17571820)
#define GMGINMOGADF_JGINIGAMOCI_OFFSET UNITYSDK_OFFSET(0x17571920)
#define GMGINMOGADF_ONPPBOKMMKL_OFFSET UNITYSDK_OFFSET(0x17571A20)
#define GMGINMOGADF_OCPAHDMALDH_OFFSET UNITYSDK_OFFSET(0x17571AF0)

namespace offsets {
struct GMGINMOGADF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56653u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JKKPCCIADLF = 0x17571070u;
    static constexpr ::std::uintptr_t kRva_CAIIJIEBOOK = 0x17571230u;
    static constexpr ::std::uintptr_t kRva_EODEEGJNJJE = 0x17571480u;
    static constexpr ::std::uintptr_t kRva_PHHLOHKBGPN = 0x175715D0u;
    static constexpr ::std::uintptr_t kRva_ILNOOLHOGIN = 0x17571720u;
    static constexpr ::std::uintptr_t kRva_ONAOJLFNCGM = 0x17571820u;
    static constexpr ::std::uintptr_t kRva_JGINIGAMOCI = 0x17571920u;
    static constexpr ::std::uintptr_t kRva_ONPPBOKMMKL = 0x17571A20u;
    static constexpr ::std::uintptr_t kRva_OCPAHDMALDH = 0x17571AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GMGINMOGADF_TypeDefinitionIndex = 56653u;
#pragma pack(push, 1)
class GMGINMOGADF : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::GMGINMOGADF__u_u_c_u_DisplayClass1_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JKKPCCIADLF = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_JKKPCCIADLF { static constexpr ::std::uintptr_t rva = 0x17571070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKKPCCIADLF"; using Fn = Fn_JKKPCCIADLF; };
    static ::RPG::GameCore::FixPoint JKKPCCIADLF(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_JKKPCCIADLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_JKKPCCIADLF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CAIIJIEBOOK = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_CAIIJIEBOOK { static constexpr ::std::uintptr_t rva = 0x17571230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAIIJIEBOOK"; using Fn = Fn_CAIIJIEBOOK; };
    static ::RPG::GameCore::FixPoint CAIIJIEBOOK(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_CAIIJIEBOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_CAIIJIEBOOK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EODEEGJNJJE = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_EODEEGJNJJE { static constexpr ::std::uintptr_t rva = 0x17571480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODEEGJNJJE"; using Fn = Fn_EODEEGJNJJE; };
    static ::RPG::GameCore::FixPoint EODEEGJNJJE(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_EODEEGJNJJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_EODEEGJNJJE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PHHLOHKBGPN = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_PHHLOHKBGPN { static constexpr ::std::uintptr_t rva = 0x175715D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHHLOHKBGPN"; using Fn = Fn_PHHLOHKBGPN; };
    static ::RPG::GameCore::FixPoint PHHLOHKBGPN(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_PHHLOHKBGPN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_PHHLOHKBGPN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ILNOOLHOGIN = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_ILNOOLHOGIN { static constexpr ::std::uintptr_t rva = 0x17571720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILNOOLHOGIN"; using Fn = Fn_ILNOOLHOGIN; };
    static ::RPG::GameCore::FixPoint ILNOOLHOGIN(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_ILNOOLHOGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_ILNOOLHOGIN_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ONAOJLFNCGM = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_ONAOJLFNCGM { static constexpr ::std::uintptr_t rva = 0x17571820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONAOJLFNCGM"; using Fn = Fn_ONAOJLFNCGM; };
    static ::RPG::GameCore::FixPoint ONAOJLFNCGM(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_ONAOJLFNCGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_ONAOJLFNCGM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JGINIGAMOCI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_JGINIGAMOCI { static constexpr ::std::uintptr_t rva = 0x17571920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGINIGAMOCI"; using Fn = Fn_JGINIGAMOCI; };
    static ::RPG::GameCore::FixPoint JGINIGAMOCI(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_JGINIGAMOCI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_JGINIGAMOCI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ONPPBOKMMKL = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_ONPPBOKMMKL { static constexpr ::std::uintptr_t rva = 0x17571A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONPPBOKMMKL"; using Fn = Fn_ONPPBOKMMKL; };
    static ::RPG::GameCore::FixPoint ONPPBOKMMKL(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_ONPPBOKMMKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_ONPPBOKMMKL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OCPAHDMALDH = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*);
    struct Hook_OCPAHDMALDH { static constexpr ::std::uintptr_t rva = 0x17571AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCPAHDMALDH"; using Fn = Fn_OCPAHDMALDH; };
    static ::RPG::GameCore::FixPoint OCPAHDMALDH(::RPG::GameCore::ComplexSkillAIBattleGlobalData* a1, ::OPEJFIDCNPO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GMGINMOGADF_OCPAHDMALDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::ComplexSkillAIBattleGlobalData*, ::OPEJFIDCNPO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GMGINMOGADF_OCPAHDMALDH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GMGINMOGADF) == 0x10, "GMGINMOGADF size mismatch");
UNITYSDK_DIAG_POP
