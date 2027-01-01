#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ZATZKALOOKATIK_CTOR_OFFSET UNITYSDK_OFFSET(0xF943FF0)
#define RPG_CLIENT_ZATZKALOOKATIK_IBCIJPLGPFE_OFFSET UNITYSDK_OFFSET(0xF9407A0)
#define RPG_CLIENT_ZATZKALOOKATIK_SAFEINIT_OFFSET UNITYSDK_OFFSET(0xF9407B0)
#define RPG_CLIENT_ZATZKALOOKATIK_GET_ISPROCESSABLE_OFFSET UNITYSDK_OFFSET(0xF940AD0)
#define RPG_CLIENT_ZATZKALOOKATIK_PROCESS_OFFSET UNITYSDK_OFFSET(0xF940B30)
#define RPG_CLIENT_ZATZKALOOKATIK_AWAKE_OFFSET UNITYSDK_OFFSET(0xF940E40)
#define RPG_CLIENT_ZATZKALOOKATIK_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF940E90)
#define RPG_CLIENT_ZATZKALOOKATIK_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF940ED0)
#define RPG_CLIENT_ZATZKALOOKATIK_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF940F10)
#define RPG_CLIENT_ZATZKALOOKATIK_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xF940F70)
#define RPG_CLIENT_ZATZKALOOKATIK_OFGODIDJKLF_OFFSET UNITYSDK_OFFSET(0xF940B90)
#define RPG_CLIENT_ZATZKALOOKATIK_KJJECAHCCEA_OFFSET UNITYSDK_OFFSET(0xF9409F0)
#define RPG_CLIENT_ZATZKALOOKATIK_MOCGKDIPCKF_OFFSET UNITYSDK_OFFSET(0xF941090)
#define RPG_CLIENT_ZATZKALOOKATIK_BBJDGIJHJNL_OFFSET UNITYSDK_OFFSET(0xF941A90)
#define RPG_CLIENT_ZATZKALOOKATIK_AKCGHEJBEJB_OFFSET UNITYSDK_OFFSET(0xF942560)
#define RPG_CLIENT_ZATZKALOOKATIK_OEDCKODNKEL_OFFSET UNITYSDK_OFFSET(0xF941410)
#define RPG_CLIENT_ZATZKALOOKATIK_MPGJEFMLDLP_OFFSET UNITYSDK_OFFSET(0xF941880)
#define RPG_CLIENT_ZATZKALOOKATIK_KFCJKMPPBOL_OFFSET UNITYSDK_OFFSET(0xF942620)
#define RPG_CLIENT_ZATZKALOOKATIK_GAOCJHDAGDH_OFFSET UNITYSDK_OFFSET(0xF942760)
#define RPG_CLIENT_ZATZKALOOKATIK_JLNCGBDFABE_OFFSET UNITYSDK_OFFSET(0xF942830)
#define RPG_CLIENT_ZATZKALOOKATIK_FAKBHBHJLJC_OFFSET UNITYSDK_OFFSET(0xF942A00)
#define RPG_CLIENT_ZATZKALOOKATIK_OJKKPOLCLMA_OFFSET UNITYSDK_OFFSET(0xF940A70)
#define RPG_CLIENT_ZATZKALOOKATIK_MKJJMLMFKKG_OFFSET UNITYSDK_OFFSET(0xF941200)
#define RPG_CLIENT_ZATZKALOOKATIK_LBKECJCILAB_OFFSET UNITYSDK_OFFSET(0xF942A90)
#define RPG_CLIENT_ZATZKALOOKATIK_HIKHCDMOMBB_OFFSET UNITYSDK_OFFSET(0xF943180)
#define RPG_CLIENT_ZATZKALOOKATIK_APBDHCICPLG_OFFSET UNITYSDK_OFFSET(0xF942B10)
#define RPG_CLIENT_ZATZKALOOKATIK_NNIOLPGAIEE_OFFSET UNITYSDK_OFFSET(0xF942F10)
#define RPG_CLIENT_ZATZKALOOKATIK_EILPKDINLHM_OFFSET UNITYSDK_OFFSET(0xF9432C0)
#define RPG_CLIENT_ZATZKALOOKATIK_GPAHJIMIDNG_OFFSET UNITYSDK_OFFSET(0xF943530)
#define RPG_CLIENT_ZATZKALOOKATIK_MLKFEHNLPNB_OFFSET UNITYSDK_OFFSET(0xF943730)
#define RPG_CLIENT_ZATZKALOOKATIK_JCLKKOFFGOB_OFFSET UNITYSDK_OFFSET(0xF943BF0)
#define RPG_CLIENT_ZATZKALOOKATIK_PJFACMDEJEI_OFFSET UNITYSDK_OFFSET(0xF943F80)
#define RPG_CLIENT_ZATZKALOOKATIK_KOKICDNENPF_OFFSET UNITYSDK_OFFSET(0xF943930)
#define RPG_CLIENT_ZATZKALOOKATIK_AGAHKMLFEFF_OFFSET UNITYSDK_OFFSET(0xF943B60)
#define RPG_CLIENT_ZATZKALOOKATIK_MHNCIMNFDAF_OFFSET UNITYSDK_OFFSET(0xF943230)

