#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/dn/DNLHKFILMLB.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/he/HEJPHKGCNBA.h"

#define OFADHJMIFKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9A17C0)

namespace offsets {
struct OFADHJMIFKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44684u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BEGKIKOGEOD = 0x10u;
    static constexpr ::std::size_t kField_IEICPMBICLD = 0x18u;
    static constexpr ::std::size_t kField_ABMLDDBIFEB = 0x20u;
    static constexpr ::std::size_t kField_OLAPKABNFIP = 0x28u;
    static constexpr ::std::size_t kField_ACFPHADIMKJ = 0x30u;
    static constexpr ::std::size_t kField_NIMBCLNBKLL = 0x31u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x34u;
    static constexpr ::std::size_t kField_EECIJBLGLNG = 0x38u;
    static constexpr ::std::size_t kField_BHCLAFHOEAO = 0x3Cu;
    static constexpr ::std::size_t kField_OJFFGOICKMI = 0x3Du;
    static constexpr ::std::size_t kField_EKFDEEHCKDH = 0x3Eu;
    static constexpr ::std::size_t kField_JGEKAHHCCNK = 0x3Fu;
    static constexpr ::std::size_t kField_JAICOMFNBEM = 0x40u;
    static constexpr ::std::size_t kField_OAADOEAOCDA = 0x44u;
    static constexpr ::std::size_t kField_EECPBDFDNMO = 0x48u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x4Cu;
    static constexpr ::std::size_t kField_MBCACNKDMFG = 0x50u;
    static constexpr ::std::size_t kField_ILKMDMAHPIL = 0x54u;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9A17C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFADHJMIFKO_TypeDefinitionIndex = 44684u;
#pragma pack(push, 1)
class OFADHJMIFKO : public ::Il2CppObject {
public:
    ::FBDPOPBPHKP* BEGKIKOGEOD; // 0x10
    ::Il2CppList<::OGHAIFPHMPE*>* IEICPMBICLD; // 0x18
    ::Il2CppList<::KCNBJHLBNKE*>* ABMLDDBIFEB; // 0x20
    ::Il2CppList<::OGHAIFPHMPE*>* OLAPKABNFIP; // 0x28
    ::System::Boolean ACFPHADIMKJ; // 0x30
    ::System::Boolean NIMBCLNBKLL; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::HEJPHKGCNBA MEPFOEEGBEA; // 0x34
    ::System::UInt32 EECIJBLGLNG; // 0x38
    ::System::Boolean BHCLAFHOEAO; // 0x3C
    ::System::Boolean OJFFGOICKMI; // 0x3D
    ::System::Boolean EKFDEEHCKDH; // 0x3E
    ::System::Boolean JGEKAHHCCNK; // 0x3F
    ::System::UInt32 JAICOMFNBEM; // 0x40
    ::System::Int32 OAADOEAOCDA; // 0x44
    ::System::UInt32 EECPBDFDNMO; // 0x48
    ::DNLHKFILMLB PPOIJHJIMLL; // 0x4C
    ::System::UInt32 MBCACNKDMFG; // 0x50
    ::System::Int32 ILKMDMAHPIL; // 0x54
    ::System::UInt32 GBJLLAJJEOL; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9A17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFADHJMIFKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFADHJMIFKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFADHJMIFKO) == 0x60, "OFADHJMIFKO size mismatch");
static_assert(offsetof(OFADHJMIFKO, BEGKIKOGEOD) == 0x10, "OFADHJMIFKO.BEGKIKOGEOD offset mismatch");
static_assert(offsetof(OFADHJMIFKO, IEICPMBICLD) == 0x18, "OFADHJMIFKO.IEICPMBICLD offset mismatch");
static_assert(offsetof(OFADHJMIFKO, ABMLDDBIFEB) == 0x20, "OFADHJMIFKO.ABMLDDBIFEB offset mismatch");
static_assert(offsetof(OFADHJMIFKO, OLAPKABNFIP) == 0x28, "OFADHJMIFKO.OLAPKABNFIP offset mismatch");
static_assert(offsetof(OFADHJMIFKO, ACFPHADIMKJ) == 0x30, "OFADHJMIFKO.ACFPHADIMKJ offset mismatch");
static_assert(offsetof(OFADHJMIFKO, NIMBCLNBKLL) == 0x31, "OFADHJMIFKO.NIMBCLNBKLL offset mismatch");
static_assert(offsetof(OFADHJMIFKO, MEPFOEEGBEA) == 0x34, "OFADHJMIFKO.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(OFADHJMIFKO, EECIJBLGLNG) == 0x38, "OFADHJMIFKO.EECIJBLGLNG offset mismatch");
static_assert(offsetof(OFADHJMIFKO, BHCLAFHOEAO) == 0x3C, "OFADHJMIFKO.BHCLAFHOEAO offset mismatch");
static_assert(offsetof(OFADHJMIFKO, OJFFGOICKMI) == 0x3D, "OFADHJMIFKO.OJFFGOICKMI offset mismatch");
static_assert(offsetof(OFADHJMIFKO, EKFDEEHCKDH) == 0x3E, "OFADHJMIFKO.EKFDEEHCKDH offset mismatch");
static_assert(offsetof(OFADHJMIFKO, JGEKAHHCCNK) == 0x3F, "OFADHJMIFKO.JGEKAHHCCNK offset mismatch");
static_assert(offsetof(OFADHJMIFKO, JAICOMFNBEM) == 0x40, "OFADHJMIFKO.JAICOMFNBEM offset mismatch");
static_assert(offsetof(OFADHJMIFKO, OAADOEAOCDA) == 0x44, "OFADHJMIFKO.OAADOEAOCDA offset mismatch");
static_assert(offsetof(OFADHJMIFKO, EECPBDFDNMO) == 0x48, "OFADHJMIFKO.EECPBDFDNMO offset mismatch");
static_assert(offsetof(OFADHJMIFKO, PPOIJHJIMLL) == 0x4C, "OFADHJMIFKO.PPOIJHJIMLL offset mismatch");
static_assert(offsetof(OFADHJMIFKO, MBCACNKDMFG) == 0x50, "OFADHJMIFKO.MBCACNKDMFG offset mismatch");
static_assert(offsetof(OFADHJMIFKO, ILKMDMAHPIL) == 0x54, "OFADHJMIFKO.ILKMDMAHPIL offset mismatch");
static_assert(offsetof(OFADHJMIFKO, GBJLLAJJEOL) == 0x58, "OFADHJMIFKO.GBJLLAJJEOL offset mismatch");
UNITYSDK_DIAG_POP
