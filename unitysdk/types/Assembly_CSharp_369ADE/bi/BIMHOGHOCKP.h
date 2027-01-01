#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/om/OMAHHACEANO.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BIMHOGHOCKP_CTOR_OFFSET UNITYSDK_OFFSET(0xC561460)

namespace offsets {
struct BIMHOGHOCKP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59984u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KEOOJBHFLFD = 0x30u;
    static constexpr ::std::size_t kField_EKOIOILEJID = 0x38u;
    static constexpr ::std::size_t kField_NKBJJKNKEHI = 0x40u;
    static constexpr ::std::size_t kField_GPEDJCOOAHK = 0x48u;
    static constexpr ::std::size_t kField_HNJNDLEFMBE = 0x50u;
    static constexpr ::std::size_t kField_FLDANBDGGLO = 0x58u;
    static constexpr ::std::size_t kField_MGGOBENBMGI = 0x60u;
    static constexpr ::std::size_t kField_CJGCEKPOGBF = 0x64u;
    static constexpr ::std::size_t kField_ENCMPAHMDBN = 0x68u;
    static constexpr ::std::size_t kField_FLBALEEBHKN = 0x70u;
    static constexpr ::std::size_t kField_GKEEIFGGKHJ = 0x78u;
    static constexpr ::std::size_t kField_OOKAPAKPFGK = 0x80u;
    static constexpr ::std::size_t kField_EAPPECOODMI = 0x88u;
    static constexpr ::std::size_t kField_LIMCHBECKPC = 0x90u;
    static constexpr ::std::size_t kField_CPEINOFIHEI = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC561460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BIMHOGHOCKP_TypeDefinitionIndex = 59984u;
#pragma pack(push, 1)
class BIMHOGHOCKP : public ::OMAHHACEANO {
public:
    ::Il2CppDictionary<::RPG::GameCore::AttackType, ::System::Double>* KEOOJBHFLFD; // 0x30
    ::Il2CppDictionary<::RPG::GameCore::AttackType, ::System::Double>* EKOIOILEJID; // 0x38
    ::Il2CppDictionary<::System::String*, ::System::UInt32>* NKBJJKNKEHI; // 0x40
    ::Il2CppDictionary<::System::String*, ::EPNAONKOHBO*>* GPEDJCOOAHK; // 0x48
    ::Il2CppDictionary<::RPG::GameCore::AttackType, ::System::Double>* HNJNDLEFMBE; // 0x50
    ::RPG::GameCore::FixPoint FLDANBDGGLO; // 0x58
    ::System::Int32 MGGOBENBMGI; // 0x60
    ::System::Int32 CJGCEKPOGBF; // 0x64
    ::RPG::GameCore::FixPoint ENCMPAHMDBN; // 0x68
    ::RPG::GameCore::FixPoint FLBALEEBHKN; // 0x70
    ::RPG::GameCore::FixPoint GKEEIFGGKHJ; // 0x78
    ::RPG::GameCore::FixPoint OOKAPAKPFGK; // 0x80
    ::RPG::GameCore::FixPoint EAPPECOODMI; // 0x88
    ::System::Int32 LIMCHBECKPC; // 0x90
    ::System::Int32 CPEINOFIHEI; // 0x94
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC561460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BIMHOGHOCKP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BIMHOGHOCKP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BIMHOGHOCKP) == 0x98, "BIMHOGHOCKP size mismatch");
static_assert(offsetof(BIMHOGHOCKP, KEOOJBHFLFD) == 0x30, "BIMHOGHOCKP.KEOOJBHFLFD offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, EKOIOILEJID) == 0x38, "BIMHOGHOCKP.EKOIOILEJID offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, NKBJJKNKEHI) == 0x40, "BIMHOGHOCKP.NKBJJKNKEHI offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, GPEDJCOOAHK) == 0x48, "BIMHOGHOCKP.GPEDJCOOAHK offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, HNJNDLEFMBE) == 0x50, "BIMHOGHOCKP.HNJNDLEFMBE offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, FLDANBDGGLO) == 0x58, "BIMHOGHOCKP.FLDANBDGGLO offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, MGGOBENBMGI) == 0x60, "BIMHOGHOCKP.MGGOBENBMGI offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, CJGCEKPOGBF) == 0x64, "BIMHOGHOCKP.CJGCEKPOGBF offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, ENCMPAHMDBN) == 0x68, "BIMHOGHOCKP.ENCMPAHMDBN offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, FLBALEEBHKN) == 0x70, "BIMHOGHOCKP.FLBALEEBHKN offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, GKEEIFGGKHJ) == 0x78, "BIMHOGHOCKP.GKEEIFGGKHJ offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, OOKAPAKPFGK) == 0x80, "BIMHOGHOCKP.OOKAPAKPFGK offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, EAPPECOODMI) == 0x88, "BIMHOGHOCKP.EAPPECOODMI offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, LIMCHBECKPC) == 0x90, "BIMHOGHOCKP.LIMCHBECKPC offset mismatch");
static_assert(offsetof(BIMHOGHOCKP, CPEINOFIHEI) == 0x94, "BIMHOGHOCKP.CPEINOFIHEI offset mismatch");
UNITYSDK_DIAG_POP
