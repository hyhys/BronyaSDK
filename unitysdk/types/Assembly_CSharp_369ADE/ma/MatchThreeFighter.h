#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MatchThreeFighterState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_CTOR_OFFSET UNITYSDK_OFFSET(0xE89EA60)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_CCTOR_OFFSET UNITYSDK_OFFSET(0xE89EAE0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETEMO_OFFSET UNITYSDK_OFFSET(0xE89D8E0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETBODYMATERIAL_OFFSET UNITYSDK_OFFSET(0xE89D960)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETFACEMATERIAL_OFFSET UNITYSDK_OFFSET(0xE89DA10)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETSCALE_OFFSET UNITYSDK_OFFSET(0xE89DAC0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_STARTBATTLESHOW_OFFSET UNITYSDK_OFFSET(0xE89DF10)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_STARTLOOKAT_OFFSET UNITYSDK_OFFSET(0xE89DFB0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_RESET_OFFSET UNITYSDK_OFFSET(0xE89E000)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xE89E270)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE89E5E0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OKKLKOPEAKF_OFFSET UNITYSDK_OFFSET(0xE89E330)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_HAOBJNHJFGM_OFFSET UNITYSDK_OFFSET(0xE89E630)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_AIDDEAPAOPB_OFFSET UNITYSDK_OFFSET(0xE89E3C0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OLPNKKFNHOE_OFFSET UNITYSDK_OFFSET(0xE89DE00)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_PIHKJEDFHPO_OFFSET UNITYSDK_OFFSET(0xE89DEB0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OLNAEGKOEPK_OFFSET UNITYSDK_OFFSET(0xE89DD80)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_NDOGFBHIFLM_OFFSET UNITYSDK_OFFSET(0xE89E1E0)
#define RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_BJGILJPLBCG_OFFSET UNITYSDK_OFFSET(0xE89E980)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MatchThreeFighter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80130u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_State = 0x18u;
    static constexpr ::std::size_t kField_MoveToBornAlpha = 0x1Cu;
    static constexpr ::std::size_t kField_FaceToBornAlpha = 0x20u;
    static constexpr ::std::size_t kField_TargetToNormalScaleAlpha = 0x24u;
    static constexpr ::std::size_t kField_CharacterAtlasFace = 0x28u;
    static constexpr ::std::size_t kField_FaceRenderer = 0x30u;
    static constexpr ::std::size_t kField_BodyRenderer = 0x38u;
    static constexpr ::std::size_t kField_ArtMotion = 0x40u;
    static constexpr ::std::size_t kField_DeployPoint = 0x48u;
    static constexpr ::std::size_t kField_ScaleChangeCurve = 0x50u;
    static constexpr ::std::size_t kField_BlowUpAnimation = 0x58u;
    static constexpr ::std::size_t kField_ArtAnimator = 0x60u;
    static constexpr ::std::size_t kField_LookAtIK = 0x68u;
    static constexpr ::std::size_t kField_TargetScale = 0x70u;
    static constexpr ::std::size_t kField_Glow = 0x78u;
    static constexpr ::std::size_t kField_IOHCHCCBMDH = 0x80u;
    static constexpr ::std::size_t kField_PHIBKEPIHGC = 0x84u;
    static constexpr ::std::size_t kField_KIJJJDNMFIA = 0x88u;
    static constexpr ::std::size_t kField_DOFLPLKDHJJ = 0x8Cu;
    static constexpr ::std::size_t kField_MBCFNFILJBH = 0x90u;
    static constexpr ::std::size_t kField_NHNJKCPPLBA = 0x98u;
    static constexpr ::std::size_t kField_MAKGPNKGLFH = 0xA0u;
    static constexpr ::std::uint32_t kStatic_GAOPHHCMAEE = 0xFC50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89EA60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE89EAE0u;
    static constexpr ::std::uintptr_t kRva_SetEmo = 0xE89D8E0u;
    static constexpr ::std::uintptr_t kRva_SetBodyMaterial = 0xE89D960u;
    static constexpr ::std::uintptr_t kRva_SetFaceMaterial = 0xE89DA10u;
    static constexpr ::std::uintptr_t kRva_SetScale = 0xE89DAC0u;
    static constexpr ::std::uintptr_t kRva_StartBattleShow = 0xE89DF10u;
    static constexpr ::std::uintptr_t kRva_StartLookAt = 0xE89DFB0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xE89E000u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE89E270u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE89E5E0u;
    static constexpr ::std::uintptr_t kRva_OKKLKOPEAKF = 0xE89E330u;
    static constexpr ::std::uintptr_t kRva_HAOBJNHJFGM = 0xE89E630u;
    static constexpr ::std::uintptr_t kRva_AIDDEAPAOPB = 0xE89E3C0u;
    static constexpr ::std::uintptr_t kRva_OLPNKKFNHOE = 0xE89DE00u;
    static constexpr ::std::uintptr_t kRva_PIHKJEDFHPO = 0xE89DEB0u;
    static constexpr ::std::uintptr_t kRva_OLNAEGKOEPK = 0xE89DD80u;
    static constexpr ::std::uintptr_t kRva_NDOGFBHIFLM = 0xE89E1E0u;
    static constexpr ::std::uintptr_t kRva_BJGILJPLBCG = 0xE89E980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeFighter_TypeDefinitionIndex = 80130u;
