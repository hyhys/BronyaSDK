#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define BABYHIPPLENCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD514AF0)
#define BABYHIPPLENCONTROLLER_GETHEADTRANS_OFFSET UNITYSDK_OFFSET(0xD511E90)
#define BABYHIPPLENCONTROLLER_SETATTENTIONTRANS_OFFSET UNITYSDK_OFFSET(0xD511ED0)
#define BABYHIPPLENCONTROLLER_RISEHEADFORSECONDS_OFFSET UNITYSDK_OFFSET(0xD511F50)
#define BABYHIPPLENCONTROLLER_PLAYANIMSEQ_OFFSET UNITYSDK_OFFSET(0xD511FF0)
#define BABYHIPPLENCONTROLLER_FDHNENGOLKK_OFFSET UNITYSDK_OFFSET(0xD5121C0)
#define BABYHIPPLENCONTROLLER_JKBGMGMKGFM_OFFSET UNITYSDK_OFFSET(0xD512240)
#define BABYHIPPLENCONTROLLER_FEFBNIIHCGJ_OFFSET UNITYSDK_OFFSET(0xD5122E0)
#define BABYHIPPLENCONTROLLER_ENABLENECKIK_OFFSET UNITYSDK_OFFSET(0xD5123A0)
#define BABYHIPPLENCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD5123F0)
#define BABYHIPPLENCONTROLLER_START_OFFSET UNITYSDK_OFFSET(0xD5124D0)
#define BABYHIPPLENCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD512650)
#define BABYHIPPLENCONTROLLER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xD512720)
#define BABYHIPPLENCONTROLLER_PNJNDJJCBFA_OFFSET UNITYSDK_OFFSET(0xD5127E0)
#define BABYHIPPLENCONTROLLER_PJMIIFNBCAJ_OFFSET UNITYSDK_OFFSET(0xD514150)
#define BABYHIPPLENCONTROLLER_OBBDHDHNMJD_OFFSET UNITYSDK_OFFSET(0xD512850)
#define BABYHIPPLENCONTROLLER_DOAIADLNJFE_OFFSET UNITYSDK_OFFSET(0xD5133C0)
#define BABYHIPPLENCONTROLLER_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xD5145E0)
#define BABYHIPPLENCONTROLLER_NNEGLKFCMNE_OFFSET UNITYSDK_OFFSET(0xD514510)
#define BABYHIPPLENCONTROLLER_STARTPETTING_OFFSET UNITYSDK_OFFSET(0xD5146D0)

