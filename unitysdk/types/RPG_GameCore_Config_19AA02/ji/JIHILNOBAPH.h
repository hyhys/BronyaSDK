#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatStageFirstType.h"

#define JIHILNOBAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0AD9B0)
#define JIHILNOBAPH_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0AD4A0)

namespace offsets {
struct JIHILNOBAPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11685u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKMLKINHNOJ = 0x10u;
    static constexpr ::std::size_t kField_MBHMFMANFOJ = 0x18u;
    static constexpr ::std::size_t kField_ENHDOJLCADJ = 0x20u;
    static constexpr ::std::size_t kField_AJJDAJLFNBP = 0x28u;
    static constexpr ::std::size_t kField_JDMNNJLANMI = 0x30u;
    static constexpr ::std::size_t kField_LCNHHDJNHPF = 0x38u;
    static constexpr ::std::size_t kField_KKKDCNECFDG = 0x40u;
    static constexpr ::std::size_t kField_LIPCDDAPHNF = 0x48u;
    static constexpr ::std::size_t kField_HPIANKGODCK = 0x4Cu;
    static constexpr ::std::size_t kField_OKDHOHKPEKK = 0x50u;
    static constexpr ::std::size_t kField_MPHLEBAPCOK = 0x54u;
    static constexpr ::std::size_t kField_DEAKHCBABDF = 0x58u;
    static constexpr ::std::size_t kField_BFJDEHGEDFB = 0x5Cu;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x60u;
    static constexpr ::std::size_t kField_NCNDBAIHDMC = 0x64u;
    static constexpr ::std::size_t kField_MMNJJHDBJCI = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0AD9B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0AD4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIHILNOBAPH_TypeDefinitionIndex = 11685u;
#pragma pack(push, 1)
class JIHILNOBAPH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* EKMLKINHNOJ; // 0x10
    ::Il2CppArray<::System::UInt32>* MBHMFMANFOJ; // 0x18
    ::Il2CppArray<::System::UInt32>* ENHDOJLCADJ; // 0x20
    ::System::String* AJJDAJLFNBP; // 0x28
    ::Il2CppArray<::System::UInt32>* JDMNNJLANMI; // 0x30
    ::Il2CppArray<::KDHICPODIMK*>* LCNHHDJNHPF; // 0x38
    ::System::String* KKKDCNECFDG; // 0x40
    ::System::UInt32 LIPCDDAPHNF; // 0x48
    ::System::UInt32 HPIANKGODCK; // 0x4C
    ::System::UInt32 OKDHOHKPEKK; // 0x50
    ::System::UInt32 MPHLEBAPCOK; // 0x54
    ::System::UInt32 DEAKHCBABDF; // 0x58
    ::System::UInt32 BFJDEHGEDFB; // 0x5C
    ::System::UInt32 PHFMCACHFIJ; // 0x60
    ::System::UInt32 NCNDBAIHDMC; // 0x64
    ::RPG::GameCore::DiceCombatStageFirstType MMNJJHDBJCI; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0AD9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIHILNOBAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIHILNOBAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::JIHILNOBAPH**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0AD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::JIHILNOBAPH** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIHILNOBAPH_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::JIHILNOBAPH**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIHILNOBAPH_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIHILNOBAPH) == 0x70, "JIHILNOBAPH size mismatch");
static_assert(offsetof(JIHILNOBAPH, EKMLKINHNOJ) == 0x10, "JIHILNOBAPH.EKMLKINHNOJ offset mismatch");
static_assert(offsetof(JIHILNOBAPH, MBHMFMANFOJ) == 0x18, "JIHILNOBAPH.MBHMFMANFOJ offset mismatch");
static_assert(offsetof(JIHILNOBAPH, ENHDOJLCADJ) == 0x20, "JIHILNOBAPH.ENHDOJLCADJ offset mismatch");
static_assert(offsetof(JIHILNOBAPH, AJJDAJLFNBP) == 0x28, "JIHILNOBAPH.AJJDAJLFNBP offset mismatch");
static_assert(offsetof(JIHILNOBAPH, JDMNNJLANMI) == 0x30, "JIHILNOBAPH.JDMNNJLANMI offset mismatch");
static_assert(offsetof(JIHILNOBAPH, LCNHHDJNHPF) == 0x38, "JIHILNOBAPH.LCNHHDJNHPF offset mismatch");
static_assert(offsetof(JIHILNOBAPH, KKKDCNECFDG) == 0x40, "JIHILNOBAPH.KKKDCNECFDG offset mismatch");
static_assert(offsetof(JIHILNOBAPH, LIPCDDAPHNF) == 0x48, "JIHILNOBAPH.LIPCDDAPHNF offset mismatch");
static_assert(offsetof(JIHILNOBAPH, HPIANKGODCK) == 0x4C, "JIHILNOBAPH.HPIANKGODCK offset mismatch");
static_assert(offsetof(JIHILNOBAPH, OKDHOHKPEKK) == 0x50, "JIHILNOBAPH.OKDHOHKPEKK offset mismatch");
static_assert(offsetof(JIHILNOBAPH, MPHLEBAPCOK) == 0x54, "JIHILNOBAPH.MPHLEBAPCOK offset mismatch");
static_assert(offsetof(JIHILNOBAPH, DEAKHCBABDF) == 0x58, "JIHILNOBAPH.DEAKHCBABDF offset mismatch");
static_assert(offsetof(JIHILNOBAPH, BFJDEHGEDFB) == 0x5C, "JIHILNOBAPH.BFJDEHGEDFB offset mismatch");
static_assert(offsetof(JIHILNOBAPH, PHFMCACHFIJ) == 0x60, "JIHILNOBAPH.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(JIHILNOBAPH, NCNDBAIHDMC) == 0x64, "JIHILNOBAPH.NCNDBAIHDMC offset mismatch");
static_assert(offsetof(JIHILNOBAPH, MMNJJHDBJCI) == 0x68, "JIHILNOBAPH.MMNJJHDBJCI offset mismatch");
UNITYSDK_DIAG_POP
