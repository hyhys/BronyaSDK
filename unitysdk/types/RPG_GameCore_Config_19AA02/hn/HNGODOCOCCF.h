#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNGODOCOCCF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EF44C70)
#define HNGODOCOCCF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EF44780)

namespace offsets {
struct HNGODOCOCCF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13405u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFIAAGAKFMD = 0x10u;
    static constexpr ::std::size_t kField_LCHKKJDBLGM = 0x18u;
    static constexpr ::std::size_t kField_OGEOMCGNNMP = 0x20u;
    static constexpr ::std::size_t kField_EGEEJLHBALB = 0x28u;
    static constexpr ::std::size_t kField_LOJCIDLKPKG = 0x30u;
    static constexpr ::std::size_t kField_OGALGHMIIAH = 0x38u;
    static constexpr ::std::size_t kField_MLMEGBLDFKE = 0x40u;
    static constexpr ::std::size_t kField_JEBMBCLBIOI = 0x48u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x50u;
    static constexpr ::std::size_t kField_GNOOAGPBNLD = 0x54u;
    static constexpr ::std::size_t kField_DLCKKJFMJOB = 0x58u;
    static constexpr ::std::size_t kField_EMNJGCPDIFF = 0x5Cu;
    static constexpr ::std::size_t kField_GNGENMHNLAH = 0x60u;
    static constexpr ::std::size_t kField_PHOIICMCGIH = 0x64u;
    static constexpr ::std::size_t kField_IMCMJHAMMKK = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EF44C70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EF44780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNGODOCOCCF_TypeDefinitionIndex = 13405u;
#pragma pack(push, 1)
class HNGODOCOCCF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* HFIAAGAKFMD; // 0x10
    ::Il2CppArray<::System::UInt32>* LCHKKJDBLGM; // 0x18
    ::Il2CppArray<::System::UInt32>* OGEOMCGNNMP; // 0x20
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* EGEEJLHBALB; // 0x28
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* LOJCIDLKPKG; // 0x30
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* OGALGHMIIAH; // 0x38
    ::Il2CppArray<::System::UInt32>* MLMEGBLDFKE; // 0x40
    ::Il2CppArray<::System::UInt32>* JEBMBCLBIOI; // 0x48
    ::System::UInt32 PHFMCACHFIJ; // 0x50
    ::System::UInt32 GNOOAGPBNLD; // 0x54
    ::System::UInt32 DLCKKJFMJOB; // 0x58
    ::System::UInt32 EMNJGCPDIFF; // 0x5C
    ::System::UInt32 GNGENMHNLAH; // 0x60
    ::System::UInt32 PHOIICMCGIH; // 0x64
    ::System::UInt32 IMCMJHAMMKK; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EF44C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGODOCOCCF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGODOCOCCF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::HNGODOCOCCF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EF44780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HNGODOCOCCF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNGODOCOCCF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::HNGODOCOCCF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNGODOCOCCF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNGODOCOCCF) == 0x70, "HNGODOCOCCF size mismatch");
static_assert(offsetof(HNGODOCOCCF, HFIAAGAKFMD) == 0x10, "HNGODOCOCCF.HFIAAGAKFMD offset mismatch");
static_assert(offsetof(HNGODOCOCCF, LCHKKJDBLGM) == 0x18, "HNGODOCOCCF.LCHKKJDBLGM offset mismatch");
static_assert(offsetof(HNGODOCOCCF, OGEOMCGNNMP) == 0x20, "HNGODOCOCCF.OGEOMCGNNMP offset mismatch");
static_assert(offsetof(HNGODOCOCCF, EGEEJLHBALB) == 0x28, "HNGODOCOCCF.EGEEJLHBALB offset mismatch");
static_assert(offsetof(HNGODOCOCCF, LOJCIDLKPKG) == 0x30, "HNGODOCOCCF.LOJCIDLKPKG offset mismatch");
static_assert(offsetof(HNGODOCOCCF, OGALGHMIIAH) == 0x38, "HNGODOCOCCF.OGALGHMIIAH offset mismatch");
static_assert(offsetof(HNGODOCOCCF, MLMEGBLDFKE) == 0x40, "HNGODOCOCCF.MLMEGBLDFKE offset mismatch");
static_assert(offsetof(HNGODOCOCCF, JEBMBCLBIOI) == 0x48, "HNGODOCOCCF.JEBMBCLBIOI offset mismatch");
static_assert(offsetof(HNGODOCOCCF, PHFMCACHFIJ) == 0x50, "HNGODOCOCCF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(HNGODOCOCCF, GNOOAGPBNLD) == 0x54, "HNGODOCOCCF.GNOOAGPBNLD offset mismatch");
static_assert(offsetof(HNGODOCOCCF, DLCKKJFMJOB) == 0x58, "HNGODOCOCCF.DLCKKJFMJOB offset mismatch");
static_assert(offsetof(HNGODOCOCCF, EMNJGCPDIFF) == 0x5C, "HNGODOCOCCF.EMNJGCPDIFF offset mismatch");
static_assert(offsetof(HNGODOCOCCF, GNGENMHNLAH) == 0x60, "HNGODOCOCCF.GNGENMHNLAH offset mismatch");
static_assert(offsetof(HNGODOCOCCF, PHOIICMCGIH) == 0x64, "HNGODOCOCCF.PHOIICMCGIH offset mismatch");
static_assert(offsetof(HNGODOCOCCF, IMCMJHAMMKK) == 0x68, "HNGODOCOCCF.IMCMJHAMMKK offset mismatch");
UNITYSDK_DIAG_POP
