#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ro/RoomTransitionBlockReason.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ro/RoomTransitionPhase.h"

#define FILCLOOIFKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAA2510)

namespace offsets {
struct FILCLOOIFKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44844u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAINPIBDEBK = 0x10u;
    static constexpr ::std::size_t kField_OGFLPOOBLAA = 0x18u;
    static constexpr ::std::size_t kField_PIFJCAJBHCM = 0x20u;
    static constexpr ::std::size_t kField_PKFOGEALGII = 0x28u;
    static constexpr ::std::size_t kField_CGGNMDDDFEC = 0x29u;
    static constexpr ::std::size_t kField_HDPJEEMEHBB = 0x2Au;
    static constexpr ::std::size_t kField_CJCMLPBPGBO = 0x2Cu;
    static constexpr ::std::size_t kField_BMHEKPMMDGE = 0x30u;
    static constexpr ::std::size_t kField_CDPFBPAHAGJ = 0x34u;
    static constexpr ::std::size_t kField_CBAPEBGMIOK = 0x35u;
    static constexpr ::std::size_t kField_ANLEJKPHIDL = 0x36u;
    static constexpr ::std::size_t kField_JILFPJINNPM = 0x37u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x38u;
    static constexpr ::std::size_t kField_HLHBKPCPJDD = 0x3Cu;
    static constexpr ::std::size_t kField_JMECMFAEMKH = 0x40u;
    static constexpr ::std::size_t kField_INBADAFCGPF = 0x41u;
    static constexpr ::std::size_t kField_JMJKMMLLKKF = 0x44u;
    static constexpr ::std::size_t kField_PHEIAAEPDOJ = 0x48u;
    static constexpr ::std::size_t kField_BFMFHGEEAKG = 0x4Cu;
    static constexpr ::std::size_t kField_EFNPPLNFNDK = 0x50u;
    static constexpr ::std::size_t kField_OKMIHOFAJJJ = 0x54u;
    static constexpr ::std::size_t kField_JAMIMBDPKAE = 0x58u;
    static constexpr ::std::size_t kField_DJANLDACBOF = 0x5Cu;
    static constexpr ::std::size_t kField_OFODDPLIAMP = 0x5Du;
    static constexpr ::std::size_t kField_HNENMINLBJC = 0x5Eu;
    static constexpr ::std::size_t kField_AKKEJGCGELO = 0x5Fu;
    static constexpr ::std::size_t kField_GALHGHOGBBE = 0x60u;
    static constexpr ::std::size_t kField_NLAPHKJMIJL = 0x64u;
    static constexpr ::std::size_t kField_COAJDDENBIG = 0x68u;
    static constexpr ::std::size_t kField_MOLABKINLGL = 0x6Cu;
    static constexpr ::std::size_t kField_MCBAMHDJBPF = 0x70u;
    static constexpr ::std::size_t kField_BIGBJBOOBDP = 0x74u;
    static constexpr ::std::size_t kField_JCNHEKMLLPG = 0x78u;
    static constexpr ::std::size_t kField_MFKNNKNLDEE = 0x7Cu;
    static constexpr ::std::size_t kField_CCLFLJEPDLF = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAA2510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FILCLOOIFKF_TypeDefinitionIndex = 44844u;
#pragma pack(push, 1)
class FILCLOOIFKF : public ::Il2CppObject {
public:
    ::System::String* PAINPIBDEBK; // 0x10
    ::System::String* OGFLPOOBLAA; // 0x18
    ::Il2CppList<::System::Int32>* PIFJCAJBHCM; // 0x20
    ::System::Boolean PKFOGEALGII; // 0x28
    ::System::Boolean CGGNMDDDFEC; // 0x29
    ::System::Boolean HDPJEEMEHBB; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single CJCMLPBPGBO; // 0x2C
    ::System::Int32 BMHEKPMMDGE; // 0x30
    ::System::Boolean CDPFBPAHAGJ; // 0x34
    ::System::Boolean CBAPEBGMIOK; // 0x35
    ::System::Boolean ANLEJKPHIDL; // 0x36
    ::System::Boolean JILFPJINNPM; // 0x37
    ::RPG::Client::LittleGame::FourRotateVoxel::RoomTransitionPhase PPOIJHJIMLL; // 0x38
    ::System::Single HLHBKPCPJDD; // 0x3C
    ::System::Boolean JMECMFAEMKH; // 0x40
    ::System::Boolean INBADAFCGPF; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::Single JMJKMMLLKKF; // 0x44
    ::System::Int32 PHEIAAEPDOJ; // 0x48
    ::System::Single BFMFHGEEAKG; // 0x4C
    ::System::Single EFNPPLNFNDK; // 0x50
    ::System::Single OKMIHOFAJJJ; // 0x54
    ::System::Single JAMIMBDPKAE; // 0x58
    ::System::Boolean DJANLDACBOF; // 0x5C
    ::System::Boolean OFODDPLIAMP; // 0x5D
    ::System::Boolean HNENMINLBJC; // 0x5E
    ::System::Boolean AKKEJGCGELO; // 0x5F
    ::System::Single GALHGHOGBBE; // 0x60
    ::System::Single NLAPHKJMIJL; // 0x64
    ::RPG::Client::LittleGame::FourRotateVoxel::RoomTransitionBlockReason COAJDDENBIG; // 0x68
    ::System::Int32 MOLABKINLGL; // 0x6C
    ::System::Single MCBAMHDJBPF; // 0x70
    ::System::Single BIGBJBOOBDP; // 0x74
    ::System::Int32 JCNHEKMLLPG; // 0x78
    ::System::Int32 MFKNNKNLDEE; // 0x7C
    ::System::Single CCLFLJEPDLF; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAA2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FILCLOOIFKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FILCLOOIFKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FILCLOOIFKF) == 0x88, "FILCLOOIFKF size mismatch");
