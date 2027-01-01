#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GravityBallBallController__BallState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_PhysicsModule_4E7323/ContactPoint.h"

#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF106A30)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xF104810)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF104AB0)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF104C10)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_FIXEDUPDATE_OFFSET UNITYSDK_OFFSET(0xF104CE0)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_PPCBBOCNMJK_OFFSET UNITYSDK_OFFSET(0xF104D40)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_LOLDJAOBNGI_OFFSET UNITYSDK_OFFSET(0xF105590)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_HDEOKBGOPDN_OFFSET UNITYSDK_OFFSET(0xF104DE0)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONBALLAPPEAR_OFFSET UNITYSDK_OFFSET(0xF1056D0)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONBALLOUTOFPUZZLE_OFFSET UNITYSDK_OFFSET(0xF105840)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_RESETDSTTARGET_OFFSET UNITYSDK_OFFSET(0xF1059C0)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_GETBLLSTATE_OFFSET UNITYSDK_OFFSET(0xF105A50)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_SETGRAVITYAFFECT_OFFSET UNITYSDK_OFFSET(0xF105A90)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0xF105AE0)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONEXIT_OFFSET UNITYSDK_OFFSET(0xF1061B0)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONSTAY_OFFSET UNITYSDK_OFFSET(0xF106260)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_JFCHIOOBIMM_OFFSET UNITYSDK_OFFSET(0xF106740)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_JIPBMFAAGPF_OFFSET UNITYSDK_OFFSET(0xF105F30)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_OOEIHDIDOHB_OFFSET UNITYSDK_OFFSET(0xF106810)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AMJHJEKMFBH_OFFSET UNITYSDK_OFFSET(0xF105160)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AKHFGFKOHNE_OFFSET UNITYSDK_OFFSET(0xF105D70)
#define RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF1068E0)

