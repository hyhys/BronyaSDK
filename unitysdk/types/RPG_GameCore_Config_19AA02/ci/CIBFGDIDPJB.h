#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PetDiySlotType.h"

#define CIBFGDIDPJB_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD6E520)
#define CIBFGDIDPJB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD6E1E0)

namespace offsets {
struct CIBFGDIDPJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14934u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HCDCEPGEMKD = 0x10u;
    static constexpr ::std::size_t kField_HFKHMNJPGMI = 0x18u;
    static constexpr ::std::size_t kField_MPADIDFJBEF = 0x20u;
    static constexpr ::std::size_t kField_DGIPOMANFEM = 0x24u;
    static constexpr ::std::size_t kField_AILMCDDKIFO = 0x28u;
    static constexpr ::std::size_t kField_EMNHIJAIMBE = 0x2Cu;
    static constexpr ::std::size_t kField_OBOMNIHKHMM = 0x30u;
    static constexpr ::std::size_t kField_BEOFPCAACEP = 0x34u;
    static constexpr ::std::size_t kField_LLDCHLHNADA = 0x38u;
    static constexpr ::std::size_t kField_FMLGGKAFMKC = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD6E520u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD6E1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CIBFGDIDPJB_TypeDefinitionIndex = 14934u;
#pragma pack(push, 1)
class CIBFGDIDPJB : public ::Il2CppObject {
public:
    ::System::String* HCDCEPGEMKD; // 0x10
    ::System::String* HFKHMNJPGMI; // 0x18
    ::RPG::GameCore::PetDiySlotType MPADIDFJBEF; // 0x20
    ::System::UInt32 DGIPOMANFEM; // 0x24
    ::System::UInt32 AILMCDDKIFO; // 0x28
    ::System::Single EMNHIJAIMBE; // 0x2C
    ::System::UInt32 OBOMNIHKHMM; // 0x30
    ::System::UInt32 BEOFPCAACEP; // 0x34
    ::System::UInt32 LLDCHLHNADA; // 0x38
    ::System::UInt32 FMLGGKAFMKC; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD6E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBFGDIDPJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBFGDIDPJB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::CIBFGDIDPJB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD6E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::CIBFGDIDPJB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CIBFGDIDPJB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::CIBFGDIDPJB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CIBFGDIDPJB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CIBFGDIDPJB) == 0x40, "CIBFGDIDPJB size mismatch");
static_assert(offsetof(CIBFGDIDPJB, HCDCEPGEMKD) == 0x10, "CIBFGDIDPJB.HCDCEPGEMKD offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, HFKHMNJPGMI) == 0x18, "CIBFGDIDPJB.HFKHMNJPGMI offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, MPADIDFJBEF) == 0x20, "CIBFGDIDPJB.MPADIDFJBEF offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, DGIPOMANFEM) == 0x24, "CIBFGDIDPJB.DGIPOMANFEM offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, AILMCDDKIFO) == 0x28, "CIBFGDIDPJB.AILMCDDKIFO offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, EMNHIJAIMBE) == 0x2C, "CIBFGDIDPJB.EMNHIJAIMBE offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, OBOMNIHKHMM) == 0x30, "CIBFGDIDPJB.OBOMNIHKHMM offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, BEOFPCAACEP) == 0x34, "CIBFGDIDPJB.BEOFPCAACEP offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, LLDCHLHNADA) == 0x38, "CIBFGDIDPJB.LLDCHLHNADA offset mismatch");
static_assert(offsetof(CIBFGDIDPJB, FMLGGKAFMKC) == 0x3C, "CIBFGDIDPJB.FMLGGKAFMKC offset mismatch");
UNITYSDK_DIAG_POP
