#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFPhase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define IGIKAKKLNEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB2450)

namespace offsets {
struct IGIKAKKLNEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44082u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PPGHMFNPLFH = 0x10u;
    static constexpr ::std::size_t kField_EADCDAIMHOE = 0x18u;
    static constexpr ::std::size_t kField_BHPEMDNBPOA = 0x20u;
    static constexpr ::std::size_t kField_CBNHOLBDNAC = 0x28u;
    static constexpr ::std::size_t kField_FMJPMFEDIJL = 0x30u;
    static constexpr ::std::size_t kField_OOPAADGKOLC = 0x38u;
    static constexpr ::std::size_t kField_HANNOJCOODO = 0x40u;
    static constexpr ::std::size_t kField_DMCFFLEBAKI = 0x48u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x50u;
    static constexpr ::std::size_t kField_FIHNECFFFIC = 0x54u;
    static constexpr ::std::size_t kField_NBNFEFOKGEC = 0x58u;
    static constexpr ::std::size_t kField_KHOECFJFKIB = 0x5Cu;
    static constexpr ::std::size_t kField_FLBFJPBLOEG = 0x68u;
    static constexpr ::std::size_t kField_IHPMANOLDPN = 0x70u;
    static constexpr ::std::size_t kField_EBDMPMAPMOB = 0x7Cu;
    static constexpr ::std::size_t kField_IIDHHGEICBB = 0x80u;
    static constexpr ::std::size_t kField_AOOMOICGCHH = 0x81u;
    static constexpr ::std::size_t kField_PDNMCCBLBJC = 0x82u;
    static constexpr ::std::size_t kField_PJFHGBHJJHD = 0x83u;
    static constexpr ::std::size_t kField_HLCCFLFKBGL = 0x84u;
    static constexpr ::std::size_t kField_IJPLNPNAMBJ = 0x88u;
    static constexpr ::std::size_t kField_NJJINHLOGDC = 0x94u;
    static constexpr ::std::size_t kField_ILPPPAEPMJL = 0x95u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB2450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IGIKAKKLNEI_TypeDefinitionIndex = 44082u;
#pragma pack(push, 1)
class IGIKAKKLNEI : public ::Il2CppObject {
public:
    ::Il2CppList<::BOGCBDLBHFK*>* PPGHMFNPLFH; // 0x10
    ::System::String* EADCDAIMHOE; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* BHPEMDNBPOA; // 0x20
    ::Il2CppList<::KPADJMGLFJG*>* CBNHOLBDNAC; // 0x28
    ::LOCJFBNILGD* FMJPMFEDIJL; // 0x30
    ::CHBMLEKKNPE* OOPAADGKOLC; // 0x38
    ::Il2CppDictionary<::System::UInt32, ::BOGCBDLBHFK*>* HANNOJCOODO; // 0x40
    ::UnityEngine::Vector2 DMCFFLEBAKI; // 0x48
    ::RPG::Client::LittleGame::TRFPhase PPOIJHJIMLL; // 0x50
    ::System::UInt32 FIHNECFFFIC; // 0x54
    ::System::UInt32 NBNFEFOKGEC; // 0x58
    ::UnityEngine::Vector3 KHOECFJFKIB; // 0x5C
    ::UnityEngine::Vector2 FLBFJPBLOEG; // 0x68
    ::UnityEngine::Vector3 IHPMANOLDPN; // 0x70
    ::System::Single EBDMPMAPMOB; // 0x7C
    ::System::Boolean IIDHHGEICBB; // 0x80
    ::System::Boolean AOOMOICGCHH; // 0x81
    ::System::Boolean PDNMCCBLBJC; // 0x82
    ::System::Boolean PJFHGBHJJHD; // 0x83
    ::System::Single HLCCFLFKBGL; // 0x84
    ::UnityEngine::Vector3 IJPLNPNAMBJ; // 0x88
    ::System::Boolean NJJINHLOGDC; // 0x94
    ::System::Boolean ILPPPAEPMJL; // 0x95
    ::std::uint8_t _tail_pad_0x96[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB2450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IGIKAKKLNEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IGIKAKKLNEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IGIKAKKLNEI) == 0x98, "IGIKAKKLNEI size mismatch");
static_assert(offsetof(IGIKAKKLNEI, PPGHMFNPLFH) == 0x10, "IGIKAKKLNEI.PPGHMFNPLFH offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, EADCDAIMHOE) == 0x18, "IGIKAKKLNEI.EADCDAIMHOE offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, BHPEMDNBPOA) == 0x20, "IGIKAKKLNEI.BHPEMDNBPOA offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, CBNHOLBDNAC) == 0x28, "IGIKAKKLNEI.CBNHOLBDNAC offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, FMJPMFEDIJL) == 0x30, "IGIKAKKLNEI.FMJPMFEDIJL offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, OOPAADGKOLC) == 0x38, "IGIKAKKLNEI.OOPAADGKOLC offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, HANNOJCOODO) == 0x40, "IGIKAKKLNEI.HANNOJCOODO offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, DMCFFLEBAKI) == 0x48, "IGIKAKKLNEI.DMCFFLEBAKI offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, PPOIJHJIMLL) == 0x50, "IGIKAKKLNEI.PPOIJHJIMLL offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, FIHNECFFFIC) == 0x54, "IGIKAKKLNEI.FIHNECFFFIC offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, NBNFEFOKGEC) == 0x58, "IGIKAKKLNEI.NBNFEFOKGEC offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, KHOECFJFKIB) == 0x5C, "IGIKAKKLNEI.KHOECFJFKIB offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, FLBFJPBLOEG) == 0x68, "IGIKAKKLNEI.FLBFJPBLOEG offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, IHPMANOLDPN) == 0x70, "IGIKAKKLNEI.IHPMANOLDPN offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, EBDMPMAPMOB) == 0x7C, "IGIKAKKLNEI.EBDMPMAPMOB offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, IIDHHGEICBB) == 0x80, "IGIKAKKLNEI.IIDHHGEICBB offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, AOOMOICGCHH) == 0x81, "IGIKAKKLNEI.AOOMOICGCHH offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, PDNMCCBLBJC) == 0x82, "IGIKAKKLNEI.PDNMCCBLBJC offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, PJFHGBHJJHD) == 0x83, "IGIKAKKLNEI.PJFHGBHJJHD offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, HLCCFLFKBGL) == 0x84, "IGIKAKKLNEI.HLCCFLFKBGL offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, IJPLNPNAMBJ) == 0x88, "IGIKAKKLNEI.IJPLNPNAMBJ offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, NJJINHLOGDC) == 0x94, "IGIKAKKLNEI.NJJINHLOGDC offset mismatch");
static_assert(offsetof(IGIKAKKLNEI, ILPPPAEPMJL) == 0x95, "IGIKAKKLNEI.ILPPPAEPMJL offset mismatch");
UNITYSDK_DIAG_POP