namespace offsets {
struct BabyHipplenController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49068u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AttentionTrans = 0x18u;
    static constexpr ::std::size_t kField_MoveTrans = 0x20u;
    static constexpr ::std::size_t kField_LookAtTrans = 0x28u;
    static constexpr ::std::size_t kField_LookAtTargetTransform = 0x30u;
    static constexpr ::std::size_t kField_NeckIKTargetTrans = 0x38u;
    static constexpr ::std::size_t kField_NeckIKTargetTransDefault = 0x40u;
    static constexpr ::std::size_t kField_RiseHeadTrans = 0x48u;
    static constexpr ::std::size_t kField_ArtTrans = 0x50u;
    static constexpr ::std::size_t kField_HeadTrans = 0x58u;
    static constexpr ::std::size_t kField_NeckRootTrans = 0x60u;
    static constexpr ::std::size_t kField_NeckIK = 0x68u;
    static constexpr ::std::size_t kField_LookAtIK = 0x70u;
    static constexpr ::std::size_t kField_lookAtLerpSpd = 0x78u;
    static constexpr ::std::size_t kField_lookAtPointDist = 0x7Cu;
    static constexpr ::std::size_t kField_NeckIKEnabled = 0x80u;
    static constexpr ::std::size_t kField_neckAngleRestraint = 0x84u;
    static constexpr ::std::size_t kField_neckDeltaHeightRangeSmall = 0x88u;
    static constexpr ::std::size_t kField_neckDeltaHeightRangeBig = 0x90u;
    static constexpr ::std::size_t kField_neckIKLerpSpd = 0x98u;
    static constexpr ::std::size_t kField_minNeckDist = 0x9Cu;
    static constexpr ::std::size_t kField_maxNeckDist = 0xA0u;
    static constexpr ::std::size_t kField_isMoveEnabled = 0xA4u;
    static constexpr ::std::size_t kField_isRun = 0xA5u;
    static constexpr ::std::size_t kField_moveSpdMax = 0xA8u;
    static constexpr ::std::size_t kField_runSpdMult = 0xACu;
    static constexpr ::std::size_t kField_moveAcc = 0xB0u;
    static constexpr ::std::size_t kField_steerSpdMax = 0xB4u;
    static constexpr ::std::size_t kField_steerAcc = 0xB8u;
    static constexpr ::std::size_t kField_BIABGGPFEBH = 0xC0u;
    static constexpr ::std::size_t kField_LCJODBLMEOG = 0xC8u;
    static constexpr ::std::size_t kField_DGOLMMAONAI = 0xD0u;
    static constexpr ::std::size_t kField_CCKNADPGAEM = 0xD8u;
    static constexpr ::std::size_t kField_LCCCAFILOBI = 0xE0u;
    static constexpr ::std::size_t kField_AAOMOCADIHD = 0xE4u;
    static constexpr ::std::size_t kField_ACPEGNAPPNL = 0xECu;
    static constexpr ::std::size_t kField_CDEOPAHKDLL = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD514AF0u;
    static constexpr ::std::uintptr_t kRva_GetHeadTrans = 0xD511E90u;
    static constexpr ::std::uintptr_t kRva_SetAttentionTrans = 0xD511ED0u;
    static constexpr ::std::uintptr_t kRva_RiseHeadForSeconds = 0xD511F50u;
    static constexpr ::std::uintptr_t kRva_PlayAnimSeq = 0xD511FF0u;
    static constexpr ::std::uintptr_t kRva_FDHNENGOLKK = 0xD5121C0u;
    static constexpr ::std::uintptr_t kRva_JKBGMGMKGFM = 0xD512240u;
    static constexpr ::std::uintptr_t kRva_FEFBNIIHCGJ = 0xD5122E0u;
    static constexpr ::std::uintptr_t kRva_EnableNeckIK = 0xD5123A0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD5123F0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xD5124D0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD512650u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xD512720u;
    static constexpr ::std::uintptr_t kRva_PNJNDJJCBFA = 0xD5127E0u;
    static constexpr ::std::uintptr_t kRva_PJMIIFNBCAJ = 0xD514150u;
    static constexpr ::std::uintptr_t kRva_OBBDHDHNMJD = 0xD512850u;
    static constexpr ::std::uintptr_t kRva_DOAIADLNJFE = 0xD5133C0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xD5145E0u;
    static constexpr ::std::uintptr_t kRva_NNEGLKFCMNE = 0xD514510u;
    static constexpr ::std::uintptr_t kRva_StartPetting = 0xD5146D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BabyHipplenController_TypeDefinitionIndex = 49068u;
#pragma pack(push, 1)
class BabyHipplenController : public ::UnityEngine::MonoBehaviour {
public:
    using m_LerpLookAtHeadWeight_d_u_42 = ::BabyHipplenController__m_LerpLookAtHeadWeight_d_u_42;
    using m_PlayHowl01_d_u_40 = ::BabyHipplenController__m_PlayHowl01_d_u_40;
    using m_PlayHowl02_d_u_41 = ::BabyHipplenController__m_PlayHowl02_d_u_41;
    using m_RiseHeadForSeconds_d_u_38 = ::BabyHipplenController__m_RiseHeadForSeconds_d_u_38;
    ::UnityEngine::Transform* AttentionTrans; // 0x18
    ::UnityEngine::Transform* MoveTrans; // 0x20
    ::UnityEngine::Transform* LookAtTrans; // 0x28
    ::UnityEngine::Transform* LookAtTargetTransform; // 0x30
    ::UnityEngine::Transform* NeckIKTargetTrans; // 0x38
    ::UnityEngine::Transform* NeckIKTargetTransDefault; // 0x40
    ::UnityEngine::Transform* RiseHeadTrans; // 0x48
    ::UnityEngine::Transform* ArtTrans; // 0x50
    ::UnityEngine::Transform* HeadTrans; // 0x58
    ::UnityEngine::Transform* NeckRootTrans; // 0x60
    ::RPG::Client::FABRIK* NeckIK; // 0x68
    ::RPG::Client::LookAtIK* LookAtIK; // 0x70
    ::System::Single lookAtLerpSpd; // 0x78
    ::System::Single lookAtPointDist; // 0x7C
    ::System::Boolean NeckIKEnabled; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single neckAngleRestraint; // 0x84
    ::UnityEngine::Vector2 neckDeltaHeightRangeSmall; // 0x88
    ::UnityEngine::Vector2 neckDeltaHeightRangeBig; // 0x90
    ::System::Single neckIKLerpSpd; // 0x98
    ::System::Single minNeckDist; // 0x9C
    ::System::Single maxNeckDist; // 0xA0
    ::System::Boolean isMoveEnabled; // 0xA4
    ::System::Boolean isRun; // 0xA5
    ::std::uint8_t _pad_0xA6[0x2];
    ::System::Single moveSpdMax; // 0xA8
    ::System::Single runSpdMult; // 0xAC
    ::System::Single moveAcc; // 0xB0
    ::System::Single steerSpdMax; // 0xB4
    ::System::Single steerAcc; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::UnityEngine::Transform* BIABGGPFEBH; // 0xC0
    ::UnityEngine::Transform* LCJODBLMEOG; // 0xC8
    ::UnityEngine::Animator* DGOLMMAONAI; // 0xD0
    ::UnityEngine::Transform* CCKNADPGAEM; // 0xD8
    ::System::Single LCCCAFILOBI; // 0xE0
    ::UnityEngine::Vector2 AAOMOCADIHD; // 0xE4
    ::System::Single ACPEGNAPPNL; // 0xEC
    ::System::Single CDEOPAHKDLL; // 0xF0
    ::std::uint8_t _tail_pad_0xF4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD514AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHeadTrans = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetHeadTrans { static constexpr ::std::uintptr_t rva = 0xD511E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHeadTrans"; using Fn = Fn_GetHeadTrans; };
    ::UnityEngine::Transform* GetHeadTrans(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_GETHEADTRANS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_GETHEADTRANS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAttentionTrans = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetAttentionTrans { static constexpr ::std::uintptr_t rva = 0xD511ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAttentionTrans"; using Fn = Fn_SetAttentionTrans; };
    ::System::Void SetAttentionTrans(::UnityEngine::Transform* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_SETATTENTIONTRANS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_SETATTENTIONTRANS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RiseHeadForSeconds = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_RiseHeadForSeconds { static constexpr ::std::uintptr_t rva = 0xD511F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RiseHeadForSeconds"; using Fn = Fn_RiseHeadForSeconds; };
    ::System::Collections::IEnumerator* RiseHeadForSeconds(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_RISEHEADFORSECONDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_RISEHEADFORSECONDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayAnimSeq = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayAnimSeq { static constexpr ::std::uintptr_t rva = 0xD511FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayAnimSeq"; using Fn = Fn_PlayAnimSeq; };
    ::System::Void PlayAnimSeq(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_PLAYANIMSEQ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_PLAYANIMSEQ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FDHNENGOLKK = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_FDHNENGOLKK { static constexpr ::std::uintptr_t rva = 0xD5121C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDHNENGOLKK"; using Fn = Fn_FDHNENGOLKK; };
    ::System::Collections::IEnumerator* FDHNENGOLKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_FDHNENGOLKK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_FDHNENGOLKK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKBGMGMKGFM = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_JKBGMGMKGFM { static constexpr ::std::uintptr_t rva = 0xD512240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKBGMGMKGFM"; using Fn = Fn_JKBGMGMKGFM; };
    ::System::Collections::IEnumerator* JKBGMGMKGFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_JKBGMGMKGFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_JKBGMGMKGFM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FEFBNIIHCGJ = ::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_FEFBNIIHCGJ { static constexpr ::std::uintptr_t rva = 0xD5122E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEFBNIIHCGJ"; using Fn = Fn_FEFBNIIHCGJ; };
    ::System::Collections::IEnumerator* FEFBNIIHCGJ(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_FEFBNIIHCGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_FEFBNIIHCGJ_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableNeckIK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableNeckIK { static constexpr ::std::uintptr_t rva = 0xD5123A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNeckIK"; using Fn = Fn_EnableNeckIK; };
    ::System::Void EnableNeckIK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_ENABLENECKIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_ENABLENECKIK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD5123F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xD5124D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD512650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xD512720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJNDJJCBFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PNJNDJJCBFA { static constexpr ::std::uintptr_t rva = 0xD5127E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PNJNDJJCBFA"; using Fn = Fn_PNJNDJJCBFA; };
    ::System::Void PNJNDJJCBFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_PNJNDJJCBFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_PNJNDJJCBFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJMIIFNBCAJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJMIIFNBCAJ { static constexpr ::std::uintptr_t rva = 0xD514150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJMIIFNBCAJ"; using Fn = Fn_PJMIIFNBCAJ; };
    ::System::Void PJMIIFNBCAJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_PJMIIFNBCAJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_PJMIIFNBCAJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBBDHDHNMJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBBDHDHNMJD { static constexpr ::std::uintptr_t rva = 0xD512850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBBDHDHNMJD"; using Fn = Fn_OBBDHDHNMJD; };
    ::System::Void OBBDHDHNMJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_OBBDHDHNMJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_OBBDHDHNMJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DOAIADLNJFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DOAIADLNJFE { static constexpr ::std::uintptr_t rva = 0xD5133C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOAIADLNJFE"; using Fn = Fn_DOAIADLNJFE; };
    ::System::Void DOAIADLNJFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_DOAIADLNJFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_DOAIADLNJFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xD5145E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NNEGLKFCMNE = ::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NNEGLKFCMNE { static constexpr ::std::uintptr_t rva = 0xD514510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NNEGLKFCMNE"; using Fn = Fn_NNEGLKFCMNE; };
    ::System::Single NNEGLKFCMNE(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_NNEGLKFCMNE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_NNEGLKFCMNE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_StartPetting = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_StartPetting { static constexpr ::std::uintptr_t rva = 0xD5146D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartPetting"; using Fn = Fn_StartPetting; };
    ::System::Void StartPetting(::UnityEngine::Vector3 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BABYHIPPLENCONTROLLER_STARTPETTING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BABYHIPPLENCONTROLLER_STARTPETTING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BabyHipplenController) == 0xF8, "BabyHipplenController size mismatch");
static_assert(offsetof(BabyHipplenController, AttentionTrans) == 0x18, "BabyHipplenController.AttentionTrans offset mismatch");
static_assert(offsetof(BabyHipplenController, MoveTrans) == 0x20, "BabyHipplenController.MoveTrans offset mismatch");
static_assert(offsetof(BabyHipplenController, LookAtTrans) == 0x28, "BabyHipplenController.LookAtTrans offset mismatch");
static_assert(offsetof(BabyHipplenController, LookAtTargetTransform) == 0x30, "BabyHipplenController.LookAtTargetTransform offset mismatch");
static_assert(offsetof(BabyHipplenController, NeckIKTargetTrans) == 0x38, "BabyHipplenController.NeckIKTargetTrans offset mismatch");
static_assert(offsetof(BabyHipplenController, NeckIKTargetTransDefault) == 0x40, "BabyHipplenController.NeckIKTargetTransDefault offset mismatch");
static_assert(offsetof(BabyHipplenController, RiseHeadTrans) == 0x48, "BabyHipplenController.RiseHeadTrans offset mismatch");
static_assert(offsetof(BabyHipplenController, ArtTrans) == 0x50, "BabyHipplenController.ArtTrans offset mismatch");
static_assert(offsetof(BabyHipplenController, HeadTrans) == 0x58, "BabyHipplenController.HeadTrans offset mismatch");
static_assert(offsetof(BabyHipplenController, NeckRootTrans) == 0x60, "BabyHipplenController.NeckRootTrans offset mismatch");
static_assert(offsetof(BabyHipplenController, NeckIK) == 0x68, "BabyHipplenController.NeckIK offset mismatch");
static_assert(offsetof(BabyHipplenController, LookAtIK) == 0x70, "BabyHipplenController.LookAtIK offset mismatch");
static_assert(offsetof(BabyHipplenController, lookAtLerpSpd) == 0x78, "BabyHipplenController.lookAtLerpSpd offset mismatch");
static_assert(offsetof(BabyHipplenController, lookAtPointDist) == 0x7C, "BabyHipplenController.lookAtPointDist offset mismatch");
static_assert(offsetof(BabyHipplenController, NeckIKEnabled) == 0x80, "BabyHipplenController.NeckIKEnabled offset mismatch");
static_assert(offsetof(BabyHipplenController, neckAngleRestraint) == 0x84, "BabyHipplenController.neckAngleRestraint offset mismatch");
static_assert(offsetof(BabyHipplenController, neckDeltaHeightRangeSmall) == 0x88, "BabyHipplenController.neckDeltaHeightRangeSmall offset mismatch");
static_assert(offsetof(BabyHipplenController, neckDeltaHeightRangeBig) == 0x90, "BabyHipplenController.neckDeltaHeightRangeBig offset mismatch");
static_assert(offsetof(BabyHipplenController, neckIKLerpSpd) == 0x98, "BabyHipplenController.neckIKLerpSpd offset mismatch");
static_assert(offsetof(BabyHipplenController, minNeckDist) == 0x9C, "BabyHipplenController.minNeckDist offset mismatch");
static_assert(offsetof(BabyHipplenController, maxNeckDist) == 0xA0, "BabyHipplenController.maxNeckDist offset mismatch");
static_assert(offsetof(BabyHipplenController, isMoveEnabled) == 0xA4, "BabyHipplenController.isMoveEnabled offset mismatch");
static_assert(offsetof(BabyHipplenController, isRun) == 0xA5, "BabyHipplenController.isRun offset mismatch");
static_assert(offsetof(BabyHipplenController, moveSpdMax) == 0xA8, "BabyHipplenController.moveSpdMax offset mismatch");
static_assert(offsetof(BabyHipplenController, runSpdMult) == 0xAC, "BabyHipplenController.runSpdMult offset mismatch");
static_assert(offsetof(BabyHipplenController, moveAcc) == 0xB0, "BabyHipplenController.moveAcc offset mismatch");
static_assert(offsetof(BabyHipplenController, steerSpdMax) == 0xB4, "BabyHipplenController.steerSpdMax offset mismatch");
static_assert(offsetof(BabyHipplenController, steerAcc) == 0xB8, "BabyHipplenController.steerAcc offset mismatch");
static_assert(offsetof(BabyHipplenController, BIABGGPFEBH) == 0xC0, "BabyHipplenController.BIABGGPFEBH offset mismatch");
static_assert(offsetof(BabyHipplenController, LCJODBLMEOG) == 0xC8, "BabyHipplenController.LCJODBLMEOG offset mismatch");
static_assert(offsetof(BabyHipplenController, DGOLMMAONAI) == 0xD0, "BabyHipplenController.DGOLMMAONAI offset mismatch");
static_assert(offsetof(BabyHipplenController, CCKNADPGAEM) == 0xD8, "BabyHipplenController.CCKNADPGAEM offset mismatch");
static_assert(offsetof(BabyHipplenController, LCCCAFILOBI) == 0xE0, "BabyHipplenController.LCCCAFILOBI offset mismatch");
static_assert(offsetof(BabyHipplenController, AAOMOCADIHD) == 0xE4, "BabyHipplenController.AAOMOCADIHD offset mismatch");
static_assert(offsetof(BabyHipplenController, ACPEGNAPPNL) == 0xEC, "BabyHipplenController.ACPEGNAPPNL offset mismatch");
static_assert(offsetof(BabyHipplenController, CDEOPAHKDLL) == 0xF0, "BabyHipplenController.CDEOPAHKDLL offset mismatch");
UNITYSDK_DIAG_POP
