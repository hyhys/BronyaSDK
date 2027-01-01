#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/be/BehaviorBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/ModelFlipOption.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/po/PositionFollowOption.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RotationFollowOption.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScaleFollowOption.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_ParticleSystemMo_C0377F/ParticleSystem__MinMaxCurve.h"

#define MDBAJJMCGPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC8C8950)
#define MDBAJJMCGPM_MMAJAGGPCFB_OFFSET UNITYSDK_OFFSET(0xC8BCB90)
#define MDBAJJMCGPM_AJEHEEEFOLO_OFFSET UNITYSDK_OFFSET(0xC8BCDB0)
#define MDBAJJMCGPM_CEDIFGBOOLE_OFFSET UNITYSDK_OFFSET(0xC8BCC90)
#define MDBAJJMCGPM_DJIIOPOPDCD_OFFSET UNITYSDK_OFFSET(0xC8BCEA0)
#define MDBAJJMCGPM_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC8BD310)
#define MDBAJJMCGPM_KLIOBGEPFEH_OFFSET UNITYSDK_OFFSET(0xC8BD380)
#define MDBAJJMCGPM_KPGFLMLEONJ_OFFSET UNITYSDK_OFFSET(0xC8BDDF0)
#define MDBAJJMCGPM_AFIFGBCMOOI_OFFSET UNITYSDK_OFFSET(0xC8BE230)
#define MDBAJJMCGPM_JBDDPFDLIBN_OFFSET UNITYSDK_OFFSET(0xC8BD200)
#define MDBAJJMCGPM_POPNLPIAOCM_OFFSET UNITYSDK_OFFSET(0xC8C24A0)
#define MDBAJJMCGPM_OMCHFCDMIPL_OFFSET UNITYSDK_OFFSET(0xC8C2930)
#define MDBAJJMCGPM_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xC8C2B00)
#define MDBAJJMCGPM_GPOGEPKMNMM_OFFSET UNITYSDK_OFFSET(0xC8BE100)
#define MDBAJJMCGPM_JLOJNJGACNJ_OFFSET UNITYSDK_OFFSET(0xC8C2F20)
#define MDBAJJMCGPM_PIOBJODIONP_OFFSET UNITYSDK_OFFSET(0xC8C4EC0)
#define MDBAJJMCGPM_PLFDFKOMJFN_OFFSET UNITYSDK_OFFSET(0xC8C5690)
#define MDBAJJMCGPM_IFJEFBFIGJM_OFFSET UNITYSDK_OFFSET(0xC8C5730)
#define MDBAJJMCGPM_IMLBJKLIABO_OFFSET UNITYSDK_OFFSET(0xC8C5860)
#define MDBAJJMCGPM_FJCKCPOPHKG_OFFSET UNITYSDK_OFFSET(0xC8C25C0)
#define MDBAJJMCGPM_DOAFDKCOJKE_OFFSET UNITYSDK_OFFSET(0xC8BD7F0)
#define MDBAJJMCGPM_FHBJHNGJFMO_OFFSET UNITYSDK_OFFSET(0xC8BE410)
#define MDBAJJMCGPM_NFODBDONHGD_OFFSET UNITYSDK_OFFSET(0xC8C76B0)
#define MDBAJJMCGPM_NKCKAGMKKNK_OFFSET UNITYSDK_OFFSET(0xC8C7AF0)
#define MDBAJJMCGPM_MPHAKAMIDNH_OFFSET UNITYSDK_OFFSET(0xC8C7D40)
#define MDBAJJMCGPM_OOKCPGAONPC_OFFSET UNITYSDK_OFFSET(0xC8C7DB0)
#define MDBAJJMCGPM_DCOGDKANHLN_OFFSET UNITYSDK_OFFSET(0xC8C33F0)
#define MDBAJJMCGPM_NNCOBKBDHFC_OFFSET UNITYSDK_OFFSET(0xC8C2980)
#define MDBAJJMCGPM_POLNHOJNFCC_OFFSET UNITYSDK_OFFSET(0xC8C7E50)
#define MDBAJJMCGPM_LAINLPPOMFJ_OFFSET UNITYSDK_OFFSET(0xC8BDB60)
#define MDBAJJMCGPM_JDBGPLPOEPK_OFFSET UNITYSDK_OFFSET(0xC8C53A0)
#define MDBAJJMCGPM_NGJDAJKPBOE_OFFSET UNITYSDK_OFFSET(0xC8C3BD0)
#define MDBAJJMCGPM_IDDGHIANHMI_OFFSET UNITYSDK_OFFSET(0xC8C85A0)
#define MDBAJJMCGPM_GOGHMLGOIJA_OFFSET UNITYSDK_OFFSET(0xC8C4600)
#define MDBAJJMCGPM_PHFKPBFDKBG_OFFSET UNITYSDK_OFFSET(0xC8C7EF0)
#define MDBAJJMCGPM_FDMHENIEMDI_OFFSET UNITYSDK_OFFSET(0xC8C4260)
#define MDBAJJMCGPM_JBGJCKPLNHF_OFFSET UNITYSDK_OFFSET(0xC8C2010)
#define MDBAJJMCGPM_LCEKNNNGGOO_OFFSET UNITYSDK_OFFSET(0xC8C5DC0)
#define MDBAJJMCGPM_ELHHGEICGMK_OFFSET UNITYSDK_OFFSET(0xC8C6610)
#define MDBAJJMCGPM_OBJGJAGGIHH_OFFSET UNITYSDK_OFFSET(0xC8C7060)
#define MDBAJJMCGPM_INLCGIBKMGF_OFFSET UNITYSDK_OFFSET(0xC8C6C80)
#define MDBAJJMCGPM_HIHIIEKMMJE_OFFSET UNITYSDK_OFFSET(0xC8C6E50)
#define MDBAJJMCGPM_ENPFGABBLOM_OFFSET UNITYSDK_OFFSET(0xC8C5980)
#define MDBAJJMCGPM_JKIMPBIKCCJ_OFFSET UNITYSDK_OFFSET(0xC8C8640)
#define MDBAJJMCGPM_ACPPJEAKDMP_OFFSET UNITYSDK_OFFSET(0xC8C7200)
#define MDBAJJMCGPM_EKPBNHKILOC_OFFSET UNITYSDK_OFFSET(0xC8C7330)
#define MDBAJJMCGPM_KLJAFBKPKGB_OFFSET UNITYSDK_OFFSET(0xC8C7440)
#define MDBAJJMCGPM_BEGJHMMDHNF_OFFSET UNITYSDK_OFFSET(0xC8C75B0)
#define MDBAJJMCGPM_HPNDIIPEFLJ_OFFSET UNITYSDK_OFFSET(0xC8C8900)
#define MDBAJJMCGPM_PFLIMPJFPKD_OFFSET UNITYSDK_OFFSET(0xC8C5D30)
#define MDBAJJMCGPM_OKDDNAFLDAN_OFFSET UNITYSDK_OFFSET(0xC8C31F0)
#define MDBAJJMCGPM_ODEKCICJPGO_OFFSET UNITYSDK_OFFSET(0xC8BDC10)