#pragma pack(push, 1)
class MatchThreeFighter : public ::UnityEngine::MonoBehaviour {
public:
    using BKILIDKENHA = ::RPG::Client::LittleGame::MatchThreeFighter__BKILIDKENHA;
    ::RPG::Client::LittleGame::MatchThreeFighterState State; // 0x18
    ::System::Single MoveToBornAlpha; // 0x1C
    ::System::Single FaceToBornAlpha; // 0x20
    ::System::Single TargetToNormalScaleAlpha; // 0x24
    ::RPG::Client::CharacterAtlasFace* CharacterAtlasFace; // 0x28
    ::UnityEngine::Renderer* FaceRenderer; // 0x30
    ::UnityEngine::Renderer* BodyRenderer; // 0x38
    ::UnityEngine::Transform* ArtMotion; // 0x40
    ::UnityEngine::Transform* DeployPoint; // 0x48
    ::UnityEngine::AnimationCurve* ScaleChangeCurve; // 0x50
    ::UnityEngine::Animation* BlowUpAnimation; // 0x58
    ::UnityEngine::Animator* ArtAnimator; // 0x60
    ::RPG::Client::LookAtIK* LookAtIK; // 0x68
    ::System::Single TargetScale; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::UnityEngine::Transform* Glow; // 0x78
    ::System::Int32 IOHCHCCBMDH; // 0x80
    ::System::Int32 PHIBKEPIHGC; // 0x84
    ::System::Int32 KIJJJDNMFIA; // 0x88
    ::System::Int32 DOFLPLKDHJJ; // 0x8C
    ::System::Boolean MBCFNFILJBH; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::UnityEngine::Transform* NHNJKCPPLBA; // 0x98
    ::RPG::Client::LittleGame::MatchThreeFighter__BKILIDKENHA* MAKGPNKGLFH; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_GAOPHHCMAEE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MatchThreeFighter_TypeDefinitionIndex, 0xFC50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE89EAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetEmo = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetEmo { static constexpr ::std::uintptr_t rva = 0xE89D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEmo"; using Fn = Fn_SetEmo; };
    ::System::Void SetEmo(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETEMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETEMO_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetBodyMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetBodyMaterial { static constexpr ::std::uintptr_t rva = 0xE89D960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBodyMaterial"; using Fn = Fn_SetBodyMaterial; };
    ::System::Void SetBodyMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETBODYMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETBODYMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFaceMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetFaceMaterial { static constexpr ::std::uintptr_t rva = 0xE89DA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFaceMaterial"; using Fn = Fn_SetFaceMaterial; };
    ::System::Void SetFaceMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETFACEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETFACEMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetScale = ::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetScale { static constexpr ::std::uintptr_t rva = 0xE89DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetScale"; using Fn = Fn_SetScale; };
    ::System::Void SetScale(::System::Single a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_SETSCALE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StartBattleShow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartBattleShow { static constexpr ::std::uintptr_t rva = 0xE89DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartBattleShow"; using Fn = Fn_StartBattleShow; };
    ::System::Void StartBattleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_STARTBATTLESHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_STARTBATTLESHOW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartLookAt = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_StartLookAt { static constexpr ::std::uintptr_t rva = 0xE89DFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartLookAt"; using Fn = Fn_StartLookAt; };
    ::System::Void StartLookAt(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_STARTLOOKAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_STARTLOOKAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xE89E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE89E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE89E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKKLKOPEAKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKKLKOPEAKF { static constexpr ::std::uintptr_t rva = 0xE89E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKKLKOPEAKF"; using Fn = Fn_OKKLKOPEAKF; };
    ::System::Void OKKLKOPEAKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OKKLKOPEAKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OKKLKOPEAKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAOBJNHJFGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAOBJNHJFGM { static constexpr ::std::uintptr_t rva = 0xE89E630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAOBJNHJFGM"; using Fn = Fn_HAOBJNHJFGM; };
    ::System::Void HAOBJNHJFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_HAOBJNHJFGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_HAOBJNHJFGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AIDDEAPAOPB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIDDEAPAOPB { static constexpr ::std::uintptr_t rva = 0xE89E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIDDEAPAOPB"; using Fn = Fn_AIDDEAPAOPB; };
    ::System::Void AIDDEAPAOPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_AIDDEAPAOPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_AIDDEAPAOPB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLPNKKFNHOE = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OLPNKKFNHOE { static constexpr ::std::uintptr_t rva = 0xE89DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLPNKKFNHOE"; using Fn = Fn_OLPNKKFNHOE; };
    ::System::Single OLPNKKFNHOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OLPNKKFNHOE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OLPNKKFNHOE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PIHKJEDFHPO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_PIHKJEDFHPO { static constexpr ::std::uintptr_t rva = 0xE89DEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIHKJEDFHPO"; using Fn = Fn_PIHKJEDFHPO; };
    ::System::Void PIHKJEDFHPO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_PIHKJEDFHPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_PIHKJEDFHPO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLNAEGKOEPK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OLNAEGKOEPK { static constexpr ::std::uintptr_t rva = 0xE89DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLNAEGKOEPK"; using Fn = Fn_OLNAEGKOEPK; };
    ::System::Void OLNAEGKOEPK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OLNAEGKOEPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_OLNAEGKOEPK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NDOGFBHIFLM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NDOGFBHIFLM { static constexpr ::std::uintptr_t rva = 0xE89E1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDOGFBHIFLM"; using Fn = Fn_NDOGFBHIFLM; };
    ::System::Void NDOGFBHIFLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_NDOGFBHIFLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_NDOGFBHIFLM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJGILJPLBCG = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_BJGILJPLBCG { static constexpr ::std::uintptr_t rva = 0xE89E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGILJPLBCG"; using Fn = Fn_BJGILJPLBCG; };
    ::System::Single BJGILJPLBCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_BJGILJPLBCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MATCHTHREEFIGHTER_BJGILJPLBCG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeFighter) == 0xA8, "MatchThreeFighter size mismatch");
static_assert(offsetof(MatchThreeFighter, State) == 0x18, "MatchThreeFighter.State offset mismatch");
static_assert(offsetof(MatchThreeFighter, MoveToBornAlpha) == 0x1C, "MatchThreeFighter.MoveToBornAlpha offset mismatch");
static_assert(offsetof(MatchThreeFighter, FaceToBornAlpha) == 0x20, "MatchThreeFighter.FaceToBornAlpha offset mismatch");
static_assert(offsetof(MatchThreeFighter, TargetToNormalScaleAlpha) == 0x24, "MatchThreeFighter.TargetToNormalScaleAlpha offset mismatch");
static_assert(offsetof(MatchThreeFighter, CharacterAtlasFace) == 0x28, "MatchThreeFighter.CharacterAtlasFace offset mismatch");
static_assert(offsetof(MatchThreeFighter, FaceRenderer) == 0x30, "MatchThreeFighter.FaceRenderer offset mismatch");
static_assert(offsetof(MatchThreeFighter, BodyRenderer) == 0x38, "MatchThreeFighter.BodyRenderer offset mismatch");
static_assert(offsetof(MatchThreeFighter, ArtMotion) == 0x40, "MatchThreeFighter.ArtMotion offset mismatch");
static_assert(offsetof(MatchThreeFighter, DeployPoint) == 0x48, "MatchThreeFighter.DeployPoint offset mismatch");
static_assert(offsetof(MatchThreeFighter, ScaleChangeCurve) == 0x50, "MatchThreeFighter.ScaleChangeCurve offset mismatch");
static_assert(offsetof(MatchThreeFighter, BlowUpAnimation) == 0x58, "MatchThreeFighter.BlowUpAnimation offset mismatch");
static_assert(offsetof(MatchThreeFighter, ArtAnimator) == 0x60, "MatchThreeFighter.ArtAnimator offset mismatch");
static_assert(offsetof(MatchThreeFighter, LookAtIK) == 0x68, "MatchThreeFighter.LookAtIK offset mismatch");
static_assert(offsetof(MatchThreeFighter, TargetScale) == 0x70, "MatchThreeFighter.TargetScale offset mismatch");
static_assert(offsetof(MatchThreeFighter, Glow) == 0x78, "MatchThreeFighter.Glow offset mismatch");
static_assert(offsetof(MatchThreeFighter, IOHCHCCBMDH) == 0x80, "MatchThreeFighter.IOHCHCCBMDH offset mismatch");
static_assert(offsetof(MatchThreeFighter, PHIBKEPIHGC) == 0x84, "MatchThreeFighter.PHIBKEPIHGC offset mismatch");
static_assert(offsetof(MatchThreeFighter, KIJJJDNMFIA) == 0x88, "MatchThreeFighter.KIJJJDNMFIA offset mismatch");
static_assert(offsetof(MatchThreeFighter, DOFLPLKDHJJ) == 0x8C, "MatchThreeFighter.DOFLPLKDHJJ offset mismatch");
static_assert(offsetof(MatchThreeFighter, MBCFNFILJBH) == 0x90, "MatchThreeFighter.MBCFNFILJBH offset mismatch");
static_assert(offsetof(MatchThreeFighter, NHNJKCPPLBA) == 0x98, "MatchThreeFighter.NHNJKCPPLBA offset mismatch");
static_assert(offsetof(MatchThreeFighter, MAKGPNKGLFH) == 0xA0, "MatchThreeFighter.MAKGPNKGLFH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