namespace RPG::Client {
namespace offsets {
struct ZatzkaLookAtIK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71651u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxYawAngle = 0x18u;
    static constexpr ::std::size_t kField_MaxHeadRotAngle = 0x1Cu;
    static constexpr ::std::size_t kField_SpeedDecayMultiplier = 0x20u;
    static constexpr ::std::size_t kField_SpeedDecayStrength = 0x24u;
    static constexpr ::std::size_t kField_MinSpeedRatio = 0x28u;
    static constexpr ::std::size_t kField_ReferenceAngleForFullSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_MinAngleForMinSpeed = 0x30u;
    static constexpr ::std::size_t kField_EnableTargetChangeDeadzone = 0x34u;
    static constexpr ::std::size_t kField_TargetChangeDeadzoneAngle = 0x38u;
    static constexpr ::std::size_t kField_SmallRangeMaxAngle = 0x3Cu;
    static constexpr ::std::size_t kField_SmallRangeSpeedRatio = 0x40u;
    static constexpr ::std::size_t kField_ApproachBoostPeakPosition = 0x44u;
    static constexpr ::std::size_t kField_ApproachAccelSmoothMultiplier = 0x48u;
    static constexpr ::std::size_t kField_EnableBehindPitchNeutralize = 0x4Cu;
    static constexpr ::std::size_t kField_BehindZoneYawMin = 0x50u;
    static constexpr ::std::size_t kField_BehindZoneYawMax = 0x54u;
    static constexpr ::std::size_t kField_BehindNeutralPitchLimit = 0x58u;
    static constexpr ::std::size_t kField_BehindPitchLimitBlendSpeed = 0x5Cu;
    static constexpr ::std::size_t kField_BehindZoneTransitionDegrees = 0x60u;
    static constexpr ::std::size_t kField_BehindZoneEdgeFadeDegrees = 0x64u;
    static constexpr ::std::size_t kField_FEIPKPLMKDO = 0x68u;
    static constexpr ::std::size_t kField_ENEDICDNJID = 0x70u;
    static constexpr ::std::size_t kField_JBKHMKAGBKJ = 0x74u;
    static constexpr ::std::size_t kField_MODCPPJNCAL = 0x78u;
    static constexpr ::std::size_t kField_NDBLJAEOKPM = 0x7Cu;
    static constexpr ::std::size_t kField_HEEFBABGFGL = 0x80u;
    static constexpr ::std::size_t kField_BHAADDFJAFE = 0x88u;
    static constexpr ::std::size_t kField_AIMKNENMEGG = 0x90u;
    static constexpr ::std::size_t kField_KPNCJCBCGKM = 0x9Cu;
    static constexpr ::std::size_t kField_BANPPAAJKEF = 0xA8u;
    static constexpr ::std::size_t kField_OLFNMMEMMJF = 0xACu;
    static constexpr ::std::size_t kField_JOEFBOFMKMK = 0xBCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF943FF0u;
    static constexpr ::std::uintptr_t kRva_IBCIJPLGPFE = 0xF9407A0u;
    static constexpr ::std::uintptr_t kRva_SafeInit = 0xF9407B0u;
    static constexpr int kSlot_SafeInit = 4;
    static constexpr ::std::uintptr_t kRva_get_IsProcessable = 0xF940AD0u;
    static constexpr int kSlot_get_IsProcessable = 5;
    static constexpr ::std::uintptr_t kRva_Process = 0xF940B30u;
    static constexpr int kSlot_Process = 6;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF940E40u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF940E90u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF940ED0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF940F10u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0xF940F70u;
    static constexpr ::std::uintptr_t kRva_OFGODIDJKLF = 0xF940B90u;
    static constexpr ::std::uintptr_t kRva_KJJECAHCCEA = 0xF9409F0u;
    static constexpr ::std::uintptr_t kRva_MOCGKDIPCKF = 0xF941090u;
    static constexpr ::std::uintptr_t kRva_BBJDGIJHJNL = 0xF941A90u;
    static constexpr ::std::uintptr_t kRva_AKCGHEJBEJB = 0xF942560u;
    static constexpr ::std::uintptr_t kRva_OEDCKODNKEL = 0xF941410u;
    static constexpr ::std::uintptr_t kRva_MPGJEFMLDLP = 0xF941880u;
    static constexpr ::std::uintptr_t kRva_KFCJKMPPBOL = 0xF942620u;
    static constexpr ::std::uintptr_t kRva_GAOCJHDAGDH = 0xF942760u;
    static constexpr ::std::uintptr_t kRva_JLNCGBDFABE = 0xF942830u;
    static constexpr ::std::uintptr_t kRva_FAKBHBHJLJC = 0xF942A00u;
    static constexpr ::std::uintptr_t kRva_OJKKPOLCLMA = 0xF940A70u;
    static constexpr ::std::uintptr_t kRva_MKJJMLMFKKG = 0xF941200u;
    static constexpr ::std::uintptr_t kRva_LBKECJCILAB = 0xF942A90u;
    static constexpr ::std::uintptr_t kRva_HIKHCDMOMBB = 0xF943180u;
    static constexpr ::std::uintptr_t kRva_APBDHCICPLG = 0xF942B10u;
    static constexpr ::std::uintptr_t kRva_NNIOLPGAIEE = 0xF942F10u;
    static constexpr ::std::uintptr_t kRva_EILPKDINLHM = 0xF9432C0u;
    static constexpr ::std::uintptr_t kRva_GPAHJIMIDNG = 0xF943530u;
    static constexpr ::std::uintptr_t kRva_MLKFEHNLPNB = 0xF943730u;
    static constexpr ::std::uintptr_t kRva_JCLKKOFFGOB = 0xF943BF0u;
    static constexpr ::std::uintptr_t kRva_PJFACMDEJEI = 0xF943F80u;
    static constexpr ::std::uintptr_t kRva_KOKICDNENPF = 0xF943930u;
    static constexpr ::std::uintptr_t kRva_AGAHKMLFEFF = 0xF943B60u;
    static constexpr ::std::uintptr_t kRva_MHNCIMNFDAF = 0xF943230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ZatzkaLookAtIK_TypeDefinitionIndex = 71651u;
#pragma pack(push, 1)
class ZatzkaLookAtIK : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single MaxYawAngle; // 0x18
    ::System::Single MaxHeadRotAngle; // 0x1C
    ::System::Single SpeedDecayMultiplier; // 0x20
    ::System::Single SpeedDecayStrength; // 0x24
    ::System::Single MinSpeedRatio; // 0x28
    ::System::Single ReferenceAngleForFullSpeed; // 0x2C
    ::System::Single MinAngleForMinSpeed; // 0x30
    ::System::Boolean EnableTargetChangeDeadzone; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single TargetChangeDeadzoneAngle; // 0x38
    ::System::Single SmallRangeMaxAngle; // 0x3C
    ::System::Single SmallRangeSpeedRatio; // 0x40
    ::System::Single ApproachBoostPeakPosition; // 0x44
    ::System::Single ApproachAccelSmoothMultiplier; // 0x48
    ::System::Boolean EnableBehindPitchNeutralize; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::System::Single BehindZoneYawMin; // 0x50
    ::System::Single BehindZoneYawMax; // 0x54
    ::System::Single BehindNeutralPitchLimit; // 0x58
    ::System::Single BehindPitchLimitBlendSpeed; // 0x5C
    ::System::Single BehindZoneTransitionDegrees; // 0x60
    ::System::Single BehindZoneEdgeFadeDegrees; // 0x64
    ::RPG::Client::LookAtIK* FEIPKPLMKDO; // 0x68
    ::System::Single ENEDICDNJID; // 0x70
    ::System::Single JBKHMKAGBKJ; // 0x74
    ::System::Single MODCPPJNCAL; // 0x78
    ::System::Single NDBLJAEOKPM; // 0x7C
    ::System::Boolean HEEFBABGFGL; // 0x80
    ::std::uint8_t _pad_0x81[0x7];
    ::UnityEngine::Transform* BHAADDFJAFE; // 0x88
    ::UnityEngine::Vector3 AIMKNENMEGG; // 0x90
    ::UnityEngine::Vector3 KPNCJCBCGKM; // 0x9C
    ::System::Boolean BANPPAAJKEF; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::UnityEngine::Quaternion OLFNMMEMMJF; // 0xAC
    ::System::Boolean JOEFBOFMKMK; // 0xBC
    ::std::uint8_t _tail_pad_0xBD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF943FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IBCIJPLGPFE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IBCIJPLGPFE { static constexpr ::std::uintptr_t rva = 0xF9407A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBCIJPLGPFE"; using Fn = Fn_IBCIJPLGPFE; };
    ::System::Single IBCIJPLGPFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_IBCIJPLGPFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_IBCIJPLGPFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeInit = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*);
    struct Hook_SafeInit { static constexpr ::std::uintptr_t rva = 0xF9407B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "SafeInit"; using Fn = Fn_SafeInit; };
    ::System::Void SafeInit(::RPG::Client::AttachPointMapping* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_SAFEINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_SAFEINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SafeInit(::RPG::Client::AttachPointMapping* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_IsProcessable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProcessable { static constexpr ::std::uintptr_t rva = 0xF940AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsProcessable"; using Fn = Fn_get_IsProcessable; };
    ::System::Boolean get_IsProcessable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_GET_ISPROCESSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_GET_ISPROCESSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsProcessable() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Process = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Process { static constexpr ::std::uintptr_t rva = 0xF940B30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Process"; using Fn = Fn_Process; };
    ::System::Boolean Process(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_PROCESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_PROCESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Process(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF940E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF940E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF940ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF940F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0xF940F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFGODIDJKLF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OFGODIDJKLF { static constexpr ::std::uintptr_t rva = 0xF940B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFGODIDJKLF"; using Fn = Fn_OFGODIDJKLF; };
    ::System::Void OFGODIDJKLF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_OFGODIDJKLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_OFGODIDJKLF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KJJECAHCCEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJJECAHCCEA { static constexpr ::std::uintptr_t rva = 0xF9409F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJJECAHCCEA"; using Fn = Fn_KJJECAHCCEA; };
    ::System::Void KJJECAHCCEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_KJJECAHCCEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_KJJECAHCCEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOCGKDIPCKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MOCGKDIPCKF { static constexpr ::std::uintptr_t rva = 0xF941090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOCGKDIPCKF"; using Fn = Fn_MOCGKDIPCKF; };
    ::System::Void MOCGKDIPCKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_MOCGKDIPCKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_MOCGKDIPCKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBJDGIJHJNL = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_BBJDGIJHJNL { static constexpr ::std::uintptr_t rva = 0xF941A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJDGIJHJNL"; using Fn = Fn_BBJDGIJHJNL; };
    ::UnityEngine::Vector3 BBJDGIJHJNL(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_BBJDGIJHJNL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_BBJDGIJHJNL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKCGHEJBEJB = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_AKCGHEJBEJB { static constexpr ::std::uintptr_t rva = 0xF942560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKCGHEJBEJB"; using Fn = Fn_AKCGHEJBEJB; };
    ::UnityEngine::Vector3 AKCGHEJBEJB(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_AKCGHEJBEJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_AKCGHEJBEJB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OEDCKODNKEL = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OEDCKODNKEL { static constexpr ::std::uintptr_t rva = 0xF941410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OEDCKODNKEL"; using Fn = Fn_OEDCKODNKEL; };
    ::System::Single OEDCKODNKEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_OEDCKODNKEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_OEDCKODNKEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MPGJEFMLDLP = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MPGJEFMLDLP { static constexpr ::std::uintptr_t rva = 0xF941880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MPGJEFMLDLP"; using Fn = Fn_MPGJEFMLDLP; };
    ::System::Single MPGJEFMLDLP(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_MPGJEFMLDLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_MPGJEFMLDLP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KFCJKMPPBOL = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KFCJKMPPBOL { static constexpr ::std::uintptr_t rva = 0xF942620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFCJKMPPBOL"; using Fn = Fn_KFCJKMPPBOL; };
    ::System::Single KFCJKMPPBOL(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_KFCJKMPPBOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_KFCJKMPPBOL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GAOCJHDAGDH = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GAOCJHDAGDH { static constexpr ::std::uintptr_t rva = 0xF942760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAOCJHDAGDH"; using Fn = Fn_GAOCJHDAGDH; };
    ::System::Single GAOCJHDAGDH(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_GAOCJHDAGDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_GAOCJHDAGDH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JLNCGBDFABE = ::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JLNCGBDFABE { static constexpr ::std::uintptr_t rva = 0xF942830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLNCGBDFABE"; using Fn = Fn_JLNCGBDFABE; };
    ::System::Single JLNCGBDFABE(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_JLNCGBDFABE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_JLNCGBDFABE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FAKBHBHJLJC = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_FAKBHBHJLJC { static constexpr ::std::uintptr_t rva = 0xF942A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAKBHBHJLJC"; using Fn = Fn_FAKBHBHJLJC; };
    static ::System::Single FAKBHBHJLJC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_FAKBHBHJLJC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_FAKBHBHJLJC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OJKKPOLCLMA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OJKKPOLCLMA { static constexpr ::std::uintptr_t rva = 0xF940A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJKKPOLCLMA"; using Fn = Fn_OJKKPOLCLMA; };
    ::System::Void OJKKPOLCLMA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_OJKKPOLCLMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_OJKKPOLCLMA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MKJJMLMFKKG = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MKJJMLMFKKG { static constexpr ::std::uintptr_t rva = 0xF941200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKJJMLMFKKG"; using Fn = Fn_MKJJMLMFKKG; };
    ::System::Void MKJJMLMFKKG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_MKJJMLMFKKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_MKJJMLMFKKG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBKECJCILAB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LBKECJCILAB { static constexpr ::std::uintptr_t rva = 0xF942A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKECJCILAB"; using Fn = Fn_LBKECJCILAB; };
    ::System::Void LBKECJCILAB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_LBKECJCILAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_LBKECJCILAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIKHCDMOMBB = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HIKHCDMOMBB { static constexpr ::std::uintptr_t rva = 0xF943180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIKHCDMOMBB"; using Fn = Fn_HIKHCDMOMBB; };
    ::System::Void HIKHCDMOMBB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_HIKHCDMOMBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_HIKHCDMOMBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APBDHCICPLG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_APBDHCICPLG { static constexpr ::std::uintptr_t rva = 0xF942B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APBDHCICPLG"; using Fn = Fn_APBDHCICPLG; };
    ::System::Single APBDHCICPLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_APBDHCICPLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_APBDHCICPLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NNIOLPGAIEE = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NNIOLPGAIEE { static constexpr ::std::uintptr_t rva = 0xF942F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNIOLPGAIEE"; using Fn = Fn_NNIOLPGAIEE; };
    ::System::Single NNIOLPGAIEE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_NNIOLPGAIEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_NNIOLPGAIEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EILPKDINLHM = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_EILPKDINLHM { static constexpr ::std::uintptr_t rva = 0xF9432C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EILPKDINLHM"; using Fn = Fn_EILPKDINLHM; };
    static ::System::Boolean EILPKDINLHM(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_EILPKDINLHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_EILPKDINLHM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GPAHJIMIDNG = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GPAHJIMIDNG { static constexpr ::std::uintptr_t rva = 0xF943530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPAHJIMIDNG"; using Fn = Fn_GPAHJIMIDNG; };
    static ::System::Single GPAHJIMIDNG(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_GPAHJIMIDNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_GPAHJIMIDNG_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_MLKFEHNLPNB = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_MLKFEHNLPNB { static constexpr ::std::uintptr_t rva = 0xF943730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLKFEHNLPNB"; using Fn = Fn_MLKFEHNLPNB; };
    static ::System::Single MLKFEHNLPNB(::System::Single a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_MLKFEHNLPNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_MLKFEHNLPNB_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JCLKKOFFGOB = ::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JCLKKOFFGOB { static constexpr ::std::uintptr_t rva = 0xF943BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCLKKOFFGOB"; using Fn = Fn_JCLKKOFFGOB; };
    static ::System::Single JCLKKOFFGOB(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_JCLKKOFFGOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_JCLKKOFFGOB_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_PJFACMDEJEI = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_PJFACMDEJEI { static constexpr ::std::uintptr_t rva = 0xF943F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJFACMDEJEI"; using Fn = Fn_PJFACMDEJEI; };
    static ::System::Single PJFACMDEJEI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_PJFACMDEJEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_PJFACMDEJEI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KOKICDNENPF = ::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KOKICDNENPF { static constexpr ::std::uintptr_t rva = 0xF943930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOKICDNENPF"; using Fn = Fn_KOKICDNENPF; };
    static ::System::Boolean KOKICDNENPF(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_KOKICDNENPF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_KOKICDNENPF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AGAHKMLFEFF = ::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_AGAHKMLFEFF { static constexpr ::std::uintptr_t rva = 0xF943B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGAHKMLFEFF"; using Fn = Fn_AGAHKMLFEFF; };
    static ::System::Single AGAHKMLFEFF(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_AGAHKMLFEFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_AGAHKMLFEFF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MHNCIMNFDAF = ::System::Single (*)(::System::Single, const ::MethodInfo*);
    struct Hook_MHNCIMNFDAF { static constexpr ::std::uintptr_t rva = 0xF943230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHNCIMNFDAF"; using Fn = Fn_MHNCIMNFDAF; };
    static ::System::Single MHNCIMNFDAF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ZATZKALOOKATIK_MHNCIMNFDAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ZATZKALOOKATIK_MHNCIMNFDAF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ZatzkaLookAtIK) == 0xC0, "ZatzkaLookAtIK size mismatch");
static_assert(offsetof(ZatzkaLookAtIK, MaxYawAngle) == 0x18, "ZatzkaLookAtIK.MaxYawAngle offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, MaxHeadRotAngle) == 0x1C, "ZatzkaLookAtIK.MaxHeadRotAngle offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, SpeedDecayMultiplier) == 0x20, "ZatzkaLookAtIK.SpeedDecayMultiplier offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, SpeedDecayStrength) == 0x24, "ZatzkaLookAtIK.SpeedDecayStrength offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, MinSpeedRatio) == 0x28, "ZatzkaLookAtIK.MinSpeedRatio offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, ReferenceAngleForFullSpeed) == 0x2C, "ZatzkaLookAtIK.ReferenceAngleForFullSpeed offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, MinAngleForMinSpeed) == 0x30, "ZatzkaLookAtIK.MinAngleForMinSpeed offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, EnableTargetChangeDeadzone) == 0x34, "ZatzkaLookAtIK.EnableTargetChangeDeadzone offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, TargetChangeDeadzoneAngle) == 0x38, "ZatzkaLookAtIK.TargetChangeDeadzoneAngle offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, SmallRangeMaxAngle) == 0x3C, "ZatzkaLookAtIK.SmallRangeMaxAngle offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, SmallRangeSpeedRatio) == 0x40, "ZatzkaLookAtIK.SmallRangeSpeedRatio offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, ApproachBoostPeakPosition) == 0x44, "ZatzkaLookAtIK.ApproachBoostPeakPosition offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, ApproachAccelSmoothMultiplier) == 0x48, "ZatzkaLookAtIK.ApproachAccelSmoothMultiplier offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, EnableBehindPitchNeutralize) == 0x4C, "ZatzkaLookAtIK.EnableBehindPitchNeutralize offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, BehindZoneYawMin) == 0x50, "ZatzkaLookAtIK.BehindZoneYawMin offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, BehindZoneYawMax) == 0x54, "ZatzkaLookAtIK.BehindZoneYawMax offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, BehindNeutralPitchLimit) == 0x58, "ZatzkaLookAtIK.BehindNeutralPitchLimit offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, BehindPitchLimitBlendSpeed) == 0x5C, "ZatzkaLookAtIK.BehindPitchLimitBlendSpeed offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, BehindZoneTransitionDegrees) == 0x60, "ZatzkaLookAtIK.BehindZoneTransitionDegrees offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, BehindZoneEdgeFadeDegrees) == 0x64, "ZatzkaLookAtIK.BehindZoneEdgeFadeDegrees offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, FEIPKPLMKDO) == 0x68, "ZatzkaLookAtIK.FEIPKPLMKDO offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, ENEDICDNJID) == 0x70, "ZatzkaLookAtIK.ENEDICDNJID offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, JBKHMKAGBKJ) == 0x74, "ZatzkaLookAtIK.JBKHMKAGBKJ offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, MODCPPJNCAL) == 0x78, "ZatzkaLookAtIK.MODCPPJNCAL offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, NDBLJAEOKPM) == 0x7C, "ZatzkaLookAtIK.NDBLJAEOKPM offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, HEEFBABGFGL) == 0x80, "ZatzkaLookAtIK.HEEFBABGFGL offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, BHAADDFJAFE) == 0x88, "ZatzkaLookAtIK.BHAADDFJAFE offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, AIMKNENMEGG) == 0x90, "ZatzkaLookAtIK.AIMKNENMEGG offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, KPNCJCBCGKM) == 0x9C, "ZatzkaLookAtIK.KPNCJCBCGKM offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, BANPPAAJKEF) == 0xA8, "ZatzkaLookAtIK.BANPPAAJKEF offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, OLFNMMEMMJF) == 0xAC, "ZatzkaLookAtIK.OLFNMMEMMJF offset mismatch");
static_assert(offsetof(ZatzkaLookAtIK, JOEFBOFMKMK) == 0xBC, "ZatzkaLookAtIK.JOEFBOFMKMK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
