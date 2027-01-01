#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveGiftEffectType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CTOR_OFFSET UNITYSDK_OFFSET(0xD6B9A90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_GET_ISEND_OFFSET UNITYSDK_OFFSET(0xD6B7BA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_SET_ISEND_OFFSET UNITYSDK_OFFSET(0xD6B7BB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_INIT_OFFSET UNITYSDK_OFFSET(0xD6B7BC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_PAUSE_OFFSET UNITYSDK_OFFSET(0xD6B7C00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_RESUME_OFFSET UNITYSDK_OFFSET(0xD6B7D20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_NEOFNEBLKKL_OFFSET UNITYSDK_OFFSET(0xD6B7DF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CHICFKOFBND_OFFSET UNITYSDK_OFFSET(0xD6B7E40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_OIAFFLIMMNB_OFFSET UNITYSDK_OFFSET(0xD6B7F00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_STARTPERFORM_OFFSET UNITYSDK_OFFSET(0xD6B80B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_BLINIFKPKEM_OFFSET UNITYSDK_OFFSET(0xD6B8660)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_PFABKGKNKPE_OFFSET UNITYSDK_OFFSET(0xD6B86E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_OOCNNJHLLHG_OFFSET UNITYSDK_OFFSET(0xD6B8850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6B8940)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CFJMAPCLCOB_OFFSET UNITYSDK_OFFSET(0xD6B8AC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_MLLBIDFEOOD_OFFSET UNITYSDK_OFFSET(0xD6B8B60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_BCHCDPPDOPI_OFFSET UNITYSDK_OFFSET(0xD6B8E50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_HLONJMAGLOL_OFFSET UNITYSDK_OFFSET(0xD6B8F90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_DHHCGMCAEMI_OFFSET UNITYSDK_OFFSET(0xD6B9010)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_JOJAEAPKENF_OFFSET UNITYSDK_OFFSET(0xD6B89A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_IHBICFOICNP_OFFSET UNITYSDK_OFFSET(0xD6B9080)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_IMGHNNOFLBE_OFFSET UNITYSDK_OFFSET(0xD6B90D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_HASLEFTRIGHTEDGE_OFFSET UNITYSDK_OFFSET(0xD6B9360)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CHNCECENPJA_OFFSET UNITYSDK_OFFSET(0xD6B85A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_JJAHOGPEFCC_OFFSET UNITYSDK_OFFSET(0xD6B8600)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_SPAWNED_OFFSET UNITYSDK_OFFSET(0xD6B9470)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_FDAFLPCLCEJ_OFFSET UNITYSDK_OFFSET(0xD6B94C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xD6B9570)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD6B95D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_ONCREATE_OFFSET UNITYSDK_OFFSET(0xD6B9630)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveGiftDanmu_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78750u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EKIPIMDAKNJ = 0x18u;
    static constexpr ::std::size_t kField_DGKHDBODHGK = 0x1Cu;
    static constexpr ::std::size_t kField_AHLHCPAEGEP = 0x20u;
    static constexpr ::std::size_t kField_LOPDDKFEJEH = 0x28u;
    static constexpr ::std::size_t kField_AHELBAFANJA = 0x30u;
    static constexpr ::std::size_t kField_HCPKJEKHAPF = 0x38u;
    static constexpr ::std::size_t kField_GGGPNPNCIDD = 0x40u;
    static constexpr ::std::size_t kField_JNPFDILDFLF = 0x48u;
    static constexpr ::std::size_t kField_NAOBPFOAPBD = 0x50u;
    static constexpr ::std::size_t kField_EACGPMAPJKP = 0x58u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x60u;
    static constexpr ::std::size_t kField_COLNFEIGKKO = 0x68u;
    static constexpr ::std::size_t kField_EELMNGPAGHI = 0x70u;
    static constexpr ::std::size_t kField_LLJHPHEPCBJ = 0x78u;
    static constexpr ::std::size_t kField_KPFCEDEMAFC = 0x80u;
    static constexpr ::std::size_t kField_AHIIBNGGNFE = 0x88u;
    static constexpr ::std::size_t kField_GOLLNCJAPJC = 0x90u;
    static constexpr ::std::size_t kField_NKAAOPLPBMN = 0x98u;
    static constexpr ::std::size_t kField_BPPKFLKGMIN = 0xA0u;
    static constexpr ::std::size_t kField_NHDBMIFNACP = 0xA4u;
    static constexpr ::std::size_t kField_AHINLNKPBNC = 0xA8u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0xACu;
    static constexpr ::std::size_t kField_CDHGCBAIIFD = 0xB0u;
    static constexpr ::std::size_t kField_LFIGFBBEICA = 0xB4u;
    static constexpr ::std::size_t kField_KPLDCJANMMK = 0xB5u;
    static constexpr ::std::size_t kField_MNJCAKCJCNM = 0xB8u;
    static constexpr ::std::size_t kField_MGFNJPADMPO = 0xC0u;
    static constexpr ::std::size_t kField_GOFKAELMOPB = 0xC4u;
    static constexpr ::std::size_t kField_HICFEMNDKOP = 0xC8u;
    static constexpr ::std::size_t kField_NFEILOCHGAF = 0xD0u;
    static constexpr ::std::size_t kField_DIGLFPJILHK = 0xD8u;
    static constexpr ::std::size_t kField_m_IsEnd_k_u_BackingField = 0xDCu;
    static constexpr ::std::size_t kField_LFGMLJCCPCH = 0xE0u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0xE8u;
    static constexpr ::std::size_t kField_MAJHNGLANNO = 0xF0u;
    static constexpr ::std::size_t kField_BDLADEGDEGH = 0xF8u;
    static constexpr ::std::size_t kField_JAKMENOCECF = 0x100u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6B9A90u;
    static constexpr ::std::uintptr_t kRva_get_IsEnd = 0xD6B7BA0u;
    static constexpr ::std::uintptr_t kRva_set_IsEnd = 0xD6B7BB0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6B7BC0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xD6B7C00u;
    static constexpr ::std::uintptr_t kRva_Resume = 0xD6B7D20u;
    static constexpr ::std::uintptr_t kRva_NEOFNEBLKKL = 0xD6B7DF0u;
    static constexpr ::std::uintptr_t kRva_CHICFKOFBND = 0xD6B7E40u;
    static constexpr ::std::uintptr_t kRva_OIAFFLIMMNB = 0xD6B7F00u;
    static constexpr ::std::uintptr_t kRva_StartPerform = 0xD6B80B0u;
    static constexpr ::std::uintptr_t kRva_BLINIFKPKEM = 0xD6B8660u;
    static constexpr ::std::uintptr_t kRva_PFABKGKNKPE = 0xD6B86E0u;
    static constexpr ::std::uintptr_t kRva_OOCNNJHLLHG = 0xD6B8850u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6B8940u;
    static constexpr ::std::uintptr_t kRva_CFJMAPCLCOB = 0xD6B8AC0u;
    static constexpr ::std::uintptr_t kRva_MLLBIDFEOOD = 0xD6B8B60u;
    static constexpr ::std::uintptr_t kRva_BCHCDPPDOPI = 0xD6B8E50u;
    static constexpr ::std::uintptr_t kRva_HLONJMAGLOL = 0xD6B8F90u;
    static constexpr ::std::uintptr_t kRva_DHHCGMCAEMI = 0xD6B9010u;
    static constexpr ::std::uintptr_t kRva_JOJAEAPKENF = 0xD6B89A0u;
    static constexpr ::std::uintptr_t kRva_IHBICFOICNP = 0xD6B9080u;
    static constexpr ::std::uintptr_t kRva_IMGHNNOFLBE = 0xD6B90D0u;
    static constexpr ::std::uintptr_t kRva_HasLeftRightEdge = 0xD6B9360u;
    static constexpr ::std::uintptr_t kRva_CHNCECENPJA = 0xD6B85A0u;
    static constexpr ::std::uintptr_t kRva_JJAHOGPEFCC = 0xD6B8600u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xD6B9470u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_FDAFLPCLCEJ = 0xD6B94C0u;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xD6B9570u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD6B95D0u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xD6B9630u;
    static constexpr int kSlot_OnCreate = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGiftDanmu_TypeDefinitionIndex = 78750u;
