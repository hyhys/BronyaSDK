#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define GDNNIELHCBN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EABB1E0)

namespace offsets {
struct GDNNIELHCBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43809u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGOADCDDCIG = 0x10u;
    static constexpr ::std::size_t kField_OBMNAEOOHGK = 0x14u;
    static constexpr ::std::size_t kField_DOLFIMKHDPI = 0x18u;
    static constexpr ::std::size_t kField_KDMPKIPAIDJ = 0x1Cu;
    static constexpr ::std::size_t kField_OBFICHIJKGC = 0x20u;
    static constexpr ::std::size_t kField_FNKHMKENCIH = 0x24u;
    static constexpr ::std::size_t kField_MDKFLGDEJCN = 0x2Cu;
    static constexpr ::std::size_t kField_IHLFJOHEIME = 0x30u;
    static constexpr ::std::size_t kField_MKAKPEAHBDH = 0x34u;
    static constexpr ::std::size_t kField_BLKBIKLCKML = 0x35u;
    static constexpr ::std::size_t kField_AAMBGHEEACK = 0x36u;
    static constexpr ::std::size_t kField_BEACPKDMGGB = 0x37u;
    static constexpr ::std::size_t kField_JLGCEIJOKHD = 0x38u;
    static constexpr ::std::size_t kField_PCJGJAEHCND = 0x39u;
    static constexpr ::std::size_t kField_PAJLHNKFGEB = 0x3Au;
    static constexpr ::std::size_t kField_POLJHEKGGHN = 0x3Bu;
    static constexpr ::std::size_t kField_KHOPAMJJINE = 0x3Cu;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x48u;
    static constexpr ::std::size_t kField_NMLHBFJNCHG = 0x4Cu;
    static constexpr ::std::size_t kField_FDNMABMCBKI = 0x54u;
    static constexpr ::std::size_t kField_AMMPNOLLCIN = 0x58u;
    static constexpr ::std::size_t kField_MAGEFLCHECM = 0x5Cu;
    static constexpr ::std::size_t kField_LDDBFJDDNJO = 0x60u;
    static constexpr ::std::size_t kField_JJFOLKFOOLI = 0x6Cu;
    static constexpr ::std::size_t kField_NEIDCIINFHO = 0x70u;
    static constexpr ::std::size_t kField_FELDBBKJCHO = 0x74u;
    static constexpr ::std::size_t kField_FDKPCNBCGEG = 0x78u;
    static constexpr ::std::size_t kField_NGJONHBMJLD = 0x7Cu;
    static constexpr ::std::size_t kField_IDKONBFPBLH = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EABB1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDNNIELHCBN_TypeDefinitionIndex = 43809u;
#pragma pack(push, 1)
class GDNNIELHCBN : public ::Il2CppObject {
public:
    ::System::Int32 OGOADCDDCIG; // 0x10
    ::System::Single OBMNAEOOHGK; // 0x14
    ::System::Int32 DOLFIMKHDPI; // 0x18
    ::System::Int32 KDMPKIPAIDJ; // 0x1C
    ::System::Single OBFICHIJKGC; // 0x20
    ::RPG::MVector2 FNKHMKENCIH; // 0x24
    ::System::UInt32 MDKFLGDEJCN; // 0x2C
    ::System::UInt32 IHLFJOHEIME; // 0x30
    ::System::Boolean MKAKPEAHBDH; // 0x34
    ::System::Boolean BLKBIKLCKML; // 0x35
    ::System::Boolean AAMBGHEEACK; // 0x36
    ::System::Boolean BEACPKDMGGB; // 0x37
    ::System::Boolean JLGCEIJOKHD; // 0x38
    ::System::Boolean PCJGJAEHCND; // 0x39
    ::System::Boolean PAJLHNKFGEB; // 0x3A
    ::System::Boolean POLJHEKGGHN; // 0x3B
    ::UnityEngine::Vector3 KHOPAMJJINE; // 0x3C
    ::System::UInt32 AAGKEBFHLMC; // 0x48
    ::RPG::MVector2 NMLHBFJNCHG; // 0x4C
    ::System::Int32 FDNMABMCBKI; // 0x54
    ::System::Int32 AMMPNOLLCIN; // 0x58
    ::System::UInt32 MAGEFLCHECM; // 0x5C
    ::UnityEngine::Vector3 LDDBFJDDNJO; // 0x60
    ::System::UInt32 JJFOLKFOOLI; // 0x6C
    ::System::Single NEIDCIINFHO; // 0x70
    ::System::Int32 FELDBBKJCHO; // 0x74
    ::System::UInt32 FDKPCNBCGEG; // 0x78
    ::System::Single NGJONHBMJLD; // 0x7C
    ::System::Single IDKONBFPBLH; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EABB1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDNNIELHCBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDNNIELHCBN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDNNIELHCBN) == 0x88, "GDNNIELHCBN size mismatch");
