#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FouRotateVoxelSimpleCameraCurveBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectCallbackParams.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/tr/TriggerEffectParamsRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE88E910)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_STARTCURVE_OFFSET UNITYSDK_OFFSET(0xE88D770)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_LHFANFKFCIF_OFFSET UNITYSDK_OFFSET(0xE88DD70)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_OBHAJMPIOIM_OFFSET UNITYSDK_OFFSET(0xE88DE00)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_JMFPPJIMHEC_OFFSET UNITYSDK_OFFSET(0xE88DF80)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_GET_CURRCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xE88E830)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_NJEMMPBPKON_OFFSET UNITYSDK_OFFSET(0xE88E790)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_GMBPHENIPKN_OFFSET UNITYSDK_OFFSET(0xE88DA30)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_UPDATECAMERATRANSFORM_B_13_0_OFFSET UNITYSDK_OFFSET(0xE88E970)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelGameFinishCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80416u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DelayStartTime = 0x78u;
    static constexpr ::std::size_t kField_TargetOrthographicSize = 0x7Cu;
    static constexpr ::std::size_t kField_ZoomOutDuration = 0x80u;
    static constexpr ::std::size_t kField_ZoomOutCurve = 0x88u;
    static constexpr ::std::size_t kField_FocusAnimalDuration = 0x90u;
    static constexpr ::std::size_t kField_DelayFadeEffectTime = 0x94u;
    static constexpr ::std::size_t kField_DelayChangeAnimalColorTime = 0x98u;
    static constexpr ::std::size_t kField_ZoomInDuration = 0x9Cu;
    static constexpr ::std::size_t kField_ZoomInCurve = 0xA0u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0xA8u;
    static constexpr ::std::size_t kField_GLNMMIEPAIO = 0xACu;
    static constexpr ::std::size_t kField_FOKMMMMGIJI = 0xB0u;
    static constexpr ::std::size_t kField_MNAMIJEKLOC = 0xB4u;
    static constexpr ::std::size_t kField_OCIEOCEKBAO = 0xC0u;
    static constexpr ::std::size_t kField_BFBOGIJAKHG = 0xD0u;
    static constexpr ::std::size_t kField_FBBEBPOAMHP = 0xE0u;
    static constexpr ::std::size_t kField_EDPKNBLEGOD = 0xE8u;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0xF0u;
    static constexpr ::std::size_t kField_PCEGGLGLCEM = 0xF8u;
    static constexpr ::std::size_t kField_GDEIMGPKGML = 0xFCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE88E910u;
    static constexpr ::std::uintptr_t kRva_StartCurve = 0xE88D770u;
    static constexpr ::std::uintptr_t kRva_LHFANFKFCIF = 0xE88DD70u;
    static constexpr int kSlot_LHFANFKFCIF = 11;
    static constexpr ::std::uintptr_t kRva_OBHAJMPIOIM = 0xE88DE00u;
    static constexpr int kSlot_OBHAJMPIOIM = 12;
    static constexpr ::std::uintptr_t kRva_JMFPPJIMHEC = 0xE88DF80u;
    static constexpr int kSlot_JMFPPJIMHEC = 13;
    static constexpr ::std::uintptr_t kRva_get_CurrCameraPosition = 0xE88E830u;
    static constexpr int kSlot_get_CurrCameraPosition = 10;
    static constexpr ::std::uintptr_t kRva_NJEMMPBPKON = 0xE88E790u;
    static constexpr ::std::uintptr_t kRva_GMBPHENIPKN = 0xE88DA30u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateCameraTransform_b_u_13_0 = 0xE88E970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelGameFinishCurve_TypeDefinitionIndex = 80416u;