namespace RPG::Client::Prop {
namespace offsets {
struct GravityBallBallController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83228u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PANDMEPOLJP = 0x18u;
    static constexpr ::std::size_t kField_ICMGAIJCGBI = 0x20u;
    static constexpr ::std::size_t kField_BLDNGENJNEL = 0x28u;
    static constexpr ::std::size_t kField_LPEEFIFKNFH = 0x2Cu;
    static constexpr ::std::size_t kField_NACCCMEJFHI = 0x30u;
    static constexpr ::std::size_t kField_G = 0x34u;
    static constexpr ::std::size_t kField_DragAffectVelocity = 0x40u;
    static constexpr ::std::size_t kField_DragTime = 0x44u;
    static constexpr ::std::size_t kField_DragAcceleration = 0x48u;
    static constexpr ::std::size_t kField_ReachDistanceEpsilon = 0x4Cu;
    static constexpr ::std::size_t kField_DragInPuzzle = 0x50u;
    static constexpr ::std::size_t kField_DragOutOfPuzzle = 0x54u;
    static constexpr ::std::size_t kField_AngleDragInPuzzle = 0x58u;
    static constexpr ::std::size_t kField_AngleDragOutOfPuzzle = 0x5Cu;
    static constexpr ::std::size_t kField_EffectStayTime = 0x60u;
    static constexpr ::std::size_t kField_BallHitAudioThresholdLowerLimit = 0x64u;
    static constexpr ::std::size_t kField_BallHitAudioThresholdUpperLimit = 0x68u;
    static constexpr ::std::size_t kField_BallRollAudioThresholdLowerLimit = 0x6Cu;
    static constexpr ::std::size_t kField_BallRollAudioThresholdUpperLimit = 0x70u;
    static constexpr ::std::size_t kField_MEGKBJCPBAG = 0x78u;
    static constexpr ::std::size_t kField_LPNDGOJBCCC = 0x80u;
    static constexpr ::std::size_t kField_HHAILANFBED = 0x81u;
    static constexpr ::std::size_t kField_AMOJOCPHCFJ = 0x88u;
    static constexpr ::std::size_t kField_FMIKOFLIGIN = 0x90u;
    static constexpr ::std::size_t kField_OLJCOAMKGNH = 0x94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF106A30u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF104810u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF104AB0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF104C10u;
    static constexpr ::std::uintptr_t kRva_FixedUpdate = 0xF104CE0u;
    static constexpr ::std::uintptr_t kRva_PPCBBOCNMJK = 0xF104D40u;
    static constexpr ::std::uintptr_t kRva_LOLDJAOBNGI = 0xF105590u;
    static constexpr ::std::uintptr_t kRva_HDEOKBGOPDN = 0xF104DE0u;
    static constexpr ::std::uintptr_t kRva_OnBallAppear = 0xF1056D0u;
    static constexpr ::std::uintptr_t kRva_OnBallOutofPuzzle = 0xF105840u;
    static constexpr ::std::uintptr_t kRva_ResetDstTarget = 0xF1059C0u;
    static constexpr ::std::uintptr_t kRva_GetBllState = 0xF105A50u;
    static constexpr ::std::uintptr_t kRva_SetGravityAffect = 0xF105A90u;
    static constexpr ::std::uintptr_t kRva_OnCollisionEnter = 0xF105AE0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionExit = 0xF1061B0u;
    static constexpr ::std::uintptr_t kRva_OnCollisionStay = 0xF106260u;
    static constexpr ::std::uintptr_t kRva_JFCHIOOBIMM = 0xF106740u;
    static constexpr ::std::uintptr_t kRva_JIPBMFAAGPF = 0xF105F30u;
    static constexpr ::std::uintptr_t kRva_OOEIHDIDOHB = 0xF106810u;
    static constexpr ::std::uintptr_t kRva_AMJHJEKMFBH = 0xF105160u;
    static constexpr ::std::uintptr_t kRva_AKHFGFKOHNE = 0xF105D70u;
    static constexpr ::std::uintptr_t kRva_m_OnExit = 0xF1068E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GravityBallBallController_TypeDefinitionIndex = 83228u;
#pragma pack(push, 1)
class GravityBallBallController : public ::UnityEngine::MonoBehaviour {
public:
    using ACLFAIBEJAF = ::RPG::Client::Prop::GravityBallBallController__ACLFAIBEJAF;
    using BallState = ::RPG::Client::Prop::GravityBallBallController__BallState;
    ::UnityEngine::Rigidbody* PANDMEPOLJP; // 0x18
    ::UnityEngine::Transform* ICMGAIJCGBI; // 0x20
    ::RPG::Client::Prop::GravityBallBallController__BallState BLDNGENJNEL; // 0x28
    ::System::Single LPEEFIFKNFH; // 0x2C
    ::System::Single NACCCMEJFHI; // 0x30
    ::UnityEngine::Vector3 G; // 0x34
    ::System::Single DragAffectVelocity; // 0x40
    ::System::Single DragTime; // 0x44
    ::System::Single DragAcceleration; // 0x48
    ::System::Single ReachDistanceEpsilon; // 0x4C
    ::System::Single DragInPuzzle; // 0x50
    ::System::Single DragOutOfPuzzle; // 0x54
    ::System::Single AngleDragInPuzzle; // 0x58
    ::System::Single AngleDragOutOfPuzzle; // 0x5C
    ::System::Single EffectStayTime; // 0x60
    ::System::Single BallHitAudioThresholdLowerLimit; // 0x64
    ::System::Single BallHitAudioThresholdUpperLimit; // 0x68
    ::System::Single BallRollAudioThresholdLowerLimit; // 0x6C
    ::System::Single BallRollAudioThresholdUpperLimit; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::RPG::Client::Prop::GravityBallBallController__ACLFAIBEJAF* MEGKBJCPBAG; // 0x78
    ::System::Boolean LPNDGOJBCCC; // 0x80
    ::System::Boolean HHAILANFBED; // 0x81
    ::std::uint8_t _pad_0x82[0x6];
    ::Il2CppDictionary<::UnityEngine::Collider*, ::Il2CppArray<::UnityEngine::ContactPoint>*>* AMOJOCPHCFJ; // 0x88
    ::System::Single FMIKOFLIGIN; // 0x90
    ::System::Boolean OLJCOAMKGNH; // 0x94
    ::std::uint8_t _tail_pad_0x95[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF106A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF104810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF104AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF104C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FixedUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FixedUpdate { static constexpr ::std::uintptr_t rva = 0xF104CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FixedUpdate"; using Fn = Fn_FixedUpdate; };
    ::System::Void FixedUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_FIXEDUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_FIXEDUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPCBBOCNMJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPCBBOCNMJK { static constexpr ::std::uintptr_t rva = 0xF104D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPCBBOCNMJK"; using Fn = Fn_PPCBBOCNMJK; };
    ::System::Void PPCBBOCNMJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_PPCBBOCNMJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_PPCBBOCNMJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOLDJAOBNGI = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LOLDJAOBNGI { static constexpr ::std::uintptr_t rva = 0xF105590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOLDJAOBNGI"; using Fn = Fn_LOLDJAOBNGI; };
    ::UnityEngine::Vector3 LOLDJAOBNGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_LOLDJAOBNGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_LOLDJAOBNGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HDEOKBGOPDN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HDEOKBGOPDN { static constexpr ::std::uintptr_t rva = 0xF104DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDEOKBGOPDN"; using Fn = Fn_HDEOKBGOPDN; };
    ::System::Void HDEOKBGOPDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_HDEOKBGOPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_HDEOKBGOPDN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBallAppear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBallAppear { static constexpr ::std::uintptr_t rva = 0xF1056D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBallAppear"; using Fn = Fn_OnBallAppear; };
    ::System::Void OnBallAppear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONBALLAPPEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONBALLAPPEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBallOutofPuzzle = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OnBallOutofPuzzle { static constexpr ::std::uintptr_t rva = 0xF105840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBallOutofPuzzle"; using Fn = Fn_OnBallOutofPuzzle; };
    ::System::Void OnBallOutofPuzzle(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONBALLOUTOFPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONBALLOUTOFPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetDstTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetDstTarget { static constexpr ::std::uintptr_t rva = 0xF1059C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetDstTarget"; using Fn = Fn_ResetDstTarget; };
    ::System::Void ResetDstTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_RESETDSTTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_RESETDSTTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBllState = ::RPG::Client::Prop::GravityBallBallController__BallState (*)(void*, const ::MethodInfo*);
    struct Hook_GetBllState { static constexpr ::std::uintptr_t rva = 0xF105A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBllState"; using Fn = Fn_GetBllState; };
    ::RPG::Client::Prop::GravityBallBallController__BallState GetBllState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_GETBLLSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Prop::GravityBallBallController__BallState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_GETBLLSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGravityAffect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGravityAffect { static constexpr ::std::uintptr_t rva = 0xF105A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGravityAffect"; using Fn = Fn_SetGravityAffect; };
    ::System::Void SetGravityAffect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_SETGRAVITYAFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_SETGRAVITYAFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionEnter = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionEnter { static constexpr ::std::uintptr_t rva = 0xF105AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionEnter"; using Fn = Fn_OnCollisionEnter; };
    ::System::Void OnCollisionEnter(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionExit = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionExit { static constexpr ::std::uintptr_t rva = 0xF1061B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionExit"; using Fn = Fn_OnCollisionExit; };
    ::System::Void OnCollisionExit(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCollisionStay = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_OnCollisionStay { static constexpr ::std::uintptr_t rva = 0xF106260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnCollisionStay"; using Fn = Fn_OnCollisionStay; };
    ::System::Void OnCollisionStay(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONSTAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONCOLLISIONSTAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JFCHIOOBIMM = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JFCHIOOBIMM { static constexpr ::std::uintptr_t rva = 0xF106740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFCHIOOBIMM"; using Fn = Fn_JFCHIOOBIMM; };
    ::System::Single JFCHIOOBIMM(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_JFCHIOOBIMM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_JFCHIOOBIMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JIPBMFAAGPF = ::System::Void (*)(void*, ::UnityEngine::Collision*, ::UnityEngine::ContactPoint, const ::MethodInfo*);
    struct Hook_JIPBMFAAGPF { static constexpr ::std::uintptr_t rva = 0xF105F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIPBMFAAGPF"; using Fn = Fn_JIPBMFAAGPF; };
    ::System::Void JIPBMFAAGPF(::UnityEngine::Collision* a1, ::UnityEngine::ContactPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_JIPBMFAAGPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, ::UnityEngine::ContactPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_JIPBMFAAGPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOEIHDIDOHB = ::System::Single (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OOEIHDIDOHB { static constexpr ::std::uintptr_t rva = 0xF106810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOEIHDIDOHB"; using Fn = Fn_OOEIHDIDOHB; };
    ::System::Single OOEIHDIDOHB(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_OOEIHDIDOHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_OOEIHDIDOHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMJHJEKMFBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMJHJEKMFBH { static constexpr ::std::uintptr_t rva = 0xF105160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMJHJEKMFBH"; using Fn = Fn_AMJHJEKMFBH; };
    ::System::Void AMJHJEKMFBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AMJHJEKMFBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AMJHJEKMFBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKHFGFKOHNE = ::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*);
    struct Hook_AKHFGFKOHNE { static constexpr ::std::uintptr_t rva = 0xF105D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKHFGFKOHNE"; using Fn = Fn_AKHFGFKOHNE; };
    ::System::Void AKHFGFKOHNE(::UnityEngine::Collision* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AKHFGFKOHNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collision*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_AKHFGFKOHNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExit { static constexpr ::std::uintptr_t rva = 0xF1068E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExit"; using Fn = Fn_m_OnExit; };
    ::System::Void m_OnExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_GRAVITYBALLBALLCONTROLLER_ONEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GravityBallBallController) == 0x98, "GravityBallBallController size mismatch");
static_assert(offsetof(GravityBallBallController, PANDMEPOLJP) == 0x18, "GravityBallBallController.PANDMEPOLJP offset mismatch");
static_assert(offsetof(GravityBallBallController, ICMGAIJCGBI) == 0x20, "GravityBallBallController.ICMGAIJCGBI offset mismatch");
static_assert(offsetof(GravityBallBallController, BLDNGENJNEL) == 0x28, "GravityBallBallController.BLDNGENJNEL offset mismatch");
static_assert(offsetof(GravityBallBallController, LPEEFIFKNFH) == 0x2C, "GravityBallBallController.LPEEFIFKNFH offset mismatch");
static_assert(offsetof(GravityBallBallController, NACCCMEJFHI) == 0x30, "GravityBallBallController.NACCCMEJFHI offset mismatch");
static_assert(offsetof(GravityBallBallController, G) == 0x34, "GravityBallBallController.G offset mismatch");
static_assert(offsetof(GravityBallBallController, DragAffectVelocity) == 0x40, "GravityBallBallController.DragAffectVelocity offset mismatch");
static_assert(offsetof(GravityBallBallController, DragTime) == 0x44, "GravityBallBallController.DragTime offset mismatch");
static_assert(offsetof(GravityBallBallController, DragAcceleration) == 0x48, "GravityBallBallController.DragAcceleration offset mismatch");
static_assert(offsetof(GravityBallBallController, ReachDistanceEpsilon) == 0x4C, "GravityBallBallController.ReachDistanceEpsilon offset mismatch");
static_assert(offsetof(GravityBallBallController, DragInPuzzle) == 0x50, "GravityBallBallController.DragInPuzzle offset mismatch");
static_assert(offsetof(GravityBallBallController, DragOutOfPuzzle) == 0x54, "GravityBallBallController.DragOutOfPuzzle offset mismatch");
static_assert(offsetof(GravityBallBallController, AngleDragInPuzzle) == 0x58, "GravityBallBallController.AngleDragInPuzzle offset mismatch");
static_assert(offsetof(GravityBallBallController, AngleDragOutOfPuzzle) == 0x5C, "GravityBallBallController.AngleDragOutOfPuzzle offset mismatch");
static_assert(offsetof(GravityBallBallController, EffectStayTime) == 0x60, "GravityBallBallController.EffectStayTime offset mismatch");
static_assert(offsetof(GravityBallBallController, BallHitAudioThresholdLowerLimit) == 0x64, "GravityBallBallController.BallHitAudioThresholdLowerLimit offset mismatch");
static_assert(offsetof(GravityBallBallController, BallHitAudioThresholdUpperLimit) == 0x68, "GravityBallBallController.BallHitAudioThresholdUpperLimit offset mismatch");
static_assert(offsetof(GravityBallBallController, BallRollAudioThresholdLowerLimit) == 0x6C, "GravityBallBallController.BallRollAudioThresholdLowerLimit offset mismatch");
static_assert(offsetof(GravityBallBallController, BallRollAudioThresholdUpperLimit) == 0x70, "GravityBallBallController.BallRollAudioThresholdUpperLimit offset mismatch");
static_assert(offsetof(GravityBallBallController, MEGKBJCPBAG) == 0x78, "GravityBallBallController.MEGKBJCPBAG offset mismatch");
static_assert(offsetof(GravityBallBallController, LPNDGOJBCCC) == 0x80, "GravityBallBallController.LPNDGOJBCCC offset mismatch");
static_assert(offsetof(GravityBallBallController, HHAILANFBED) == 0x81, "GravityBallBallController.HHAILANFBED offset mismatch");
static_assert(offsetof(GravityBallBallController, AMOJOCPHCFJ) == 0x88, "GravityBallBallController.AMOJOCPHCFJ offset mismatch");
static_assert(offsetof(GravityBallBallController, FMIKOFLIGIN) == 0x90, "GravityBallBallController.FMIKOFLIGIN offset mismatch");
static_assert(offsetof(GravityBallBallController, OLJCOAMKGNH) == 0x94, "GravityBallBallController.OLJCOAMKGNH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
