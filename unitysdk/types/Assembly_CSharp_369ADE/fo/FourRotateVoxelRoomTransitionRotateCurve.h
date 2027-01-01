#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FouRotateVoxelSimpleCameraCurveBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_CTOR_OFFSET UNITYSDK_OFFSET(0xE89B3D0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_STARTCURVE_OFFSET UNITYSDK_OFFSET(0xE89A800)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_OBHAJMPIOIM_OFFSET UNITYSDK_OFFSET(0xE89B040)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_JMFPPJIMHEC_OFFSET UNITYSDK_OFFSET(0xE89B0A0)
#define RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_OKGFNKAMINH_OFFSET UNITYSDK_OFFSET(0xE89AD00)

namespace RPG::Client::LittleGame::FourRotateVoxel {
namespace offsets {
struct FourRotateVoxelRoomTransitionRotateCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80426u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateAngle = 0x78u;
    static constexpr ::std::size_t kField_UseGlobalRotateDuration = 0x7Cu;
    static constexpr ::std::size_t kField_LocalRotateDuration = 0x80u;
    static constexpr ::std::size_t kField_GlobalRotateDurationScale = 0x84u;
    static constexpr ::std::size_t kField_UseGlobalRotateCurve = 0x88u;
    static constexpr ::std::size_t kField_PreRotateResetPlayerVisual = 0x89u;
    static constexpr ::std::size_t kField_PreRotateApplyShadowRule = 0x8Au;
    static constexpr ::std::size_t kField_PreRotateSettleDelay = 0x8Cu;
    static constexpr ::std::size_t kField_PreRotateFixPlayerDepth = 0x90u;
    static constexpr ::std::size_t kField_PreRotateDepthToScreenOffset = 0x94u;
    static constexpr ::std::size_t kField_ExitOpenMaskProgress = 0x98u;
    static constexpr ::std::size_t kField_ExitFullMaskProgress = 0x9Cu;
    static constexpr ::std::size_t kField_ExitMaskFadeInDuration = 0xA0u;
    static constexpr ::std::size_t kField_ExitOpenLeadTime = 0xA4u;
    static constexpr ::std::size_t kField_RequireFullMaskBeforeTeleport = 0xA8u;
    static constexpr ::std::size_t kField_TeleportDelayAfterFullMask = 0xACu;
    static constexpr ::std::size_t kField_EnterCloseMaskProgress = 0xB0u;
    static constexpr ::std::size_t kField_EnterMaskFadeOutDuration = 0xB4u;
    static constexpr ::std::size_t kField_EnterCloseLeadTime = 0xB8u;
    static constexpr ::std::size_t kField_CurveTimeoutSeconds = 0xBCu;
    static constexpr ::std::size_t kField_CurveTimeoutBufferSeconds = 0xC0u;
    static constexpr ::std::size_t kField_ForceCloseMaskOnAbort = 0xC4u;
    static constexpr ::std::size_t kField_BJLJAHMLKIO = 0xC8u;
    static constexpr ::std::size_t kField_OPJFANBFDEJ = 0xD0u;
    static constexpr ::std::size_t kField_PLLHAANIOPC = 0xDCu;
    static constexpr ::std::size_t kField_ABDCCPNENMK = 0xE8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE89B3D0u;
    static constexpr ::std::uintptr_t kRva_StartCurve = 0xE89A800u;
    static constexpr ::std::uintptr_t kRva_OBHAJMPIOIM = 0xE89B040u;
    static constexpr int kSlot_OBHAJMPIOIM = 12;
    static constexpr ::std::uintptr_t kRva_JMFPPJIMHEC = 0xE89B0A0u;
    static constexpr int kSlot_JMFPPJIMHEC = 13;
    static constexpr ::std::uintptr_t kRva_OKGFNKAMINH = 0xE89AD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FourRotateVoxelRoomTransitionRotateCurve_TypeDefinitionIndex = 80426u;
#pragma pack(push, 1)
class FourRotateVoxelRoomTransitionRotateCurve : public ::RPG::Client::LittleGame::FourRotateVoxel::FouRotateVoxelSimpleCameraCurveBase {
public:
    ::System::Single RotateAngle; // 0x78
    ::System::Boolean UseGlobalRotateDuration; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::System::Single LocalRotateDuration; // 0x80
    ::System::Single GlobalRotateDurationScale; // 0x84
    ::System::Boolean UseGlobalRotateCurve; // 0x88
    ::System::Boolean PreRotateResetPlayerVisual; // 0x89
    ::System::Boolean PreRotateApplyShadowRule; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::System::Single PreRotateSettleDelay; // 0x8C
    ::System::Boolean PreRotateFixPlayerDepth; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Int32 PreRotateDepthToScreenOffset; // 0x94
    ::System::Single ExitOpenMaskProgress; // 0x98
    ::System::Single ExitFullMaskProgress; // 0x9C
    ::System::Single ExitMaskFadeInDuration; // 0xA0
    ::System::Single ExitOpenLeadTime; // 0xA4
    ::System::Boolean RequireFullMaskBeforeTeleport; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Single TeleportDelayAfterFullMask; // 0xAC
    ::System::Single EnterCloseMaskProgress; // 0xB0
    ::System::Single EnterMaskFadeOutDuration; // 0xB4
    ::System::Single EnterCloseLeadTime; // 0xB8
    ::System::Single CurveTimeoutSeconds; // 0xBC
    ::System::Single CurveTimeoutBufferSeconds; // 0xC0
    ::System::Boolean ForceCloseMaskOnAbort; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::System::Action* BJLJAHMLKIO; // 0xC8
    ::UnityEngine::Vector3 OPJFANBFDEJ; // 0xD0
    ::UnityEngine::Vector3 PLLHAANIOPC; // 0xDC
    ::UnityEngine::Quaternion ABDCCPNENMK; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE89B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartCurve = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, ::PIJMKBDHLBH*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartCurve { static constexpr ::std::uintptr_t rva = 0xE89A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartCurve"; using Fn = Fn_StartCurve; };
    ::System::Void StartCurve(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, ::PIJMKBDHLBH* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_STARTCURVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, ::PIJMKBDHLBH*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_STARTCURVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OBHAJMPIOIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBHAJMPIOIM { static constexpr ::std::uintptr_t rva = 0xE89B040u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OBHAJMPIOIM"; using Fn = Fn_OBHAJMPIOIM; };
    ::System::Void OBHAJMPIOIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_OBHAJMPIOIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_OBHAJMPIOIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OBHAJMPIOIM() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_JMFPPJIMHEC = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JMFPPJIMHEC { static constexpr ::std::uintptr_t rva = 0xE89B0A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "JMFPPJIMHEC"; using Fn = Fn_JMFPPJIMHEC; };
    ::System::Void JMFPPJIMHEC(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_JMFPPJIMHEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_JMFPPJIMHEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JMFPPJIMHEC(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_OKGFNKAMINH = ::System::Void (*)(void*, ::BABNOKHOBCF*, const ::MethodInfo*);
    struct Hook_OKGFNKAMINH { static constexpr ::std::uintptr_t rva = 0xE89AD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKGFNKAMINH"; using Fn = Fn_OKGFNKAMINH; };
    ::System::Void OKGFNKAMINH(::BABNOKHOBCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_OKGFNKAMINH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_FOURROTATEVOXEL_FOURROTATEVOXELROOMTRANSITIONROTATECURVE_OKGFNKAMINH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FourRotateVoxelRoomTransitionRotateCurve) == 0xF8, "FourRotateVoxelRoomTransitionRotateCurve size mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, RotateAngle) == 0x78, "FourRotateVoxelRoomTransitionRotateCurve.RotateAngle offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, UseGlobalRotateDuration) == 0x7C, "FourRotateVoxelRoomTransitionRotateCurve.UseGlobalRotateDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, LocalRotateDuration) == 0x80, "FourRotateVoxelRoomTransitionRotateCurve.LocalRotateDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, GlobalRotateDurationScale) == 0x84, "FourRotateVoxelRoomTransitionRotateCurve.GlobalRotateDurationScale offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, UseGlobalRotateCurve) == 0x88, "FourRotateVoxelRoomTransitionRotateCurve.UseGlobalRotateCurve offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, PreRotateResetPlayerVisual) == 0x89, "FourRotateVoxelRoomTransitionRotateCurve.PreRotateResetPlayerVisual offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, PreRotateApplyShadowRule) == 0x8A, "FourRotateVoxelRoomTransitionRotateCurve.PreRotateApplyShadowRule offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, PreRotateSettleDelay) == 0x8C, "FourRotateVoxelRoomTransitionRotateCurve.PreRotateSettleDelay offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, PreRotateFixPlayerDepth) == 0x90, "FourRotateVoxelRoomTransitionRotateCurve.PreRotateFixPlayerDepth offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, PreRotateDepthToScreenOffset) == 0x94, "FourRotateVoxelRoomTransitionRotateCurve.PreRotateDepthToScreenOffset offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, ExitOpenMaskProgress) == 0x98, "FourRotateVoxelRoomTransitionRotateCurve.ExitOpenMaskProgress offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, ExitFullMaskProgress) == 0x9C, "FourRotateVoxelRoomTransitionRotateCurve.ExitFullMaskProgress offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, ExitMaskFadeInDuration) == 0xA0, "FourRotateVoxelRoomTransitionRotateCurve.ExitMaskFadeInDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, ExitOpenLeadTime) == 0xA4, "FourRotateVoxelRoomTransitionRotateCurve.ExitOpenLeadTime offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, RequireFullMaskBeforeTeleport) == 0xA8, "FourRotateVoxelRoomTransitionRotateCurve.RequireFullMaskBeforeTeleport offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, TeleportDelayAfterFullMask) == 0xAC, "FourRotateVoxelRoomTransitionRotateCurve.TeleportDelayAfterFullMask offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, EnterCloseMaskProgress) == 0xB0, "FourRotateVoxelRoomTransitionRotateCurve.EnterCloseMaskProgress offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, EnterMaskFadeOutDuration) == 0xB4, "FourRotateVoxelRoomTransitionRotateCurve.EnterMaskFadeOutDuration offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, EnterCloseLeadTime) == 0xB8, "FourRotateVoxelRoomTransitionRotateCurve.EnterCloseLeadTime offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, CurveTimeoutSeconds) == 0xBC, "FourRotateVoxelRoomTransitionRotateCurve.CurveTimeoutSeconds offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, CurveTimeoutBufferSeconds) == 0xC0, "FourRotateVoxelRoomTransitionRotateCurve.CurveTimeoutBufferSeconds offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, ForceCloseMaskOnAbort) == 0xC4, "FourRotateVoxelRoomTransitionRotateCurve.ForceCloseMaskOnAbort offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, BJLJAHMLKIO) == 0xC8, "FourRotateVoxelRoomTransitionRotateCurve.BJLJAHMLKIO offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, OPJFANBFDEJ) == 0xD0, "FourRotateVoxelRoomTransitionRotateCurve.OPJFANBFDEJ offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, PLLHAANIOPC) == 0xDC, "FourRotateVoxelRoomTransitionRotateCurve.PLLHAANIOPC offset mismatch");
static_assert(offsetof(FourRotateVoxelRoomTransitionRotateCurve, ABDCCPNENMK) == 0xE8, "FourRotateVoxelRoomTransitionRotateCurve.ABDCCPNENMK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::FourRotateVoxel
