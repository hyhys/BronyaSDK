#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pr/PropSteerTarget.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropSteerMode.h"

#define CDCALCEFINB_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE54B0)

namespace offsets {
struct CDCALCEFINB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59736u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIBLKCJHCCC = 0x10u;
    static constexpr ::std::size_t kField_BBMMBAKDJBC = 0x18u;
    static constexpr ::std::size_t kField_MGJLINFADJK = 0x20u;
    static constexpr ::std::size_t kField_CONJAMJKHBI = 0x28u;
    static constexpr ::std::size_t kField_HHPCBFFNBIO = 0x2Cu;
    static constexpr ::std::size_t kField_BKMEAGIICGI = 0x30u;
    static constexpr ::std::size_t kField_LGGDBEDMNMB = 0x34u;
    static constexpr ::std::size_t kField_HEEFOCEALFJ = 0x35u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x38u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x3Cu;
    static constexpr ::std::size_t kField_FCGFFAJIBKA = 0x40u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE54B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDCALCEFINB_TypeDefinitionIndex = 59736u;
#pragma pack(push, 1)
class CDCALCEFINB : public ::Il2CppObject {
public:
    ::BDHAFMBJLNH* AIBLKCJHCCC; // 0x10
    ::RPG::GameCore::GameEntity* BBMMBAKDJBC; // 0x18
    ::MDNEGNPBHDM* MGJLINFADJK; // 0x20
    ::System::Single CONJAMJKHBI; // 0x28
    ::System::Single HHPCBFFNBIO; // 0x2C
    ::System::Single BKMEAGIICGI; // 0x30
    ::System::Boolean LGGDBEDMNMB; // 0x34
    ::System::Boolean HEEFOCEALFJ; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::System::Single GCJMFBKLGHI; // 0x38
    ::System::Single IEHPFADHJFD; // 0x3C
    ::RPG::GameCore::PropSteerMode FCGFFAJIBKA; // 0x40
    ::RPG::GameCore::PropSteerTarget HILNFHCPEAD; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE54B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCALCEFINB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCALCEFINB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDCALCEFINB) == 0x48, "CDCALCEFINB size mismatch");
static_assert(offsetof(CDCALCEFINB, AIBLKCJHCCC) == 0x10, "CDCALCEFINB.AIBLKCJHCCC offset mismatch");
static_assert(offsetof(CDCALCEFINB, BBMMBAKDJBC) == 0x18, "CDCALCEFINB.BBMMBAKDJBC offset mismatch");
static_assert(offsetof(CDCALCEFINB, MGJLINFADJK) == 0x20, "CDCALCEFINB.MGJLINFADJK offset mismatch");
static_assert(offsetof(CDCALCEFINB, CONJAMJKHBI) == 0x28, "CDCALCEFINB.CONJAMJKHBI offset mismatch");
static_assert(offsetof(CDCALCEFINB, HHPCBFFNBIO) == 0x2C, "CDCALCEFINB.HHPCBFFNBIO offset mismatch");
static_assert(offsetof(CDCALCEFINB, BKMEAGIICGI) == 0x30, "CDCALCEFINB.BKMEAGIICGI offset mismatch");
static_assert(offsetof(CDCALCEFINB, LGGDBEDMNMB) == 0x34, "CDCALCEFINB.LGGDBEDMNMB offset mismatch");
static_assert(offsetof(CDCALCEFINB, HEEFOCEALFJ) == 0x35, "CDCALCEFINB.HEEFOCEALFJ offset mismatch");
static_assert(offsetof(CDCALCEFINB, GCJMFBKLGHI) == 0x38, "CDCALCEFINB.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(CDCALCEFINB, IEHPFADHJFD) == 0x3C, "CDCALCEFINB.IEHPFADHJFD offset mismatch");
static_assert(offsetof(CDCALCEFINB, FCGFFAJIBKA) == 0x40, "CDCALCEFINB.FCGFFAJIBKA offset mismatch");
static_assert(offsetof(CDCALCEFINB, HILNFHCPEAD) == 0x44, "CDCALCEFINB.HILNFHCPEAD offset mismatch");
UNITYSDK_DIAG_POP