static_assert(offsetof(GDNNIELHCBN, OGOADCDDCIG) == 0x10, "GDNNIELHCBN.OGOADCDDCIG offset mismatch");
static_assert(offsetof(GDNNIELHCBN, OBMNAEOOHGK) == 0x14, "GDNNIELHCBN.OBMNAEOOHGK offset mismatch");
static_assert(offsetof(GDNNIELHCBN, DOLFIMKHDPI) == 0x18, "GDNNIELHCBN.DOLFIMKHDPI offset mismatch");
static_assert(offsetof(GDNNIELHCBN, KDMPKIPAIDJ) == 0x1C, "GDNNIELHCBN.KDMPKIPAIDJ offset mismatch");
static_assert(offsetof(GDNNIELHCBN, OBFICHIJKGC) == 0x20, "GDNNIELHCBN.OBFICHIJKGC offset mismatch");
static_assert(offsetof(GDNNIELHCBN, FNKHMKENCIH) == 0x24, "GDNNIELHCBN.FNKHMKENCIH offset mismatch");
static_assert(offsetof(GDNNIELHCBN, MDKFLGDEJCN) == 0x2C, "GDNNIELHCBN.MDKFLGDEJCN offset mismatch");
static_assert(offsetof(GDNNIELHCBN, IHLFJOHEIME) == 0x30, "GDNNIELHCBN.IHLFJOHEIME offset mismatch");
static_assert(offsetof(GDNNIELHCBN, MKAKPEAHBDH) == 0x34, "GDNNIELHCBN.MKAKPEAHBDH offset mismatch");
static_assert(offsetof(GDNNIELHCBN, BLKBIKLCKML) == 0x35, "GDNNIELHCBN.BLKBIKLCKML offset mismatch");
static_assert(offsetof(GDNNIELHCBN, AAMBGHEEACK) == 0x36, "GDNNIELHCBN.AAMBGHEEACK offset mismatch");
static_assert(offsetof(GDNNIELHCBN, BEACPKDMGGB) == 0x37, "GDNNIELHCBN.BEACPKDMGGB offset mismatch");
static_assert(offsetof(GDNNIELHCBN, JLGCEIJOKHD) == 0x38, "GDNNIELHCBN.JLGCEIJOKHD offset mismatch");
static_assert(offsetof(GDNNIELHCBN, PCJGJAEHCND) == 0x39, "GDNNIELHCBN.PCJGJAEHCND offset mismatch");
static_assert(offsetof(GDNNIELHCBN, PAJLHNKFGEB) == 0x3A, "GDNNIELHCBN.PAJLHNKFGEB offset mismatch");
static_assert(offsetof(GDNNIELHCBN, POLJHEKGGHN) == 0x3B, "GDNNIELHCBN.POLJHEKGGHN offset mismatch");
static_assert(offsetof(GDNNIELHCBN, KHOPAMJJINE) == 0x3C, "GDNNIELHCBN.KHOPAMJJINE offset mismatch");
static_assert(offsetof(GDNNIELHCBN, AAGKEBFHLMC) == 0x48, "GDNNIELHCBN.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(GDNNIELHCBN, NMLHBFJNCHG) == 0x4C, "GDNNIELHCBN.NMLHBFJNCHG offset mismatch");
static_assert(offsetof(GDNNIELHCBN, FDNMABMCBKI) == 0x54, "GDNNIELHCBN.FDNMABMCBKI offset mismatch");
static_assert(offsetof(GDNNIELHCBN, AMMPNOLLCIN) == 0x58, "GDNNIELHCBN.AMMPNOLLCIN offset mismatch");
static_assert(offsetof(GDNNIELHCBN, MAGEFLCHECM) == 0x5C, "GDNNIELHCBN.MAGEFLCHECM offset mismatch");
static_assert(offsetof(GDNNIELHCBN, LDDBFJDDNJO) == 0x60, "GDNNIELHCBN.LDDBFJDDNJO offset mismatch");
static_assert(offsetof(GDNNIELHCBN, JJFOLKFOOLI) == 0x6C, "GDNNIELHCBN.JJFOLKFOOLI offset mismatch");
static_assert(offsetof(GDNNIELHCBN, NEIDCIINFHO) == 0x70, "GDNNIELHCBN.NEIDCIINFHO offset mismatch");
static_assert(offsetof(GDNNIELHCBN, FELDBBKJCHO) == 0x74, "GDNNIELHCBN.FELDBBKJCHO offset mismatch");
static_assert(offsetof(GDNNIELHCBN, FDKPCNBCGEG) == 0x78, "GDNNIELHCBN.FDKPCNBCGEG offset mismatch");
static_assert(offsetof(GDNNIELHCBN, NGJONHBMJLD) == 0x7C, "GDNNIELHCBN.NGJONHBMJLD offset mismatch");
static_assert(offsetof(GDNNIELHCBN, IDKONBFPBLH) == 0x80, "GDNNIELHCBN.IDKONBFPBLH offset mismatch");
UNITYSDK_DIAG_POP
