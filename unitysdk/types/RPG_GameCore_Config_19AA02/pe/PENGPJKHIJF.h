#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PENGPJKHIJF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F37BFA0)
#define PENGPJKHIJF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F37BA60)

namespace offsets {
struct PENGPJKHIJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13429u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HFIAAGAKFMD = 0x10u;
    static constexpr ::std::size_t kField_LOJCIDLKPKG = 0x18u;
    static constexpr ::std::size_t kField_EGEEJLHBALB = 0x20u;
    static constexpr ::std::size_t kField_JEBMBCLBIOI = 0x28u;
    static constexpr ::std::size_t kField_LCHKKJDBLGM = 0x30u;
    static constexpr ::std::size_t kField_OGEOMCGNNMP = 0x38u;
    static constexpr ::std::size_t kField_MLMEGBLDFKE = 0x40u;
    static constexpr ::std::size_t kField_LDKPJPCMMAE = 0x48u;
    static constexpr ::std::size_t kField_OGALGHMIIAH = 0x50u;
    static constexpr ::std::size_t kField_IDBJENCBJHM = 0x58u;
    static constexpr ::std::size_t kField_IMCMJHAMMKK = 0x5Cu;
    static constexpr ::std::size_t kField_PHOIICMCGIH = 0x60u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x64u;
    static constexpr ::std::size_t kField_DLCKKJFMJOB = 0x68u;
    static constexpr ::std::size_t kField_GNGENMHNLAH = 0x6Cu;
    static constexpr ::std::size_t kField_EMNJGCPDIFF = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F37BFA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F37BA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PENGPJKHIJF_TypeDefinitionIndex = 13429u;
#pragma pack(push, 1)
class PENGPJKHIJF : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* HFIAAGAKFMD; // 0x10
    ::Il2CppArray<::RPG::GameCore::AttackDamageType>* LOJCIDLKPKG; // 0x18
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* EGEEJLHBALB; // 0x20
    ::Il2CppArray<::System::UInt32>* JEBMBCLBIOI; // 0x28
    ::Il2CppArray<::System::UInt32>* LCHKKJDBLGM; // 0x30
    ::Il2CppArray<::System::UInt32>* OGEOMCGNNMP; // 0x38
    ::Il2CppArray<::System::UInt32>* MLMEGBLDFKE; // 0x40
    ::Il2CppArray<::System::UInt32>* LDKPJPCMMAE; // 0x48
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* OGALGHMIIAH; // 0x50
    ::System::UInt32 IDBJENCBJHM; // 0x58
    ::System::UInt32 IMCMJHAMMKK; // 0x5C
    ::System::UInt32 PHOIICMCGIH; // 0x60
    ::System::UInt32 PHFMCACHFIJ; // 0x64
    ::System::UInt32 DLCKKJFMJOB; // 0x68
    ::System::UInt32 GNGENMHNLAH; // 0x6C
    ::System::UInt32 EMNJGCPDIFF; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F37BFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGPJKHIJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGPJKHIJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::PENGPJKHIJF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F37BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PENGPJKHIJF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PENGPJKHIJF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::PENGPJKHIJF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PENGPJKHIJF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PENGPJKHIJF) == 0x78, "PENGPJKHIJF size mismatch");
static_assert(offsetof(PENGPJKHIJF, HFIAAGAKFMD) == 0x10, "PENGPJKHIJF.HFIAAGAKFMD offset mismatch");
static_assert(offsetof(PENGPJKHIJF, LOJCIDLKPKG) == 0x18, "PENGPJKHIJF.LOJCIDLKPKG offset mismatch");
static_assert(offsetof(PENGPJKHIJF, EGEEJLHBALB) == 0x20, "PENGPJKHIJF.EGEEJLHBALB offset mismatch");
static_assert(offsetof(PENGPJKHIJF, JEBMBCLBIOI) == 0x28, "PENGPJKHIJF.JEBMBCLBIOI offset mismatch");
static_assert(offsetof(PENGPJKHIJF, LCHKKJDBLGM) == 0x30, "PENGPJKHIJF.LCHKKJDBLGM offset mismatch");
static_assert(offsetof(PENGPJKHIJF, OGEOMCGNNMP) == 0x38, "PENGPJKHIJF.OGEOMCGNNMP offset mismatch");
static_assert(offsetof(PENGPJKHIJF, MLMEGBLDFKE) == 0x40, "PENGPJKHIJF.MLMEGBLDFKE offset mismatch");
static_assert(offsetof(PENGPJKHIJF, LDKPJPCMMAE) == 0x48, "PENGPJKHIJF.LDKPJPCMMAE offset mismatch");
static_assert(offsetof(PENGPJKHIJF, OGALGHMIIAH) == 0x50, "PENGPJKHIJF.OGALGHMIIAH offset mismatch");
static_assert(offsetof(PENGPJKHIJF, IDBJENCBJHM) == 0x58, "PENGPJKHIJF.IDBJENCBJHM offset mismatch");
static_assert(offsetof(PENGPJKHIJF, IMCMJHAMMKK) == 0x5C, "PENGPJKHIJF.IMCMJHAMMKK offset mismatch");
static_assert(offsetof(PENGPJKHIJF, PHOIICMCGIH) == 0x60, "PENGPJKHIJF.PHOIICMCGIH offset mismatch");
static_assert(offsetof(PENGPJKHIJF, PHFMCACHFIJ) == 0x64, "PENGPJKHIJF.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(PENGPJKHIJF, DLCKKJFMJOB) == 0x68, "PENGPJKHIJF.DLCKKJFMJOB offset mismatch");
static_assert(offsetof(PENGPJKHIJF, GNGENMHNLAH) == 0x6C, "PENGPJKHIJF.GNGENMHNLAH offset mismatch");
static_assert(offsetof(PENGPJKHIJF, EMNJGCPDIFF) == 0x70, "PENGPJKHIJF.EMNJGCPDIFF offset mismatch");
UNITYSDK_DIAG_POP