namespace offsets {
struct MDBAJJMCGPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73047u;
    static constexpr ::std::size_t kSize = 0x130u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LOAACBNJABB = 0x18u;
    static constexpr ::std::size_t kField_AFIPMMNJIJC = 0x20u;
    static constexpr ::std::size_t kField_JAJKCJIDMPJ = 0x28u;
    static constexpr ::std::size_t kField_NJINMJCLJNE = 0x30u;
    static constexpr ::std::size_t kField_ANFAHNJGAGG = 0x38u;
    static constexpr ::std::size_t kField_PIAEMLOEJJC = 0x40u;
    static constexpr ::std::size_t kField_GLCKFPKNEIM = 0x48u;
    static constexpr ::std::size_t kField_JEJFNGENNPI = 0x50u;
    static constexpr ::std::size_t kField_OIJOCINPFLJ = 0x58u;
    static constexpr ::std::size_t kField_AHHCHFFGONL = 0x60u;
    static constexpr ::std::size_t kField_LHDDEIIFHLI = 0x68u;
    static constexpr ::std::size_t kField_MCEKMAPNCKL = 0x70u;
    static constexpr ::std::size_t kField_DMBMOHJLNEN = 0x78u;
    static constexpr ::std::size_t kField_FEFIGDAEGGI = 0x80u;
    static constexpr ::std::size_t kField_CPHHELOGCCL = 0x88u;
    static constexpr ::std::size_t kField_LABCJMACDDI = 0x90u;
    static constexpr ::std::size_t kField_AEKBJMKAMPL = 0x94u;
    static constexpr ::std::size_t kField_IIFMKPHMONJ = 0x98u;
    static constexpr ::std::size_t kField_AMHNNDHJNKD = 0x9Cu;
    static constexpr ::std::size_t kField_LFOHPMLLAME = 0xA8u;
    static constexpr ::std::size_t kField_GPDGGNNBHJE = 0xA9u;
    static constexpr ::std::size_t kField_DPEJDIOGODF = 0xAAu;
    static constexpr ::std::size_t kField_HJMADNNHBHC = 0xABu;
    static constexpr ::std::size_t kField_CBIIFEGEPIP = 0xACu;
    static constexpr ::std::size_t kField_KMMPIAAPGKI = 0xB0u;
    static constexpr ::std::size_t kField_MMCEMCHNAGD = 0xB4u;
    static constexpr ::std::size_t kField_CAPGLCKLIBK = 0xC0u;
    static constexpr ::std::size_t kField_HLPBJKOOKOF = 0xCCu;
    static constexpr ::std::size_t kField_MKJBIBGMPPI = 0xD0u;
    static constexpr ::std::size_t kField_CPEBEIGNAAK = 0xDCu;
    static constexpr ::std::size_t kField_MEKFHKIIPAN = 0xE8u;
    static constexpr ::std::size_t kField_NMEBMMDAJKF = 0xF4u;
    static constexpr ::std::size_t kField_HEPOCPPCOLI = 0x100u;
    static constexpr ::std::size_t kField_ONJLDCPDKFD = 0x104u;
    static constexpr ::std::size_t kField_HPFGIPBAHCB = 0x108u;
    static constexpr ::std::size_t kField_CFCDBPNJPHN = 0x10Cu;
    static constexpr ::std::size_t kField_HEMFBLEPEFB = 0x110u;
    static constexpr ::std::size_t kField_NLABAOCHHCK = 0x120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8C8950u;
    static constexpr ::std::uintptr_t kRva_MMAJAGGPCFB = 0xC8BCB90u;
    static constexpr ::std::uintptr_t kRva_AJEHEEEFOLO = 0xC8BCDB0u;
    static constexpr ::std::uintptr_t kRva_CEDIFGBOOLE = 0xC8BCC90u;
    static constexpr ::std::uintptr_t kRva_DJIIOPOPDCD = 0xC8BCEA0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC8BD310u;
    static constexpr int kSlot_KPJGDHLENIP = 5;
    static constexpr ::std::uintptr_t kRva_KLIOBGEPFEH = 0xC8BD380u;
    static constexpr ::std::uintptr_t kRva_KPGFLMLEONJ = 0xC8BDDF0u;
    static constexpr ::std::uintptr_t kRva_AFIFGBCMOOI = 0xC8BE230u;
    static constexpr ::std::uintptr_t kRva_JBDDPFDLIBN = 0xC8BD200u;
    static constexpr ::std::uintptr_t kRva_POPNLPIAOCM = 0xC8C24A0u;
    static constexpr ::std::uintptr_t kRva_OMCHFCDMIPL = 0xC8C2930u;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xC8C2B00u;
    static constexpr ::std::uintptr_t kRva_GPOGEPKMNMM = 0xC8BE100u;
    static constexpr ::std::uintptr_t kRva_JLOJNJGACNJ = 0xC8C2F20u;
    static constexpr ::std::uintptr_t kRva_PIOBJODIONP = 0xC8C4EC0u;
    static constexpr ::std::uintptr_t kRva_PLFDFKOMJFN = 0xC8C5690u;
    static constexpr ::std::uintptr_t kRva_IFJEFBFIGJM = 0xC8C5730u;
    static constexpr ::std::uintptr_t kRva_IMLBJKLIABO = 0xC8C5860u;
    static constexpr ::std::uintptr_t kRva_FJCKCPOPHKG = 0xC8C25C0u;
    static constexpr ::std::uintptr_t kRva_DOAFDKCOJKE = 0xC8BD7F0u;
    static constexpr ::std::uintptr_t kRva_FHBJHNGJFMO = 0xC8BE410u;
    static constexpr ::std::uintptr_t kRva_NFODBDONHGD = 0xC8C76B0u;
    static constexpr ::std::uintptr_t kRva_NKCKAGMKKNK = 0xC8C7AF0u;
    static constexpr ::std::uintptr_t kRva_MPHAKAMIDNH = 0xC8C7D40u;
    static constexpr ::std::uintptr_t kRva_OOKCPGAONPC = 0xC8C7DB0u;
    static constexpr ::std::uintptr_t kRva_DCOGDKANHLN = 0xC8C33F0u;
    static constexpr ::std::uintptr_t kRva_NNCOBKBDHFC = 0xC8C2980u;
    static constexpr ::std::uintptr_t kRva_POLNHOJNFCC = 0xC8C7E50u;
    static constexpr ::std::uintptr_t kRva_LAINLPPOMFJ = 0xC8BDB60u;
    static constexpr ::std::uintptr_t kRva_JDBGPLPOEPK = 0xC8C53A0u;
    static constexpr ::std::uintptr_t kRva_NGJDAJKPBOE = 0xC8C3BD0u;
    static constexpr ::std::uintptr_t kRva_IDDGHIANHMI = 0xC8C85A0u;
    static constexpr ::std::uintptr_t kRva_GOGHMLGOIJA = 0xC8C4600u;
    static constexpr ::std::uintptr_t kRva_PHFKPBFDKBG = 0xC8C7EF0u;
    static constexpr ::std::uintptr_t kRva_FDMHENIEMDI = 0xC8C4260u;
    static constexpr ::std::uintptr_t kRva_JBGJCKPLNHF = 0xC8C2010u;
    static constexpr ::std::uintptr_t kRva_LCEKNNNGGOO = 0xC8C5DC0u;
    static constexpr ::std::uintptr_t kRva_ELHHGEICGMK = 0xC8C6610u;
    static constexpr ::std::uintptr_t kRva_OBJGJAGGIHH = 0xC8C7060u;
    static constexpr ::std::uintptr_t kRva_INLCGIBKMGF = 0xC8C6C80u;
    static constexpr ::std::uintptr_t kRva_HIHIIEKMMJE = 0xC8C6E50u;
    static constexpr ::std::uintptr_t kRva_ENPFGABBLOM = 0xC8C5980u;
    static constexpr ::std::uintptr_t kRva_JKIMPBIKCCJ = 0xC8C8640u;
    static constexpr ::std::uintptr_t kRva_ACPPJEAKDMP = 0xC8C7200u;
    static constexpr ::std::uintptr_t kRva_EKPBNHKILOC = 0xC8C7330u;
    static constexpr ::std::uintptr_t kRva_KLJAFBKPKGB = 0xC8C7440u;
    static constexpr ::std::uintptr_t kRva_BEGJHMMDHNF = 0xC8C75B0u;
    static constexpr ::std::uintptr_t kRva_HPNDIIPEFLJ = 0xC8C8900u;
    static constexpr ::std::uintptr_t kRva_PFLIMPJFPKD = 0xC8C5D30u;
    static constexpr ::std::uintptr_t kRva_OKDDNAFLDAN = 0xC8C31F0u;
    static constexpr ::std::uintptr_t kRva_ODEKCICJPGO = 0xC8BDC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDBAJJMCGPM_TypeDefinitionIndex = 73047u;
#pragma pack(push, 1)
class MDBAJJMCGPM : public ::RPG::Client::BehaviorBase {
public:
    ::Il2CppArray<::RPG::Client::Effect_AfterImageNew*>* LOAACBNJABB; // 0x18
    ::RPG::Client::NotifyHandler* AFIPMMNJIJC; // 0x20
    ::RPG::Client::NotifyHandler* JAJKCJIDMPJ; // 0x28
    ::RPG::GameCore::TransformComponent* NJINMJCLJNE; // 0x30
    ::RPG::GameCore::GameEntity* ANFAHNJGAGG; // 0x38
    ::EDJNAGDJEKB* PIAEMLOEJJC; // 0x40
    ::UnityEngine::Transform* GLCKFPKNEIM; // 0x48
    ::Il2CppObject* JEJFNGENNPI; // 0x50
    ::RPG::Client::NotifyHandler* OIJOCINPFLJ; // 0x58
    ::UnityEngine::Transform* AHHCHFFGONL; // 0x60
    ::UnityEngine::Rigidbody* LHDDEIIFHLI; // 0x68
    ::RPG::GameCore::CharacterModelComponent* MCEKMAPNCKL; // 0x70
    ::UnityEngine::Transform* DMBMOHJLNEN; // 0x78
    ::RPG::Client::AttachPointMapping* FEFIGDAEGGI; // 0x80
    ::Il2CppObject* CPHHELOGCCL; // 0x88
    ::RPG::Client::ScaleFollowOption LABCJMACDDI; // 0x90
    ::RPG::Client::ModelFlipOption AEKBJMKAMPL; // 0x94
    ::System::Single IIFMKPHMONJ; // 0x98
    ::UnityEngine::Vector3 AMHNNDHJNKD; // 0x9C
    ::System::Boolean LFOHPMLLAME; // 0xA8
    ::System::Boolean GPDGGNNBHJE; // 0xA9
    ::System::Boolean DPEJDIOGODF; // 0xAA
    ::System::Boolean HJMADNNHBHC; // 0xAB
    ::System::Single CBIIFEGEPIP; // 0xAC
    ::RPG::Client::PositionFollowOption KMMPIAAPGKI; // 0xB0
    ::UnityEngine::Vector3 MMCEMCHNAGD; // 0xB4
    ::UnityEngine::Vector3 CAPGLCKLIBK; // 0xC0
    ::System::Single HLPBJKOOKOF; // 0xCC
    ::UnityEngine::Vector3 MKJBIBGMPPI; // 0xD0
    ::UnityEngine::Vector3 CPEBEIGNAAK; // 0xDC
    ::UnityEngine::Vector3 MEKFHKIIPAN; // 0xE8
    ::UnityEngine::Vector3 NMEBMMDAJKF; // 0xF4
    ::RPG::Client::RotationFollowOption HEPOCPPCOLI; // 0x100
    ::System::Int32 ONJLDCPDKFD; // 0x104
    ::System::Single HPFGIPBAHCB; // 0x108
    ::System::Single CFCDBPNJPHN; // 0x10C
    ::UnityEngine::Quaternion HEMFBLEPEFB; // 0x110
    ::UnityEngine::Vector3 NLABAOCHHCK; // 0x120
    ::std::uint8_t _tail_pad_0x12C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8C8950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MMAJAGGPCFB = ::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_MMAJAGGPCFB { static constexpr ::std::uintptr_t rva = 0xC8BCB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMAJAGGPCFB"; using Fn = Fn_MMAJAGGPCFB; };
    ::System::Void MMAJAGGPCFB(::System::Boolean a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_MMAJAGGPCFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_MMAJAGGPCFB_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AJEHEEEFOLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AJEHEEEFOLO { static constexpr ::std::uintptr_t rva = 0xC8BCDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJEHEEEFOLO"; using Fn = Fn_AJEHEEEFOLO; };
    ::System::Void AJEHEEEFOLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_AJEHEEEFOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_AJEHEEEFOLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CEDIFGBOOLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CEDIFGBOOLE { static constexpr ::std::uintptr_t rva = 0xC8BCC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEDIFGBOOLE"; using Fn = Fn_CEDIFGBOOLE; };
    ::System::Void CEDIFGBOOLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_CEDIFGBOOLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_CEDIFGBOOLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DJIIOPOPDCD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DJIIOPOPDCD { static constexpr ::std::uintptr_t rva = 0xC8BCEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJIIOPOPDCD"; using Fn = Fn_DJIIOPOPDCD; };
    ::System::Void DJIIOPOPDCD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_DJIIOPOPDCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_DJIIOPOPDCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC8BD310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::UnityEngine::MonoBehaviour* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_KLIOBGEPFEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLIOBGEPFEH { static constexpr ::std::uintptr_t rva = 0xC8BD380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIOBGEPFEH"; using Fn = Fn_KLIOBGEPFEH; };
    ::System::Void KLIOBGEPFEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_KLIOBGEPFEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_KLIOBGEPFEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPGFLMLEONJ = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KPGFLMLEONJ { static constexpr ::std::uintptr_t rva = 0xC8BDDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPGFLMLEONJ"; using Fn = Fn_KPGFLMLEONJ; };
    ::System::Void KPGFLMLEONJ(::RPG::GameCore::GameEntity* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_KPGFLMLEONJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_KPGFLMLEONJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFIFGBCMOOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AFIFGBCMOOI { static constexpr ::std::uintptr_t rva = 0xC8BE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFIFGBCMOOI"; using Fn = Fn_AFIFGBCMOOI; };
    ::System::Void AFIFGBCMOOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_AFIFGBCMOOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_AFIFGBCMOOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBDDPFDLIBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBDDPFDLIBN { static constexpr ::std::uintptr_t rva = 0xC8BD200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBDDPFDLIBN"; using Fn = Fn_JBDDPFDLIBN; };
    ::System::Void JBDDPFDLIBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_JBDDPFDLIBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_JBDDPFDLIBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POPNLPIAOCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPNLPIAOCM { static constexpr ::std::uintptr_t rva = 0xC8C24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPNLPIAOCM"; using Fn = Fn_POPNLPIAOCM; };
    ::System::Void POPNLPIAOCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_POPNLPIAOCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_POPNLPIAOCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMCHFCDMIPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMCHFCDMIPL { static constexpr ::std::uintptr_t rva = 0xC8C2930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMCHFCDMIPL"; using Fn = Fn_OMCHFCDMIPL; };
    ::System::Void OMCHFCDMIPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_OMCHFCDMIPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_OMCHFCDMIPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xC8C2B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GPOGEPKMNMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPOGEPKMNMM { static constexpr ::std::uintptr_t rva = 0xC8BE100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPOGEPKMNMM"; using Fn = Fn_GPOGEPKMNMM; };
    ::System::Void GPOGEPKMNMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_GPOGEPKMNMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_GPOGEPKMNMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLOJNJGACNJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JLOJNJGACNJ { static constexpr ::std::uintptr_t rva = 0xC8C2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLOJNJGACNJ"; using Fn = Fn_JLOJNJGACNJ; };
    ::System::Boolean JLOJNJGACNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_JLOJNJGACNJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_JLOJNJGACNJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIOBJODIONP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIOBJODIONP { static constexpr ::std::uintptr_t rva = 0xC8C4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOBJODIONP"; using Fn = Fn_PIOBJODIONP; };
    ::System::Void PIOBJODIONP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_PIOBJODIONP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_PIOBJODIONP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PLFDFKOMJFN = ::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_PLFDFKOMJFN { static constexpr ::std::uintptr_t rva = 0xC8C5690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLFDFKOMJFN"; using Fn = Fn_PLFDFKOMJFN; };
    ::System::Void PLFDFKOMJFN(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_PLFDFKOMJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_PLFDFKOMJFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IFJEFBFIGJM = ::System::Boolean (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*);
    struct Hook_IFJEFBFIGJM { static constexpr ::std::uintptr_t rva = 0xC8C5730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFJEFBFIGJM"; using Fn = Fn_IFJEFBFIGJM; };
    ::System::Boolean IFJEFBFIGJM(::UnityEngine::ParticleSystem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_IFJEFBFIGJM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ParticleSystem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_IFJEFBFIGJM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IMLBJKLIABO = ::System::Boolean (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*);
    struct Hook_IMLBJKLIABO { static constexpr ::std::uintptr_t rva = 0xC8C5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMLBJKLIABO"; using Fn = Fn_IMLBJKLIABO; };
    ::System::Boolean IMLBJKLIABO(::UnityEngine::ParticleSystem__MinMaxCurve a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_IMLBJKLIABO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::ParticleSystem__MinMaxCurve, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_IMLBJKLIABO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FJCKCPOPHKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FJCKCPOPHKG { static constexpr ::std::uintptr_t rva = 0xC8C25C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJCKCPOPHKG"; using Fn = Fn_FJCKCPOPHKG; };
    ::System::Void FJCKCPOPHKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_FJCKCPOPHKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_FJCKCPOPHKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOAFDKCOJKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOAFDKCOJKE { static constexpr ::std::uintptr_t rva = 0xC8BD7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAFDKCOJKE"; using Fn = Fn_DOAFDKCOJKE; };
    ::System::Void DOAFDKCOJKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_DOAFDKCOJKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_DOAFDKCOJKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FHBJHNGJFMO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FHBJHNGJFMO { static constexpr ::std::uintptr_t rva = 0xC8BE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHBJHNGJFMO"; using Fn = Fn_FHBJHNGJFMO; };
    ::System::Void FHBJHNGJFMO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_FHBJHNGJFMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_FHBJHNGJFMO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NFODBDONHGD = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_NFODBDONHGD { static constexpr ::std::uintptr_t rva = 0xC8C76B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFODBDONHGD"; using Fn = Fn_NFODBDONHGD; };
    ::System::Void NFODBDONHGD(::UnityEngine::Vector3 a1, ::UnityEngine::Quaternion a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_NFODBDONHGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_NFODBDONHGD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NKCKAGMKKNK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NKCKAGMKKNK { static constexpr ::std::uintptr_t rva = 0xC8C7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCKAGMKKNK"; using Fn = Fn_NKCKAGMKKNK; };
    ::System::Void NKCKAGMKKNK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_NKCKAGMKKNK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_NKCKAGMKKNK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MPHAKAMIDNH = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MPHAKAMIDNH { static constexpr ::std::uintptr_t rva = 0xC8C7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPHAKAMIDNH"; using Fn = Fn_MPHAKAMIDNH; };
    ::System::Void MPHAKAMIDNH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_MPHAKAMIDNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_MPHAKAMIDNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOKCPGAONPC = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OOKCPGAONPC { static constexpr ::std::uintptr_t rva = 0xC8C7DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKCPGAONPC"; using Fn = Fn_OOKCPGAONPC; };
    ::System::Void OOKCPGAONPC(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_OOKCPGAONPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_OOKCPGAONPC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DCOGDKANHLN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DCOGDKANHLN { static constexpr ::std::uintptr_t rva = 0xC8C33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCOGDKANHLN"; using Fn = Fn_DCOGDKANHLN; };
    ::System::Void DCOGDKANHLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_DCOGDKANHLN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_DCOGDKANHLN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNCOBKBDHFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NNCOBKBDHFC { static constexpr ::std::uintptr_t rva = 0xC8C2980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNCOBKBDHFC"; using Fn = Fn_NNCOBKBDHFC; };
    ::System::Void NNCOBKBDHFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_NNCOBKBDHFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_NNCOBKBDHFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_POLNHOJNFCC = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_POLNHOJNFCC { static constexpr ::std::uintptr_t rva = 0xC8C7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POLNHOJNFCC"; using Fn = Fn_POLNHOJNFCC; };
    ::System::Void POLNHOJNFCC(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_POLNHOJNFCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_POLNHOJNFCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LAINLPPOMFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LAINLPPOMFJ { static constexpr ::std::uintptr_t rva = 0xC8BDB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAINLPPOMFJ"; using Fn = Fn_LAINLPPOMFJ; };
    ::System::Void LAINLPPOMFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_LAINLPPOMFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_LAINLPPOMFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDBGPLPOEPK = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_JDBGPLPOEPK { static constexpr ::std::uintptr_t rva = 0xC8C53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDBGPLPOEPK"; using Fn = Fn_JDBGPLPOEPK; };
    ::System::Void JDBGPLPOEPK(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_JDBGPLPOEPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_JDBGPLPOEPK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NGJDAJKPBOE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NGJDAJKPBOE { static constexpr ::std::uintptr_t rva = 0xC8C3BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGJDAJKPBOE"; using Fn = Fn_NGJDAJKPBOE; };
    ::System::Void NGJDAJKPBOE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_NGJDAJKPBOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_NGJDAJKPBOE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IDDGHIANHMI = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_IDDGHIANHMI { static constexpr ::std::uintptr_t rva = 0xC8C85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDDGHIANHMI"; using Fn = Fn_IDDGHIANHMI; };
    static ::System::Single IDDGHIANHMI(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_IDDGHIANHMI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_IDDGHIANHMI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GOGHMLGOIJA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_GOGHMLGOIJA { static constexpr ::std::uintptr_t rva = 0xC8C4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGHMLGOIJA"; using Fn = Fn_GOGHMLGOIJA; };
    ::System::Void GOGHMLGOIJA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_GOGHMLGOIJA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_GOGHMLGOIJA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHFKPBFDKBG = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PHFKPBFDKBG { static constexpr ::std::uintptr_t rva = 0xC8C7EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFKPBFDKBG"; using Fn = Fn_PHFKPBFDKBG; };
    ::UnityEngine::Vector3 PHFKPBFDKBG(::System::Single a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_PHFKPBFDKBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_PHFKPBFDKBG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FDMHENIEMDI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_FDMHENIEMDI { static constexpr ::std::uintptr_t rva = 0xC8C4260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMHENIEMDI"; using Fn = Fn_FDMHENIEMDI; };
    ::System::Void FDMHENIEMDI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_FDMHENIEMDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_FDMHENIEMDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBGJCKPLNHF = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JBGJCKPLNHF { static constexpr ::std::uintptr_t rva = 0xC8C2010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBGJCKPLNHF"; using Fn = Fn_JBGJCKPLNHF; };
    ::System::Void JBGJCKPLNHF(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_JBGJCKPLNHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_JBGJCKPLNHF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCEKNNNGGOO = ::System::Void (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCEKNNNGGOO { static constexpr ::std::uintptr_t rva = 0xC8C5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEKNNNGGOO"; using Fn = Fn_LCEKNNNGGOO; };
    ::System::Void LCEKNNNGGOO(::UnityEngine::Quaternion a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_LCEKNNNGGOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Quaternion, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_LCEKNNNGGOO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ELHHGEICGMK = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ELHHGEICGMK { static constexpr ::std::uintptr_t rva = 0xC8C6610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELHHGEICGMK"; using Fn = Fn_ELHHGEICGMK; };
    ::System::Void ELHHGEICGMK(::UnityEngine::Vector3 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_ELHHGEICGMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_ELHHGEICGMK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OBJGJAGGIHH = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_OBJGJAGGIHH { static constexpr ::std::uintptr_t rva = 0xC8C7060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJGJAGGIHH"; using Fn = Fn_OBJGJAGGIHH; };
    ::UnityEngine::Vector3 OBJGJAGGIHH(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_OBJGJAGGIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_OBJGJAGGIHH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INLCGIBKMGF = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_INLCGIBKMGF { static constexpr ::std::uintptr_t rva = 0xC8C6C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INLCGIBKMGF"; using Fn = Fn_INLCGIBKMGF; };
    ::UnityEngine::Vector3 INLCGIBKMGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_INLCGIBKMGF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_INLCGIBKMGF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIHIIEKMMJE = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_HIHIIEKMMJE { static constexpr ::std::uintptr_t rva = 0xC8C6E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIHIIEKMMJE"; using Fn = Fn_HIHIIEKMMJE; };
    ::UnityEngine::Vector3 HIHIIEKMMJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_HIHIIEKMMJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_HIHIIEKMMJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENPFGABBLOM = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_ENPFGABBLOM { static constexpr ::std::uintptr_t rva = 0xC8C5980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENPFGABBLOM"; using Fn = Fn_ENPFGABBLOM; };
    ::UnityEngine::Vector3 ENPFGABBLOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_ENPFGABBLOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_ENPFGABBLOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKIMPBIKCCJ = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_JKIMPBIKCCJ { static constexpr ::std::uintptr_t rva = 0xC8C8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKIMPBIKCCJ"; using Fn = Fn_JKIMPBIKCCJ; };
    ::UnityEngine::Vector3 JKIMPBIKCCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_JKIMPBIKCCJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_JKIMPBIKCCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACPPJEAKDMP = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*);
    struct Hook_ACPPJEAKDMP { static constexpr ::std::uintptr_t rva = 0xC8C7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACPPJEAKDMP"; using Fn = Fn_ACPPJEAKDMP; };
    ::UnityEngine::Vector3 ACPPJEAKDMP(::UnityEngine::Camera* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_ACPPJEAKDMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_ACPPJEAKDMP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EKPBNHKILOC = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*);
    struct Hook_EKPBNHKILOC { static constexpr ::std::uintptr_t rva = 0xC8C7330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKPBNHKILOC"; using Fn = Fn_EKPBNHKILOC; };
    ::UnityEngine::Vector3 EKPBNHKILOC(::UnityEngine::Camera* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_EKPBNHKILOC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_EKPBNHKILOC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KLJAFBKPKGB = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*);
    struct Hook_KLJAFBKPKGB { static constexpr ::std::uintptr_t rva = 0xC8C7440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLJAFBKPKGB"; using Fn = Fn_KLJAFBKPKGB; };
    ::UnityEngine::Vector3 KLJAFBKPKGB(::UnityEngine::Camera* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_KLJAFBKPKGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Camera*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_KLJAFBKPKGB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BEGJHMMDHNF = ::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_BEGJHMMDHNF { static constexpr ::std::uintptr_t rva = 0xC8C75B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEGJHMMDHNF"; using Fn = Fn_BEGJHMMDHNF; };
    ::UnityEngine::Vector3 BEGJHMMDHNF(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_BEGJHMMDHNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_BEGJHMMDHNF_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HPNDIIPEFLJ = ::RPG::Client::MonoEffectPluginFollow* (*)(void*, const ::MethodInfo*);
    struct Hook_HPNDIIPEFLJ { static constexpr ::std::uintptr_t rva = 0xC8C8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPNDIIPEFLJ"; using Fn = Fn_HPNDIIPEFLJ; };
    ::RPG::Client::MonoEffectPluginFollow* HPNDIIPEFLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_HPNDIIPEFLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffectPluginFollow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_HPNDIIPEFLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFLIMPJFPKD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PFLIMPJFPKD { static constexpr ::std::uintptr_t rva = 0xC8C5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFLIMPJFPKD"; using Fn = Fn_PFLIMPJFPKD; };
    ::System::Boolean PFLIMPJFPKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_PFLIMPJFPKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_PFLIMPJFPKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OKDDNAFLDAN = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_OKDDNAFLDAN { static constexpr ::std::uintptr_t rva = 0xC8C31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDDNAFLDAN"; using Fn = Fn_OKDDNAFLDAN; };
    ::UnityEngine::GameObject* OKDDNAFLDAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_OKDDNAFLDAN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_OKDDNAFLDAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODEKCICJPGO = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_ODEKCICJPGO { static constexpr ::std::uintptr_t rva = 0xC8BDC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODEKCICJPGO"; using Fn = Fn_ODEKCICJPGO; };
    ::RPG::GameCore::GameEntity* ODEKCICJPGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDBAJJMCGPM_ODEKCICJPGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDBAJJMCGPM_ODEKCICJPGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDBAJJMCGPM) == 0x130, "MDBAJJMCGPM size mismatch");
static_assert(offsetof(MDBAJJMCGPM, LOAACBNJABB) == 0x18, "MDBAJJMCGPM.LOAACBNJABB offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, AFIPMMNJIJC) == 0x20, "MDBAJJMCGPM.AFIPMMNJIJC offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, JAJKCJIDMPJ) == 0x28, "MDBAJJMCGPM.JAJKCJIDMPJ offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, NJINMJCLJNE) == 0x30, "MDBAJJMCGPM.NJINMJCLJNE offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, ANFAHNJGAGG) == 0x38, "MDBAJJMCGPM.ANFAHNJGAGG offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, PIAEMLOEJJC) == 0x40, "MDBAJJMCGPM.PIAEMLOEJJC offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, GLCKFPKNEIM) == 0x48, "MDBAJJMCGPM.GLCKFPKNEIM offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, JEJFNGENNPI) == 0x50, "MDBAJJMCGPM.JEJFNGENNPI offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, OIJOCINPFLJ) == 0x58, "MDBAJJMCGPM.OIJOCINPFLJ offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, AHHCHFFGONL) == 0x60, "MDBAJJMCGPM.AHHCHFFGONL offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, LHDDEIIFHLI) == 0x68, "MDBAJJMCGPM.LHDDEIIFHLI offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, MCEKMAPNCKL) == 0x70, "MDBAJJMCGPM.MCEKMAPNCKL offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, DMBMOHJLNEN) == 0x78, "MDBAJJMCGPM.DMBMOHJLNEN offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, FEFIGDAEGGI) == 0x80, "MDBAJJMCGPM.FEFIGDAEGGI offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, CPHHELOGCCL) == 0x88, "MDBAJJMCGPM.CPHHELOGCCL offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, LABCJMACDDI) == 0x90, "MDBAJJMCGPM.LABCJMACDDI offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, AEKBJMKAMPL) == 0x94, "MDBAJJMCGPM.AEKBJMKAMPL offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, IIFMKPHMONJ) == 0x98, "MDBAJJMCGPM.IIFMKPHMONJ offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, AMHNNDHJNKD) == 0x9C, "MDBAJJMCGPM.AMHNNDHJNKD offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, LFOHPMLLAME) == 0xA8, "MDBAJJMCGPM.LFOHPMLLAME offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, GPDGGNNBHJE) == 0xA9, "MDBAJJMCGPM.GPDGGNNBHJE offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, DPEJDIOGODF) == 0xAA, "MDBAJJMCGPM.DPEJDIOGODF offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, HJMADNNHBHC) == 0xAB, "MDBAJJMCGPM.HJMADNNHBHC offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, CBIIFEGEPIP) == 0xAC, "MDBAJJMCGPM.CBIIFEGEPIP offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, KMMPIAAPGKI) == 0xB0, "MDBAJJMCGPM.KMMPIAAPGKI offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, MMCEMCHNAGD) == 0xB4, "MDBAJJMCGPM.MMCEMCHNAGD offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, CAPGLCKLIBK) == 0xC0, "MDBAJJMCGPM.CAPGLCKLIBK offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, HLPBJKOOKOF) == 0xCC, "MDBAJJMCGPM.HLPBJKOOKOF offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, MKJBIBGMPPI) == 0xD0, "MDBAJJMCGPM.MKJBIBGMPPI offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, CPEBEIGNAAK) == 0xDC, "MDBAJJMCGPM.CPEBEIGNAAK offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, MEKFHKIIPAN) == 0xE8, "MDBAJJMCGPM.MEKFHKIIPAN offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, NMEBMMDAJKF) == 0xF4, "MDBAJJMCGPM.NMEBMMDAJKF offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, HEPOCPPCOLI) == 0x100, "MDBAJJMCGPM.HEPOCPPCOLI offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, ONJLDCPDKFD) == 0x104, "MDBAJJMCGPM.ONJLDCPDKFD offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, HPFGIPBAHCB) == 0x108, "MDBAJJMCGPM.HPFGIPBAHCB offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, CFCDBPNJPHN) == 0x10C, "MDBAJJMCGPM.CFCDBPNJPHN offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, HEMFBLEPEFB) == 0x110, "MDBAJJMCGPM.HEMFBLEPEFB offset mismatch");
static_assert(offsetof(MDBAJJMCGPM, NLABAOCHHCK) == 0x120, "MDBAJJMCGPM.NLABAOCHHCK offset mismatch");
UNITYSDK_DIAG_POP