static_assert(offsetof(FILCLOOIFKF, PAINPIBDEBK) == 0x10, "FILCLOOIFKF.PAINPIBDEBK offset mismatch");
static_assert(offsetof(FILCLOOIFKF, OGFLPOOBLAA) == 0x18, "FILCLOOIFKF.OGFLPOOBLAA offset mismatch");
static_assert(offsetof(FILCLOOIFKF, PIFJCAJBHCM) == 0x20, "FILCLOOIFKF.PIFJCAJBHCM offset mismatch");
static_assert(offsetof(FILCLOOIFKF, PKFOGEALGII) == 0x28, "FILCLOOIFKF.PKFOGEALGII offset mismatch");
static_assert(offsetof(FILCLOOIFKF, CGGNMDDDFEC) == 0x29, "FILCLOOIFKF.CGGNMDDDFEC offset mismatch");
static_assert(offsetof(FILCLOOIFKF, HDPJEEMEHBB) == 0x2A, "FILCLOOIFKF.HDPJEEMEHBB offset mismatch");
static_assert(offsetof(FILCLOOIFKF, CJCMLPBPGBO) == 0x2C, "FILCLOOIFKF.CJCMLPBPGBO offset mismatch");
static_assert(offsetof(FILCLOOIFKF, BMHEKPMMDGE) == 0x30, "FILCLOOIFKF.BMHEKPMMDGE offset mismatch");
static_assert(offsetof(FILCLOOIFKF, CDPFBPAHAGJ) == 0x34, "FILCLOOIFKF.CDPFBPAHAGJ offset mismatch");
static_assert(offsetof(FILCLOOIFKF, CBAPEBGMIOK) == 0x35, "FILCLOOIFKF.CBAPEBGMIOK offset mismatch");
static_assert(offsetof(FILCLOOIFKF, ANLEJKPHIDL) == 0x36, "FILCLOOIFKF.ANLEJKPHIDL offset mismatch");
static_assert(offsetof(FILCLOOIFKF, JILFPJINNPM) == 0x37, "FILCLOOIFKF.JILFPJINNPM offset mismatch");
static_assert(offsetof(FILCLOOIFKF, PPOIJHJIMLL) == 0x38, "FILCLOOIFKF.PPOIJHJIMLL offset mismatch");
static_assert(offsetof(FILCLOOIFKF, HLHBKPCPJDD) == 0x3C, "FILCLOOIFKF.HLHBKPCPJDD offset mismatch");
static_assert(offsetof(FILCLOOIFKF, JMECMFAEMKH) == 0x40, "FILCLOOIFKF.JMECMFAEMKH offset mismatch");
static_assert(offsetof(FILCLOOIFKF, INBADAFCGPF) == 0x41, "FILCLOOIFKF.INBADAFCGPF offset mismatch");
static_assert(offsetof(FILCLOOIFKF, JMJKMMLLKKF) == 0x44, "FILCLOOIFKF.JMJKMMLLKKF offset mismatch");
static_assert(offsetof(FILCLOOIFKF, PHEIAAEPDOJ) == 0x48, "FILCLOOIFKF.PHEIAAEPDOJ offset mismatch");
static_assert(offsetof(FILCLOOIFKF, BFMFHGEEAKG) == 0x4C, "FILCLOOIFKF.BFMFHGEEAKG offset mismatch");
static_assert(offsetof(FILCLOOIFKF, EFNPPLNFNDK) == 0x50, "FILCLOOIFKF.EFNPPLNFNDK offset mismatch");
static_assert(offsetof(FILCLOOIFKF, OKMIHOFAJJJ) == 0x54, "FILCLOOIFKF.OKMIHOFAJJJ offset mismatch");
static_assert(offsetof(FILCLOOIFKF, JAMIMBDPKAE) == 0x58, "FILCLOOIFKF.JAMIMBDPKAE offset mismatch");
static_assert(offsetof(FILCLOOIFKF, DJANLDACBOF) == 0x5C, "FILCLOOIFKF.DJANLDACBOF offset mismatch");
static_assert(offsetof(FILCLOOIFKF, OFODDPLIAMP) == 0x5D, "FILCLOOIFKF.OFODDPLIAMP offset mismatch");
static_assert(offsetof(FILCLOOIFKF, HNENMINLBJC) == 0x5E, "FILCLOOIFKF.HNENMINLBJC offset mismatch");
static_assert(offsetof(FILCLOOIFKF, AKKEJGCGELO) == 0x5F, "FILCLOOIFKF.AKKEJGCGELO offset mismatch");
static_assert(offsetof(FILCLOOIFKF, GALHGHOGBBE) == 0x60, "FILCLOOIFKF.GALHGHOGBBE offset mismatch");
static_assert(offsetof(FILCLOOIFKF, NLAPHKJMIJL) == 0x64, "FILCLOOIFKF.NLAPHKJMIJL offset mismatch");
static_assert(offsetof(FILCLOOIFKF, COAJDDENBIG) == 0x68, "FILCLOOIFKF.COAJDDENBIG offset mismatch");
static_assert(offsetof(FILCLOOIFKF, MOLABKINLGL) == 0x6C, "FILCLOOIFKF.MOLABKINLGL offset mismatch");
static_assert(offsetof(FILCLOOIFKF, MCBAMHDJBPF) == 0x70, "FILCLOOIFKF.MCBAMHDJBPF offset mismatch");
static_assert(offsetof(FILCLOOIFKF, BIGBJBOOBDP) == 0x74, "FILCLOOIFKF.BIGBJBOOBDP offset mismatch");
static_assert(offsetof(FILCLOOIFKF, JCNHEKMLLPG) == 0x78, "FILCLOOIFKF.JCNHEKMLLPG offset mismatch");
static_assert(offsetof(FILCLOOIFKF, MFKNNKNLDEE) == 0x7C, "FILCLOOIFKF.MFKNNKNLDEE offset mismatch");
static_assert(offsetof(FILCLOOIFKF, CCLFLJEPDLF) == 0x80, "FILCLOOIFKF.CCLFLJEPDLF offset mismatch");
UNITYSDK_DIAG_POP
