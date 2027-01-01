#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBICIFBPKHF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F368D00)
#define PBICIFBPKHF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F368850)

namespace offsets {
struct PBICIFBPKHF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13396u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGEOMCGNNMP = 0x10u;
    static constexpr ::std::size_t kField_LOJCIDLKPKG = 0x18u;
    static constexpr ::std::size_t kField_LCHKKJDBLGM = 0x20u;
    static constexpr ::std::size_t kField_JEBMBCLBIOI = 0x28u;
    static constexpr ::std::size_t kField_MLMEGBLDFKE = 0x30u;
    static constexpr ::std::size_t kField_OGALGHMIIAH = 0x38u;
    static constexpr ::std::size_t kField_HFIAAGAKFMD = 0x40u;
    static constexpr ::std::size_t kField_EGEEJLHBALB = 0x48u;
    static constexpr ::std::size_t kField_DLCKKJFMJOB = 0x50u;
    static constexpr ::std::size_t kField_IMCMJHAMMKK = 0x54u;
    static constexpr ::std::size_t kField_GNGENMHNLAH = 0x58u;
    static constexpr ::std::size_t kField_EMNJGCPDIFF = 0x5Cu;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x60u;
    static constexpr ::std::size_t kField_PHOIICMCGIH = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F368D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F368850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBICIFBPKHF_TypeDefinitionIndex = 13396u;
#pragma pack(push, 1)
class PBICIFBPKHF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* OGEOMCGNNMP; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* LOJCIDLKPKG; // 0x18
    ::Il2CppArray<::System::UInt32>* LCHKKJDBLGM; // 0x20
    ::Il2CppArray<::System::UInt32>* JEBMBCLBIOI; // 0x28
    ::Il2CppArray<::System::UInt32>* MLMEGBLDFKE; // 0x30
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* OGALGHMIIAH; // 0x38
    ::Il2CppArray<::System::UInt32>* HFIAAGAKFMD; // 0x40
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* EGEEJLHBALB; // 0x48
    ::System::UInt32 DLCKKJFMJOB; // 0x50
    ::System::UInt32 IMCMJHAMMKK; // 0x54
    ::System::UInt32 GNGENMHNLAH; // 0x58
    ::System::UInt32 EMNJGCPDIFF; // 0x5C
    ::System::UInt32 PHFMCACHFIJ; // 0x60
    ::System::UInt32 PHOIICMCGIH; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F368D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBICIFBPKHF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBICIFBPKHF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PBICIFBPKHF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F368850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PBICIFBPKHF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBICIFBPKHF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PBICIFBPKHF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBICIFBPKHF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBICIFBPKHF) == 0x68, "PBICIFBPKHF size mismatch");
static_assert(offsetof(PBICIFBPKHF, OGEOMCGNNMP) == 0x10, "PBICIFBPKHF.OGEOMCGNNMP offset mismatch");
static_assert(offsetof(PBICIFBPKHF, LOJCIDLKPKG) == 0x18, "PBICIFBPKHF.LOJCIDLKPKG offset mismatch");
static_assert(offsetof(PBICIFBPKHF, LCHKKJDBLGM) == 0x20, "PBICIFBPKHF.LCHKKJDBLGM offset mismatch");
static_assert(offsetof(PBICIFBPKHF, JEBMBCLBIOI) == 0x28, "PBICIFBPKHF.JEBMBCLBIOI offset mismatch");
static_assert(offsetof(PBICIFBPKHF, MLMEGBLDFKE) == 0x30, "PBICIFBPKHF.MLMEGBLDFKE offset mismatch");
static_assert(offsetof(PBICIFBPKHF, OGALGHMIIAH) == 0x38, "PBICIFBPKHF.OGALGHMIIAH offset mismatch");
static_assert(offsetof(PBICIFBPKHF, HFIAAGAKFMD) == 0x40, "PBICIFBPKHF.HFIAAGAKFMD offset mismatch");
static_assert(offsetof(PBICIFBPKHF, EGEEJLHBALB) == 0x48, "PBICIFBPKHF.EGEEJLHBALB offset mismatch");
static_assert(offsetof(PBICIFBPKHF, DLCKKJFMJOB) == 0x50, "PBICIFBPKHF.DLCKKJFMJOB offset mismatch");
static_assert(offsetof(PBICIFBPKHF, IMCMJHAMMKK) == 0x54, "PBICIFBPKHF.IMCMJHAMMKK offset mismatch");
static_assert(offsetof(PBICIFBPKHF, GNGENMHNLAH) == 0x58, "PBICIFBPKHF.GNGENMHNLAH offset mismatch");
static_assert(offsetof(PBICIFBPKHF, EMNJGCPDIFF) == 0x5C, "PBICIFBPKHF.EMNJGCPDIFF offset mismatch");
static_assert(offsetof(PBICIFBPKHF, PHFMCACHFIJ) == 0x60, "PBICIFBPKHF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(PBICIFBPKHF, PHOIICMCGIH) == 0x64, "PBICIFBPKHF.PHOIICMCGIH offset mismatch");
UNITYSDK_DIAG_POP
