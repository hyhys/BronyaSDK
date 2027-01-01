#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsOfficeSurveyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsPostSubmitType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimaoNewsPostType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define JFILEJFAMPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0A1150)
#define JFILEJFAMPN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0A0A70)

namespace offsets {
struct JFILEJFAMPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14443u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEPKPFOBEIO = 0x10u;
    static constexpr ::std::size_t kField_BDACPPLKLGL = 0x18u;
    static constexpr ::std::size_t kField_MHLNDBFHHLF = 0x20u;
    static constexpr ::std::size_t kField_LIDHGBEAJMA = 0x28u;
    static constexpr ::std::size_t kField_BDKECJFBAJJ = 0x30u;
    static constexpr ::std::size_t kField_EEIEODMEMFI = 0x38u;
    static constexpr ::std::size_t kField_BDEBECLIHMD = 0x40u;
    static constexpr ::std::size_t kField_ODLDEEANNCM = 0x48u;
    static constexpr ::std::size_t kField_GACBINGMEJB = 0x50u;
    static constexpr ::std::size_t kField_DPFCAIKMBEP = 0x58u;
    static constexpr ::std::size_t kField_EFFFIJHJHMA = 0x68u;
    static constexpr ::std::size_t kField_AEONKNDCDKN = 0x6Cu;
    static constexpr ::std::size_t kField_BEBEEMKOBNN = 0x70u;
    static constexpr ::std::size_t kField_KJGJGNLACKF = 0x78u;
    static constexpr ::std::size_t kField_ODEKADIBFAO = 0x88u;
    static constexpr ::std::size_t kField_JFBDBCKPPEI = 0x8Cu;
    static constexpr ::std::size_t kField_GAPKKIEIEHE = 0x90u;
    static constexpr ::std::size_t kField_KHIALKEMEGH = 0x94u;
    static constexpr ::std::size_t kField_HIHLLBFEONI = 0x98u;
    static constexpr ::std::size_t kField_DGLJLJEHNNB = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0A1150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0A0A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFILEJFAMPN_TypeDefinitionIndex = 14443u;
#pragma pack(push, 1)
class JFILEJFAMPN : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NEPKPFOBEIO; // 0x10
    ::System::String* BDACPPLKLGL; // 0x18
    ::Il2CppArray<::System::UInt32>* MHLNDBFHHLF; // 0x20
    ::Il2CppArray<::System::UInt32>* LIDHGBEAJMA; // 0x28
    ::Il2CppArray<::System::UInt32>* BDKECJFBAJJ; // 0x30
    ::System::String* EEIEODMEMFI; // 0x38
    ::System::String* BDEBECLIHMD; // 0x40
    ::System::String* ODLDEEANNCM; // 0x48
    ::System::String* GACBINGMEJB; // 0x50
    ::RPG::Client::TextID DPFCAIKMBEP; // 0x58
    ::RPG::GameCore::LimaoNewsPostType EFFFIJHJHMA; // 0x68
    ::System::UInt32 AEONKNDCDKN; // 0x6C
    ::RPG::GameCore::LimaoNewsOfficeSurveyType BEBEEMKOBNN; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::TextID KJGJGNLACKF; // 0x78
    ::System::UInt32 ODEKADIBFAO; // 0x88
    ::System::UInt32 JFBDBCKPPEI; // 0x8C
    ::RPG::GameCore::LimaoNewsPostSubmitType GAPKKIEIEHE; // 0x90
    ::System::UInt32 KHIALKEMEGH; // 0x94
    ::System::UInt32 HIHLLBFEONI; // 0x98
    ::System::UInt32 DGLJLJEHNNB; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0A1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFILEJFAMPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFILEJFAMPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JFILEJFAMPN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0A0A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JFILEJFAMPN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFILEJFAMPN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JFILEJFAMPN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFILEJFAMPN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFILEJFAMPN) == 0xA0, "JFILEJFAMPN size mismatch");
static_assert(offsetof(JFILEJFAMPN, NEPKPFOBEIO) == 0x10, "JFILEJFAMPN.NEPKPFOBEIO offset mismatch");
static_assert(offsetof(JFILEJFAMPN, BDACPPLKLGL) == 0x18, "JFILEJFAMPN.BDACPPLKLGL offset mismatch");
static_assert(offsetof(JFILEJFAMPN, MHLNDBFHHLF) == 0x20, "JFILEJFAMPN.MHLNDBFHHLF offset mismatch");
static_assert(offsetof(JFILEJFAMPN, LIDHGBEAJMA) == 0x28, "JFILEJFAMPN.LIDHGBEAJMA offset mismatch");
static_assert(offsetof(JFILEJFAMPN, BDKECJFBAJJ) == 0x30, "JFILEJFAMPN.BDKECJFBAJJ offset mismatch");
static_assert(offsetof(JFILEJFAMPN, EEIEODMEMFI) == 0x38, "JFILEJFAMPN.EEIEODMEMFI offset mismatch");
static_assert(offsetof(JFILEJFAMPN, BDEBECLIHMD) == 0x40, "JFILEJFAMPN.BDEBECLIHMD offset mismatch");
static_assert(offsetof(JFILEJFAMPN, ODLDEEANNCM) == 0x48, "JFILEJFAMPN.ODLDEEANNCM offset mismatch");
static_assert(offsetof(JFILEJFAMPN, GACBINGMEJB) == 0x50, "JFILEJFAMPN.GACBINGMEJB offset mismatch");
static_assert(offsetof(JFILEJFAMPN, DPFCAIKMBEP) == 0x58, "JFILEJFAMPN.DPFCAIKMBEP offset mismatch");
static_assert(offsetof(JFILEJFAMPN, EFFFIJHJHMA) == 0x68, "JFILEJFAMPN.EFFFIJHJHMA offset mismatch");
static_assert(offsetof(JFILEJFAMPN, AEONKNDCDKN) == 0x6C, "JFILEJFAMPN.AEONKNDCDKN offset mismatch");
static_assert(offsetof(JFILEJFAMPN, BEBEEMKOBNN) == 0x70, "JFILEJFAMPN.BEBEEMKOBNN offset mismatch");
static_assert(offsetof(JFILEJFAMPN, KJGJGNLACKF) == 0x78, "JFILEJFAMPN.KJGJGNLACKF offset mismatch");
static_assert(offsetof(JFILEJFAMPN, ODEKADIBFAO) == 0x88, "JFILEJFAMPN.ODEKADIBFAO offset mismatch");
static_assert(offsetof(JFILEJFAMPN, JFBDBCKPPEI) == 0x8C, "JFILEJFAMPN.JFBDBCKPPEI offset mismatch");
static_assert(offsetof(JFILEJFAMPN, GAPKKIEIEHE) == 0x90, "JFILEJFAMPN.GAPKKIEIEHE offset mismatch");
static_assert(offsetof(JFILEJFAMPN, KHIALKEMEGH) == 0x94, "JFILEJFAMPN.KHIALKEMEGH offset mismatch");
static_assert(offsetof(JFILEJFAMPN, HIHLLBFEONI) == 0x98, "JFILEJFAMPN.HIHLLBFEONI offset mismatch");
static_assert(offsetof(JFILEJFAMPN, DGLJLJEHNNB) == 0x9C, "JFILEJFAMPN.DGLJLJEHNNB offset mismatch");
UNITYSDK_DIAG_POP