#pragma pack(push, 1)
class FourRotateVoxelGameFinishCurve : public ::RPG::Client::LittleGame::FourRotateVoxel::FouRotateVoxelSimpleCameraCurveBase {
public:
    ::System::Single DelayStartTime; // 0x78
    ::System::Single TargetOrthographicSize; // 0x7C
    ::System::Single ZoomOutDuration; // 0x80
    ::std::uint8_t _pad_0x84[0x4];
    ::UnityEngine::AnimationCurve* ZoomOutCurve; // 0x88
    ::System::Single FocusAnimalDuration; // 0x90
    ::System::Single DelayFadeEffectTime; // 0x94
    ::System::Single DelayChangeAnimalColorTime; // 0x98
    ::System::Single ZoomInDuration; // 0x9C
    ::UnityEngine::AnimationCurve* ZoomInCurve; // 0xA0
    ::System::Boolean INJJGMIGFFD; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Int32 GLNMMIEPAIO; // 0xAC
    ::System::Single FOKMMMMGIJI; // 0xB0
    ::UnityEngine::Vector3 MNAMIJEKLOC; // 0xB4
    ::UnityEngine::Vector3 OCIEOCEKBAO; // 0xC0
    ::std::uint8_t _pad_0xCC[0x4];
    ::RPG::Client::TriggerEffectParamsRef BFBOGIJAKHG; // 0xD0
    ::RPG::Client::MonoEffect* FBBEBPOAMHP; // 0xE0
    ::Cinemachine::CinemachineVirtualCamera* EDPKNBLEGOD; // 0xE8
    ::System::Action* BJLJAHMLKIO; // 0xF0
    ::System::Boolean PCEGGLGLCEM; // 0xF8
    ::std::uint8_t _pad_0xF9[0x3];
    ::UnityEngine::Vector3 GDEIMGPKGML; // 0xFC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE88E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCurve = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, ::PIJMKBDHLBH*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartCurve { static constexpr ::std::uintptr_t rva = 0xE88D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCurve"; using Fn = Fn_StartCurve; };
    ::System::Void StartCurve(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, ::PIJMKBDHLBH* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_STARTCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, ::PIJMKBDHLBH*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_STARTCURVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LHFANFKFCIF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHFANFKFCIF { static constexpr ::std::uintptr_t rva = 0xE88DD70u; static constexpr int slot = 11; static constexpr ::std::string_view name = "LHFANFKFCIF"; using Fn = Fn_LHFANFKFCIF; };
    ::System::Void LHFANFKFCIF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_LHFANFKFCIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_LHFANFKFCIF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LHFANFKFCIF() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_OBHAJMPIOIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBHAJMPIOIM { static constexpr ::std::uintptr_t rva = 0xE88DE00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OBHAJMPIOIM"; using Fn = Fn_OBHAJMPIOIM; };
    ::System::Void OBHAJMPIOIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_OBHAJMPIOIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_OBHAJMPIOIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OBHAJMPIOIM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JMFPPJIMHEC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JMFPPJIMHEC { static constexpr ::std::uintptr_t rva = 0xE88DF80u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JMFPPJIMHEC"; using Fn = Fn_JMFPPJIMHEC; };
    ::System::Void JMFPPJIMHEC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_JMFPPJIMHEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_JMFPPJIMHEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFPPJIMHEC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_get_CurrCameraPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrCameraPosition { static constexpr ::std::uintptr_t rva = 0xE88E830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_CurrCameraPosition"; using Fn = Fn_get_CurrCameraPosition; };
    ::UnityEngine::Vector3 get_CurrCameraPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_GET_CURRCAMERAPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_GET_CURRCAMERAPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector3 CallVirtual_get_CurrCameraPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector3>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NJEMMPBPKON = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_NJEMMPBPKON { static constexpr ::std::uintptr_t rva = 0xE88E790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJEMMPBPKON"; using Fn = Fn_NJEMMPBPKON; };
    ::System::Void NJEMMPBPKON(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_NJEMMPBPKON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_NJEMMPBPKON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMBPHENIPKN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMBPHENIPKN { static constexpr ::std::uintptr_t rva = 0xE88DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMBPHENIPKN"; using Fn = Fn_GMBPHENIPKN; };
    ::System::Void GMBPHENIPKN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_GMBPHENIPKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_GMBPHENIPKN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_UpdateCameraTransform_b_u_13_0 = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*);
    struct Hook_u_u_UpdateCameraTransform_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xE88E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateCameraTransform>b__13_0"; using Fn = Fn_u_u_UpdateCameraTransform_b_u_13_0; };
    ::System::Void u_u_UpdateCameraTransform_b_u_13_0(::RPG::Client::MonoEffect* a1, ::RPG::Client::TriggerEffectCallbackParams a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_UPDATECAMERATRANSFORM_B_13_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, ::RPG::Client::TriggerEffectCallbackParams, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELGAMEFINISHCURVE_UPDATECAMERATRANSFORM_B_13_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelGameFinishCurve) == 0x108, "FourRotateVoxelGameFinishCurve size mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, DelayStartTime) == 0x78, "FourRotateVoxelGameFinishCurve.DelayStartTime offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, TargetOrthographicSize) == 0x7C, "FourRotateVoxelGameFinishCurve.TargetOrthographicSize offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, ZoomOutDuration) == 0x80, "FourRotateVoxelGameFinishCurve.ZoomOutDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, ZoomOutCurve) == 0x88, "FourRotateVoxelGameFinishCurve.ZoomOutCurve offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, FocusAnimalDuration) == 0x90, "FourRotateVoxelGameFinishCurve.FocusAnimalDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, DelayFadeEffectTime) == 0x94, "FourRotateVoxelGameFinishCurve.DelayFadeEffectTime offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, DelayChangeAnimalColorTime) == 0x98, "FourRotateVoxelGameFinishCurve.DelayChangeAnimalColorTime offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, ZoomInDuration) == 0x9C, "FourRotateVoxelGameFinishCurve.ZoomInDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, ZoomInCurve) == 0xA0, "FourRotateVoxelGameFinishCurve.ZoomInCurve offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, INJJGMIGFFD) == 0xA8, "FourRotateVoxelGameFinishCurve.INJJGMIGFFD offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, GLNMMIEPAIO) == 0xAC, "FourRotateVoxelGameFinishCurve.GLNMMIEPAIO offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, FOKMMMMGIJI) == 0xB0, "FourRotateVoxelGameFinishCurve.FOKMMMMGIJI offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, MNAMIJEKLOC) == 0xB4, "FourRotateVoxelGameFinishCurve.MNAMIJEKLOC offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, OCIEOCEKBAO) == 0xC0, "FourRotateVoxelGameFinishCurve.OCIEOCEKBAO offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, BFBOGIJAKHG) == 0xD0, "FourRotateVoxelGameFinishCurve.BFBOGIJAKHG offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, FBBEBPOAMHP) == 0xE0, "FourRotateVoxelGameFinishCurve.FBBEBPOAMHP offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, EDPKNBLEGOD) == 0xE8, "FourRotateVoxelGameFinishCurve.EDPKNBLEGOD offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, BJLJAHMLKIO) == 0xF0, "FourRotateVoxelGameFinishCurve.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, PCEGGLGLCEM) == 0xF8, "FourRotateVoxelGameFinishCurve.PCEGGLGLCEM offset mismatch");
static_assert(offsetof(FourRotateVoxelGameFinishCurve, GDEIMGPKGML) == 0xFC, "FourRotateVoxelGameFinishCurve.GDEIMGPKGML offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