#pragma pack(push, 1)
class IdleLiveGiftDanmu : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass42_0 = ::RPG::Client::ActivityIdleLive::IdleLiveGiftDanmu__u_u_c_u_DisplayClass42_0;
    ::System::Single EKIPIMDAKNJ; // 0x18
    ::System::UInt32 DGKHDBODHGK; // 0x1C
    ::System::Boolean AHLHCPAEGEP; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::UIStateCtrl* LOPDDKFEJEH; // 0x28
    ::RPG::Client::UIStateCtrl* AHELBAFANJA; // 0x30
    ::UnityEngine::UI::Text* HCPKJEKHAPF; // 0x38
    ::UnityEngine::UI::Text* GGGPNPNCIDD; // 0x40
    ::UnityEngine::Vector2 JNPFDILDFLF; // 0x48
    ::UnityEngine::Vector2 NAOBPFOAPBD; // 0x50
    ::RPG::Client::AnimatorButton* EACGPMAPJKP; // 0x58
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x60
    ::RPG::Client::UIStateCtrl* COLNFEIGKKO; // 0x68
    ::UnityEngine::Transform* EELMNGPAGHI; // 0x70
    ::UnityEngine::UI::Text* LLJHPHEPCBJ; // 0x78
    ::UnityEngine::RectTransform* KPFCEDEMAFC; // 0x80
    ::UnityEngine::Transform* AHIIBNGGNFE; // 0x88
    ::RPG::Client::MonoAnimationTrigger* GOLLNCJAPJC; // 0x90
    ::Il2CppArray<::UnityEngine::Vector3>* NKAAOPLPBMN; // 0x98
    ::System::Boolean BPPKFLKGMIN; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::UInt32 NHDBMIFNACP; // 0xA4
    ::System::UInt32 AHINLNKPBNC; // 0xA8
    ::System::UInt32 COEMCOBPMKD; // 0xAC
    ::System::Single CDHGCBAIIFD; // 0xB0
    ::System::Boolean LFIGFBBEICA; // 0xB4
    ::System::Boolean KPLDCJANMMK; // 0xB5
    ::std::uint8_t _pad_0xB6[0x2];
    ::System::String* MNJCAKCJCNM; // 0xB8
    ::RPG::GameCore::IdleLiveGiftEffectType MGFNJPADMPO; // 0xC0
    ::System::Boolean GOFKAELMOPB; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::System::Single HICFEMNDKOP; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::IONGFDBBCIF* NFEILOCHGAF; // 0xD0
    ::System::UInt32 DIGLFPJILHK; // 0xD8
    ::System::Boolean m_IsEnd_k_u_BackingField; // 0xDC
    ::std::uint8_t _pad_0xDD[0x3];
    ::UnityEngine::UI::Text* LFGMLJCCPCH; // 0xE0
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0xE8
    ::UnityEngine::UI::Image* MAJHNGLANNO; // 0xF0
    ::UnityEngine::UI::Image* BDLADEGDEGH; // 0xF8
    ::UnityEngine::RectTransform* JAKMENOCECF; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6B9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsEnd = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEnd { static constexpr ::std::uintptr_t rva = 0xD6B7BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEnd"; using Fn = Fn_get_IsEnd; };
    ::System::Boolean get_IsEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_GET_ISEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_GET_ISEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEnd = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEnd { static constexpr ::std::uintptr_t rva = 0xD6B7BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEnd"; using Fn = Fn_set_IsEnd; };
    ::System::Void set_IsEnd(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_SET_ISEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_SET_ISEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6B7BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xD6B7C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xD6B7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEOFNEBLKKL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEOFNEBLKKL { static constexpr ::std::uintptr_t rva = 0xD6B7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEOFNEBLKKL"; using Fn = Fn_NEOFNEBLKKL; };
    ::System::Void NEOFNEBLKKL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_NEOFNEBLKKL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_NEOFNEBLKKL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CHICFKOFBND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHICFKOFBND { static constexpr ::std::uintptr_t rva = 0xD6B7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHICFKOFBND"; using Fn = Fn_CHICFKOFBND; };
    ::System::Void CHICFKOFBND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CHICFKOFBND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CHICFKOFBND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIAFFLIMMNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIAFFLIMMNB { static constexpr ::std::uintptr_t rva = 0xD6B7F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIAFFLIMMNB"; using Fn = Fn_OIAFFLIMMNB; };
    ::System::Void OIAFFLIMMNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_OIAFFLIMMNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_OIAFFLIMMNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartPerform = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData*, const ::MethodInfo*);
    struct Hook_StartPerform { static constexpr ::std::uintptr_t rva = 0xD6B80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPerform"; using Fn = Fn_StartPerform; };
    ::System::Void StartPerform(::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_STARTPERFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveGiftUiData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_STARTPERFORM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLINIFKPKEM = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BLINIFKPKEM { static constexpr ::std::uintptr_t rva = 0xD6B8660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLINIFKPKEM"; using Fn = Fn_BLINIFKPKEM; };
    ::System::Void BLINIFKPKEM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_BLINIFKPKEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_BLINIFKPKEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PFABKGKNKPE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PFABKGKNKPE { static constexpr ::std::uintptr_t rva = 0xD6B86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFABKGKNKPE"; using Fn = Fn_PFABKGKNKPE; };
    ::System::Void PFABKGKNKPE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_PFABKGKNKPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_PFABKGKNKPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OOCNNJHLLHG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OOCNNJHLLHG { static constexpr ::std::uintptr_t rva = 0xD6B8850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOCNNJHLLHG"; using Fn = Fn_OOCNNJHLLHG; };
    ::System::Void OOCNNJHLLHG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_OOCNNJHLLHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_OOCNNJHLLHG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6B8940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFJMAPCLCOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CFJMAPCLCOB { static constexpr ::std::uintptr_t rva = 0xD6B8AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFJMAPCLCOB"; using Fn = Fn_CFJMAPCLCOB; };
    ::System::Void CFJMAPCLCOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CFJMAPCLCOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CFJMAPCLCOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MLLBIDFEOOD = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MLLBIDFEOOD { static constexpr ::std::uintptr_t rva = 0xD6B8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLLBIDFEOOD"; using Fn = Fn_MLLBIDFEOOD; };
    ::System::Void MLLBIDFEOOD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_MLLBIDFEOOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_MLLBIDFEOOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCHCDPPDOPI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCHCDPPDOPI { static constexpr ::std::uintptr_t rva = 0xD6B8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCHCDPPDOPI"; using Fn = Fn_BCHCDPPDOPI; };
    ::System::Void BCHCDPPDOPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_BCHCDPPDOPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_BCHCDPPDOPI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HLONJMAGLOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLONJMAGLOL { static constexpr ::std::uintptr_t rva = 0xD6B8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLONJMAGLOL"; using Fn = Fn_HLONJMAGLOL; };
    ::System::Void HLONJMAGLOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_HLONJMAGLOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_HLONJMAGLOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHHCGMCAEMI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHHCGMCAEMI { static constexpr ::std::uintptr_t rva = 0xD6B9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHHCGMCAEMI"; using Fn = Fn_DHHCGMCAEMI; };
    ::System::Void DHHCGMCAEMI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_DHHCGMCAEMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_DHHCGMCAEMI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JOJAEAPKENF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JOJAEAPKENF { static constexpr ::std::uintptr_t rva = 0xD6B89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOJAEAPKENF"; using Fn = Fn_JOJAEAPKENF; };
    ::System::Void JOJAEAPKENF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_JOJAEAPKENF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_JOJAEAPKENF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IHBICFOICNP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IHBICFOICNP { static constexpr ::std::uintptr_t rva = 0xD6B9080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IHBICFOICNP"; using Fn = Fn_IHBICFOICNP; };
    ::System::Void IHBICFOICNP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_IHBICFOICNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_IHBICFOICNP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMGHNNOFLBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMGHNNOFLBE { static constexpr ::std::uintptr_t rva = 0xD6B90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMGHNNOFLBE"; using Fn = Fn_IMGHNNOFLBE; };
    ::System::Void IMGHNNOFLBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_IMGHNNOFLBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_IMGHNNOFLBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasLeftRightEdge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasLeftRightEdge { static constexpr ::std::uintptr_t rva = 0xD6B9360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasLeftRightEdge"; using Fn = Fn_HasLeftRightEdge; };
    ::System::Boolean HasLeftRightEdge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_HASLEFTRIGHTEDGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_HASLEFTRIGHTEDGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHNCECENPJA = ::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*);
    struct Hook_CHNCECENPJA { static constexpr ::std::uintptr_t rva = 0xD6B85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHNCECENPJA"; using Fn = Fn_CHNCECENPJA; };
    ::UnityEngine::UI::Text* CHNCECENPJA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CHNCECENPJA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_CHNCECENPJA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJAHOGPEFCC = ::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*);
    struct Hook_JJAHOGPEFCC { static constexpr ::std::uintptr_t rva = 0xD6B8600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJAHOGPEFCC"; using Fn = Fn_JJAHOGPEFCC; };
    ::UnityEngine::UI::Image* JJAHOGPEFCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_JJAHOGPEFCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::Image* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_JJAHOGPEFCC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xD6B9470u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_FDAFLPCLCEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FDAFLPCLCEJ { static constexpr ::std::uintptr_t rva = 0xD6B94C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAFLPCLCEJ"; using Fn = Fn_FDAFLPCLCEJ; };
    ::System::Void FDAFLPCLCEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_FDAFLPCLCEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_FDAFLPCLCEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xD6B9570u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD6B95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xD6B9630u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEGIFTDANMU_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGiftDanmu) == 0x108, "IdleLiveGiftDanmu size mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, EKIPIMDAKNJ) == 0x18, "IdleLiveGiftDanmu.EKIPIMDAKNJ offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, DGKHDBODHGK) == 0x1C, "IdleLiveGiftDanmu.DGKHDBODHGK offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, AHLHCPAEGEP) == 0x20, "IdleLiveGiftDanmu.AHLHCPAEGEP offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, LOPDDKFEJEH) == 0x28, "IdleLiveGiftDanmu.LOPDDKFEJEH offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, AHELBAFANJA) == 0x30, "IdleLiveGiftDanmu.AHELBAFANJA offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, HCPKJEKHAPF) == 0x38, "IdleLiveGiftDanmu.HCPKJEKHAPF offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, GGGPNPNCIDD) == 0x40, "IdleLiveGiftDanmu.GGGPNPNCIDD offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, JNPFDILDFLF) == 0x48, "IdleLiveGiftDanmu.JNPFDILDFLF offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, NAOBPFOAPBD) == 0x50, "IdleLiveGiftDanmu.NAOBPFOAPBD offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, EACGPMAPJKP) == 0x58, "IdleLiveGiftDanmu.EACGPMAPJKP offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, PMOJILOJEPE) == 0x60, "IdleLiveGiftDanmu.PMOJILOJEPE offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, COLNFEIGKKO) == 0x68, "IdleLiveGiftDanmu.COLNFEIGKKO offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, EELMNGPAGHI) == 0x70, "IdleLiveGiftDanmu.EELMNGPAGHI offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, LLJHPHEPCBJ) == 0x78, "IdleLiveGiftDanmu.LLJHPHEPCBJ offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, KPFCEDEMAFC) == 0x80, "IdleLiveGiftDanmu.KPFCEDEMAFC offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, AHIIBNGGNFE) == 0x88, "IdleLiveGiftDanmu.AHIIBNGGNFE offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, GOLLNCJAPJC) == 0x90, "IdleLiveGiftDanmu.GOLLNCJAPJC offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, NKAAOPLPBMN) == 0x98, "IdleLiveGiftDanmu.NKAAOPLPBMN offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, BPPKFLKGMIN) == 0xA0, "IdleLiveGiftDanmu.BPPKFLKGMIN offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, NHDBMIFNACP) == 0xA4, "IdleLiveGiftDanmu.NHDBMIFNACP offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, AHINLNKPBNC) == 0xA8, "IdleLiveGiftDanmu.AHINLNKPBNC offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, COEMCOBPMKD) == 0xAC, "IdleLiveGiftDanmu.COEMCOBPMKD offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, CDHGCBAIIFD) == 0xB0, "IdleLiveGiftDanmu.CDHGCBAIIFD offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, LFIGFBBEICA) == 0xB4, "IdleLiveGiftDanmu.LFIGFBBEICA offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, KPLDCJANMMK) == 0xB5, "IdleLiveGiftDanmu.KPLDCJANMMK offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, MNJCAKCJCNM) == 0xB8, "IdleLiveGiftDanmu.MNJCAKCJCNM offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, MGFNJPADMPO) == 0xC0, "IdleLiveGiftDanmu.MGFNJPADMPO offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, GOFKAELMOPB) == 0xC4, "IdleLiveGiftDanmu.GOFKAELMOPB offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, HICFEMNDKOP) == 0xC8, "IdleLiveGiftDanmu.HICFEMNDKOP offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, NFEILOCHGAF) == 0xD0, "IdleLiveGiftDanmu.NFEILOCHGAF offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, DIGLFPJILHK) == 0xD8, "IdleLiveGiftDanmu.DIGLFPJILHK offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, m_IsEnd_k_u_BackingField) == 0xDC, "IdleLiveGiftDanmu.m_IsEnd_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, LFGMLJCCPCH) == 0xE0, "IdleLiveGiftDanmu.LFGMLJCCPCH offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, LPMHMLOGPPN) == 0xE8, "IdleLiveGiftDanmu.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, MAJHNGLANNO) == 0xF0, "IdleLiveGiftDanmu.MAJHNGLANNO offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, BDLADEGDEGH) == 0xF8, "IdleLiveGiftDanmu.BDLADEGDEGH offset mismatch");
static_assert(offsetof(IdleLiveGiftDanmu, JAKMENOCECF) == 0x100, "IdleLiveGiftDanmu.JAKMENOCECF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
