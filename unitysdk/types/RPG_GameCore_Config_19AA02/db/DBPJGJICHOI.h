#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TargetRatioType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define DBPJGJICHOI_CTOR_OFFSET UNITYSDK_OFFSET(0x1ED21EA0)
#define DBPJGJICHOI_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1ED21E00)
#define DBPJGJICHOI_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1ED21F10)

namespace offsets {
struct DBPJGJICHOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25273u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NFMKOFNEKLA = 0x18u;
    static constexpr ::std::size_t kField_AIMHHKODFJN = 0x20u;
    static constexpr ::std::size_t kField_ABINBKACLJK = 0x28u;
    static constexpr ::std::size_t kField_MIAFMBHCMOG = 0x30u;
    static constexpr ::std::size_t kField_PIBDDOGGDKL = 0x38u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x40u;
    static constexpr ::std::size_t kField_FDFONLOKOHJ = 0x48u;
    static constexpr ::std::size_t kField_HIFKEKCELFB = 0x50u;
    static constexpr ::std::size_t kField_AMEKHLANFKP = 0x54u;
    static constexpr ::std::size_t kField_LMCJKOCHIAI = 0x58u;
    static constexpr ::std::size_t kField_AELFMDGFAIK = 0x5Cu;
    static constexpr ::std::size_t kField_AGFGDBPMPPB = 0x5Du;
    static constexpr ::std::size_t kField_PAIECOBACKB = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ED21EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1ED21E00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1ED21F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBPJGJICHOI_TypeDefinitionIndex = 25273u;
#pragma pack(push, 1)
class DBPJGJICHOI : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* NFMKOFNEKLA; // 0x18
    ::RPG::GameCore::DamageDisplayData* AIMHHKODFJN; // 0x20
    ::RPG::GameCore::DynamicFloat* ABINBKACLJK; // 0x28
    ::RPG::GameCore::DynamicFloat* MIAFMBHCMOG; // 0x30
    ::RPG::GameCore::DynamicFloat* PIBDDOGGDKL; // 0x38
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x40
    ::System::String* FDFONLOKOHJ; // 0x48
    ::RPG::GameCore::AttackType HIFKEKCELFB; // 0x50
    ::RPG::GameCore::DynamicValueContextScope AMEKHLANFKP; // 0x54
    ::RPG::GameCore::TargetRatioType LMCJKOCHIAI; // 0x58
    ::System::Boolean AELFMDGFAIK; // 0x5C
    ::System::Boolean AGFGDBPMPPB; // 0x5D
    ::std::uint8_t _pad_0x5E[0x2];
    ::RPG::GameCore::AttackDamageType PAIECOBACKB; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ED21EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJGJICHOI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJGJICHOI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::DBPJGJICHOI**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1ED21E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::DBPJGJICHOI** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJGJICHOI_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DBPJGJICHOI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJGJICHOI_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::DBPJGJICHOI*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1ED21F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::DBPJGJICHOI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBPJGJICHOI_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::DBPJGJICHOI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBPJGJICHOI_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBPJGJICHOI) == 0x68, "DBPJGJICHOI size mismatch");
static_assert(offsetof(DBPJGJICHOI, NFMKOFNEKLA) == 0x18, "DBPJGJICHOI.NFMKOFNEKLA offset mismatch");
static_assert(offsetof(DBPJGJICHOI, AIMHHKODFJN) == 0x20, "DBPJGJICHOI.AIMHHKODFJN offset mismatch");
static_assert(offsetof(DBPJGJICHOI, ABINBKACLJK) == 0x28, "DBPJGJICHOI.ABINBKACLJK offset mismatch");
static_assert(offsetof(DBPJGJICHOI, MIAFMBHCMOG) == 0x30, "DBPJGJICHOI.MIAFMBHCMOG offset mismatch");
static_assert(offsetof(DBPJGJICHOI, PIBDDOGGDKL) == 0x38, "DBPJGJICHOI.PIBDDOGGDKL offset mismatch");
static_assert(offsetof(DBPJGJICHOI, HILNFHCPEAD) == 0x40, "DBPJGJICHOI.HILNFHCPEAD offset mismatch");
static_assert(offsetof(DBPJGJICHOI, FDFONLOKOHJ) == 0x48, "DBPJGJICHOI.FDFONLOKOHJ offset mismatch");
static_assert(offsetof(DBPJGJICHOI, HIFKEKCELFB) == 0x50, "DBPJGJICHOI.HIFKEKCELFB offset mismatch");
static_assert(offsetof(DBPJGJICHOI, AMEKHLANFKP) == 0x54, "DBPJGJICHOI.AMEKHLANFKP offset mismatch");
static_assert(offsetof(DBPJGJICHOI, LMCJKOCHIAI) == 0x58, "DBPJGJICHOI.LMCJKOCHIAI offset mismatch");
static_assert(offsetof(DBPJGJICHOI, AELFMDGFAIK) == 0x5C, "DBPJGJICHOI.AELFMDGFAIK offset mismatch");
static_assert(offsetof(DBPJGJICHOI, AGFGDBPMPPB) == 0x5D, "DBPJGJICHOI.AGFGDBPMPPB offset mismatch");
static_assert(offsetof(DBPJGJICHOI, PAIECOBACKB) == 0x60, "DBPJGJICHOI.PAIECOBACKB offset mismatch");
UNITYSDK_DIAG_POP
