#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MOAKENFIBPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F284850)
#define MOAKENFIBPE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2847C0)
#define MOAKENFIBPE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F2848C0)

namespace offsets {
struct MOAKENFIBPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25272u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FCNMJPINEOB = 0x18u;
    static constexpr ::std::size_t kField_AKFCLJOMGHO = 0x20u;
    static constexpr ::std::size_t kField_KBCHNLAAKLL = 0x28u;
    static constexpr ::std::size_t kField_DNOMOIIFDIN = 0x30u;
    static constexpr ::std::size_t kField_AIMHHKODFJN = 0x38u;
    static constexpr ::std::size_t kField_CCOLBNIOBLG = 0x40u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x48u;
    static constexpr ::std::size_t kField_JGAFNEFOLLO = 0x50u;
    static constexpr ::std::size_t kField_GADPAGHLPLC = 0x58u;
    static constexpr ::std::size_t kField_BLHGAFKJDCD = 0x60u;
    static constexpr ::std::size_t kField_JFPGICNIGCJ = 0x61u;
    static constexpr ::std::size_t kField_HBIJNLPFNKL = 0x62u;
    static constexpr ::std::size_t kField_ABCHCGCMIFL = 0x63u;
    static constexpr ::std::size_t kField_HIFKEKCELFB = 0x64u;
    static constexpr ::std::size_t kField_BONOECIJPJM = 0x68u;
    static constexpr ::std::size_t kField_DMMAOLBOHDI = 0x69u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F284850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F2847C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F2848C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOAKENFIBPE_TypeDefinitionIndex = 25272u;
#pragma pack(push, 1)
class MOAKENFIBPE : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* FCNMJPINEOB; // 0x18
    ::System::String* AKFCLJOMGHO; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* KBCHNLAAKLL; // 0x28
    ::RPG::GameCore::TargetEvaluator* DNOMOIIFDIN; // 0x30
    ::RPG::GameCore::DamageDisplayData* AIMHHKODFJN; // 0x38
    ::System::String* CCOLBNIOBLG; // 0x40
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x48
    ::RPG::GameCore::TargetEvaluator* JGAFNEFOLLO; // 0x50
    ::RPG::GameCore::RtAttackData* GADPAGHLPLC; // 0x58
    ::System::Boolean BLHGAFKJDCD; // 0x60
    ::System::Boolean JFPGICNIGCJ; // 0x61
    ::System::Boolean HBIJNLPFNKL; // 0x62
    ::System::Boolean ABCHCGCMIFL; // 0x63
    ::RPG::GameCore::AttackType HIFKEKCELFB; // 0x64
    ::System::Boolean BONOECIJPJM; // 0x68
    ::System::Boolean DMMAOLBOHDI; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F284850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAKENFIBPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAKENFIBPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MOAKENFIBPE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F2847C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MOAKENFIBPE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAKENFIBPE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MOAKENFIBPE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAKENFIBPE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MOAKENFIBPE*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F2848C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MOAKENFIBPE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOAKENFIBPE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MOAKENFIBPE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOAKENFIBPE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOAKENFIBPE) == 0x70, "MOAKENFIBPE size mismatch");
static_assert(offsetof(MOAKENFIBPE, FCNMJPINEOB) == 0x18, "MOAKENFIBPE.FCNMJPINEOB offset mismatch");
static_assert(offsetof(MOAKENFIBPE, AKFCLJOMGHO) == 0x20, "MOAKENFIBPE.AKFCLJOMGHO offset mismatch");
static_assert(offsetof(MOAKENFIBPE, KBCHNLAAKLL) == 0x28, "MOAKENFIBPE.KBCHNLAAKLL offset mismatch");
static_assert(offsetof(MOAKENFIBPE, DNOMOIIFDIN) == 0x30, "MOAKENFIBPE.DNOMOIIFDIN offset mismatch");
static_assert(offsetof(MOAKENFIBPE, AIMHHKODFJN) == 0x38, "MOAKENFIBPE.AIMHHKODFJN offset mismatch");
static_assert(offsetof(MOAKENFIBPE, CCOLBNIOBLG) == 0x40, "MOAKENFIBPE.CCOLBNIOBLG offset mismatch");
static_assert(offsetof(MOAKENFIBPE, HILNFHCPEAD) == 0x48, "MOAKENFIBPE.HILNFHCPEAD offset mismatch");
static_assert(offsetof(MOAKENFIBPE, JGAFNEFOLLO) == 0x50, "MOAKENFIBPE.JGAFNEFOLLO offset mismatch");
static_assert(offsetof(MOAKENFIBPE, GADPAGHLPLC) == 0x58, "MOAKENFIBPE.GADPAGHLPLC offset mismatch");
static_assert(offsetof(MOAKENFIBPE, BLHGAFKJDCD) == 0x60, "MOAKENFIBPE.BLHGAFKJDCD offset mismatch");
static_assert(offsetof(MOAKENFIBPE, JFPGICNIGCJ) == 0x61, "MOAKENFIBPE.JFPGICNIGCJ offset mismatch");
static_assert(offsetof(MOAKENFIBPE, HBIJNLPFNKL) == 0x62, "MOAKENFIBPE.HBIJNLPFNKL offset mismatch");
static_assert(offsetof(MOAKENFIBPE, ABCHCGCMIFL) == 0x63, "MOAKENFIBPE.ABCHCGCMIFL offset mismatch");
static_assert(offsetof(MOAKENFIBPE, HIFKEKCELFB) == 0x64, "MOAKENFIBPE.HIFKEKCELFB offset mismatch");
static_assert(offsetof(MOAKENFIBPE, BONOECIJPJM) == 0x68, "MOAKENFIBPE.BONOECIJPJM offset mismatch");
static_assert(offsetof(MOAKENFIBPE, DMMAOLBOHDI) == 0x69, "MOAKENFIBPE.DMMAOLBOHDI offset mismatch");
UNITYSDK_DIAG_POP
