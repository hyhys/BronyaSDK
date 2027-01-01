#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/kl/KLNKLOMDIIC.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FJKLPJPAHBM_CTOR_OFFSET UNITYSDK_OFFSET(0x1722AD60)
#define FJKLPJPAHBM_LATEEXECUTE_OFFSET UNITYSDK_OFFSET(0x1722AE00)
#define FJKLPJPAHBM_HPMDLFADADH_OFFSET UNITYSDK_OFFSET(0x1722C120)
#define FJKLPJPAHBM_MELGAPEHNKG_OFFSET UNITYSDK_OFFSET(0x1722C230)
#define FJKLPJPAHBM_DHDEFMPEEKE_OFFSET UNITYSDK_OFFSET(0x1722B240)
#define FJKLPJPAHBM_HAPBMPKHDNB_OFFSET UNITYSDK_OFFSET(0x1722AE70)
#define FJKLPJPAHBM_FLMJPMHBMNG_OFFSET UNITYSDK_OFFSET(0x1722C290)
#define FJKLPJPAHBM_CGEDCPHBOGM_OFFSET UNITYSDK_OFFSET(0x1722C2F0)
#define FJKLPJPAHBM_LHIGDAHGMHB_OFFSET UNITYSDK_OFFSET(0x1722B470)
#define FJKLPJPAHBM_PIBCNDJPKNG_OFFSET UNITYSDK_OFFSET(0x1722B650)
#define FJKLPJPAHBM_CLEARACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0x1722C400)
#define FJKLPJPAHBM_SETACTIVECAMERAVIEW_OFFSET UNITYSDK_OFFSET(0x1722C630)
#define FJKLPJPAHBM_INITACTIVECAMERA_OFFSET UNITYSDK_OFFSET(0x1722CBE0)
#define FJKLPJPAHBM_ABDLODJPOFB_OFFSET UNITYSDK_OFFSET(0x1722D1E0)
#define FJKLPJPAHBM_COMPUTETARGETSPACE_OFFSET UNITYSDK_OFFSET(0x1722D340)
#define FJKLPJPAHBM_COMPUTEFOLLOWROTATION_OFFSET UNITYSDK_OFFSET(0x1722DAD0)
#define FJKLPJPAHBM_UPDATELOOKAHEADX_OFFSET UNITYSDK_OFFSET(0x1722E220)
#define FJKLPJPAHBM_DAMPFOLLOWFORGRAVITYFIELDRING_OFFSET UNITYSDK_OFFSET(0x1722E380)
#define FJKLPJPAHBM_COMPUTESCREENYREVERSE_OFFSET UNITYSDK_OFFSET(0x1722ED70)
#define FJKLPJPAHBM_NICFCKBOLPL_OFFSET UNITYSDK_OFFSET(0x1722EF20)
#define FJKLPJPAHBM_UPDATEFOLLOWCAMERAOBSERVE_OFFSET UNITYSDK_OFFSET(0x1722F170)
#define FJKLPJPAHBM_CLEARCAMERAOBSERVEINPUT_OFFSET UNITYSDK_OFFSET(0x17230170)
#define FJKLPJPAHBM_HASVIEWBOUND_OFFSET UNITYSDK_OFFSET(0x172302F0)
#define FJKLPJPAHBM_GETVIEWBOUND_OFFSET UNITYSDK_OFFSET(0x172303A0)
#define FJKLPJPAHBM_HASWATERREFLECTION_OFFSET UNITYSDK_OFFSET(0x17230430)
#define FJKLPJPAHBM_GETWATERLEVELHEIGHT_OFFSET UNITYSDK_OFFSET(0x172304F0)
#define FJKLPJPAHBM_GETROOTENTITYWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x17230570)

namespace offsets {
struct FJKLPJPAHBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80494u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x98u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0xA0u;
    static constexpr ::std::size_t kField_HCKKABGFKAA = 0xA8u;
    static constexpr ::std::size_t kField_GNKONLBNDMF = 0xACu;
    static constexpr ::std::size_t kField_BGHOGCHFLJK = 0xB0u;
    static constexpr ::std::size_t kField_LFOFAKKCPNI = 0xB4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1722AD60u;
    static constexpr ::std::uintptr_t kRva_LateExecute = 0x1722AE00u;
    static constexpr int kSlot_LateExecute = 7;
    static constexpr ::std::uintptr_t kRva_HPMDLFADADH = 0x1722C120u;
    static constexpr ::std::uintptr_t kRva_MELGAPEHNKG = 0x1722C230u;
    static constexpr ::std::uintptr_t kRva_DHDEFMPEEKE = 0x1722B240u;
    static constexpr ::std::uintptr_t kRva_HAPBMPKHDNB = 0x1722AE70u;
    static constexpr ::std::uintptr_t kRva_FLMJPMHBMNG = 0x1722C290u;
    static constexpr ::std::uintptr_t kRva_CGEDCPHBOGM = 0x1722C2F0u;
    static constexpr ::std::uintptr_t kRva_LHIGDAHGMHB = 0x1722B470u;
    static constexpr ::std::uintptr_t kRva_PIBCNDJPKNG = 0x1722B650u;
    static constexpr ::std::uintptr_t kRva_m_ClearActiveCamera = 0x1722C400u;
    static constexpr int kSlot_m_ClearActiveCamera = 16;
    static constexpr ::std::uintptr_t kRva_m_SetActiveCameraView = 0x1722C630u;
    static constexpr int kSlot_m_SetActiveCameraView = 17;
    static constexpr ::std::uintptr_t kRva_m_InitActiveCamera = 0x1722CBE0u;
    static constexpr int kSlot_m_InitActiveCamera = 18;
    static constexpr ::std::uintptr_t kRva_ABDLODJPOFB = 0x1722D1E0u;
    static constexpr ::std::uintptr_t kRva_m_ComputeTargetSpace = 0x1722D340u;
    static constexpr int kSlot_m_ComputeTargetSpace = 22;
    static constexpr ::std::uintptr_t kRva_m_ComputeFollowRotation = 0x1722DAD0u;
    static constexpr int kSlot_m_ComputeFollowRotation = 26;
    static constexpr ::std::uintptr_t kRva_m_UpdateLookAheadX = 0x1722E220u;
    static constexpr int kSlot_m_UpdateLookAheadX = 19;
    static constexpr ::std::uintptr_t kRva_m_DampFollowForGravityFieldRing = 0x1722E380u;
    static constexpr int kSlot_m_DampFollowForGravityFieldRing = 24;
    static constexpr ::std::uintptr_t kRva_m_ComputeScreenYReverse = 0x1722ED70u;
    static constexpr int kSlot_m_ComputeScreenYReverse = 25;
    static constexpr ::std::uintptr_t kRva_NICFCKBOLPL = 0x1722EF20u;
    static constexpr ::std::uintptr_t kRva_m_UpdateFollowCameraObserve = 0x1722F170u;
    static constexpr int kSlot_m_UpdateFollowCameraObserve = 29;
    static constexpr ::std::uintptr_t kRva_m_ClearCameraObserveInput = 0x17230170u;
    static constexpr int kSlot_m_ClearCameraObserveInput = 35;
    static constexpr ::std::uintptr_t kRva_m_HasViewBound = 0x172302F0u;
    static constexpr int kSlot_m_HasViewBound = 36;
    static constexpr ::std::uintptr_t kRva_m_GetViewBound = 0x172303A0u;
    static constexpr int kSlot_m_GetViewBound = 37;
    static constexpr ::std::uintptr_t kRva_m_HasWaterReflection = 0x17230430u;
    static constexpr int kSlot_m_HasWaterReflection = 38;
    static constexpr ::std::uintptr_t kRva_m_GetWaterLevelHeight = 0x172304F0u;
    static constexpr int kSlot_m_GetWaterLevelHeight = 39;
    static constexpr ::std::uintptr_t kRva_m_GetRootEntityWorldTransform = 0x17230570u;
    static constexpr int kSlot_m_GetRootEntityWorldTransform = 40;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FJKLPJPAHBM_TypeDefinitionIndex = 80494u;
#pragma pack(push, 1)
class FJKLPJPAHBM : public ::Il2CppObject {
public:
    using LGMBCMJPNNB = ::FJKLPJPAHBM__LGMBCMJPNNB;
    ::std::uint8_t _pad_0x10[0x88];
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x98
    ::NDDFLGNNMDK* FKINCGODJEP; // 0xA0
    ::System::UInt32 HCKKABGFKAA; // 0xA8
    ::System::Int32 GNKONLBNDMF; // 0xAC
    ::System::Int32 BGHOGCHFLJK; // 0xB0
    ::System::Int32 LFOFAKKCPNI; // 0xB4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1722AD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LateExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateExecute { static constexpr ::std::uintptr_t rva = 0x1722AE00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "LateExecute"; using Fn = Fn_LateExecute; };
    ::System::Void LateExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LATEEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LATEEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LateExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_HPMDLFADADH = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_HPMDLFADADH { static constexpr ::std::uintptr_t rva = 0x1722C120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMDLFADADH"; using Fn = Fn_HPMDLFADADH; };
    ::System::Void HPMDLFADADH(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_HPMDLFADADH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_HPMDLFADADH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MELGAPEHNKG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MELGAPEHNKG { static constexpr ::std::uintptr_t rva = 0x1722C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MELGAPEHNKG"; using Fn = Fn_MELGAPEHNKG; };
    ::System::Void MELGAPEHNKG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_MELGAPEHNKG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_MELGAPEHNKG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHDEFMPEEKE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHDEFMPEEKE { static constexpr ::std::uintptr_t rva = 0x1722B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHDEFMPEEKE"; using Fn = Fn_DHDEFMPEEKE; };
    ::System::Void DHDEFMPEEKE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_DHDEFMPEEKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_DHDEFMPEEKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HAPBMPKHDNB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HAPBMPKHDNB { static constexpr ::std::uintptr_t rva = 0x1722AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HAPBMPKHDNB"; using Fn = Fn_HAPBMPKHDNB; };
    ::System::Void HAPBMPKHDNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_HAPBMPKHDNB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_HAPBMPKHDNB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FLMJPMHBMNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FLMJPMHBMNG { static constexpr ::std::uintptr_t rva = 0x1722C290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLMJPMHBMNG"; using Fn = Fn_FLMJPMHBMNG; };
    ::System::Void FLMJPMHBMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_FLMJPMHBMNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_FLMJPMHBMNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEDCPHBOGM = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_CGEDCPHBOGM { static constexpr ::std::uintptr_t rva = 0x1722C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGEDCPHBOGM"; using Fn = Fn_CGEDCPHBOGM; };
    ::System::Void CGEDCPHBOGM(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_CGEDCPHBOGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_CGEDCPHBOGM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LHIGDAHGMHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHIGDAHGMHB { static constexpr ::std::uintptr_t rva = 0x1722B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHIGDAHGMHB"; using Fn = Fn_LHIGDAHGMHB; };
    ::System::Void LHIGDAHGMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_LHIGDAHGMHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_LHIGDAHGMHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PIBCNDJPKNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PIBCNDJPKNG { static constexpr ::std::uintptr_t rva = 0x1722B650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIBCNDJPKNG"; using Fn = Fn_PIBCNDJPKNG; };
    ::System::Void PIBCNDJPKNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_PIBCNDJPKNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_PIBCNDJPKNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ClearActiveCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearActiveCamera { static constexpr ::std::uintptr_t rva = 0x1722C400u; static constexpr int slot = 16; static constexpr ::std::string_view name = "_ClearActiveCamera"; using Fn = Fn_m_ClearActiveCamera; };
    ::System::Void m_ClearActiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_CLEARACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_CLEARACTIVECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearActiveCamera() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_SetActiveCameraView = ::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_SetActiveCameraView { static constexpr ::std::uintptr_t rva = 0x1722C630u; static constexpr int slot = 17; static constexpr ::std::string_view name = "_SetActiveCameraView"; using Fn = Fn_m_SetActiveCameraView; };
    ::System::Void m_SetActiveCameraView(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_SETACTIVECAMERAVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_SETACTIVECAMERAVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SetActiveCameraView(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_m_InitActiveCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitActiveCamera { static constexpr ::std::uintptr_t rva = 0x1722CBE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_InitActiveCamera"; using Fn = Fn_m_InitActiveCamera; };
    ::System::Void m_InitActiveCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_INITACTIVECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_INITACTIVECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_InitActiveCamera() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_ABDLODJPOFB = ::System::Void (*)(::HIOEAKHGILF*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::RPG::GameCore::FiveDimCameraLensConfig*, const ::MethodInfo*);
    struct Hook_ABDLODJPOFB { static constexpr ::std::uintptr_t rva = 0x1722D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABDLODJPOFB"; using Fn = Fn_ABDLODJPOFB; };
    static ::System::Void ABDLODJPOFB(::HIOEAKHGILF* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2, ::RPG::GameCore::FiveDimCameraLensConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_ABDLODJPOFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HIOEAKHGILF*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::RPG::GameCore::FiveDimCameraLensConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_ABDLODJPOFB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_ComputeTargetSpace = ::KLNKLOMDIIC (*)(void*, ::BILMKGHAIOC*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_m_ComputeTargetSpace { static constexpr ::std::uintptr_t rva = 0x1722D340u; static constexpr int slot = 22; static constexpr ::std::string_view name = "_ComputeTargetSpace"; using Fn = Fn_m_ComputeTargetSpace; };
    ::KLNKLOMDIIC m_ComputeTargetSpace(::BILMKGHAIOC* a1, ::HGBCMFANCOE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_COMPUTETARGETSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, ::BILMKGHAIOC*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_COMPUTETARGETSPACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::KLNKLOMDIIC CallVirtual_m_ComputeTargetSpace(::BILMKGHAIOC* a1, ::HGBCMFANCOE* a2) {
        return ::unitysdk::invoke_virtual<::KLNKLOMDIIC>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_m_ComputeFollowRotation = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, ::RPG::GameCore::FiveDimCameraFollowConfig*, const ::MethodInfo*);
    struct Hook_m_ComputeFollowRotation { static constexpr ::std::uintptr_t rva = 0x1722DAD0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "_ComputeFollowRotation"; using Fn = Fn_m_ComputeFollowRotation; };
    ::System::Void m_ComputeFollowRotation(::HIOEAKHGILF* a1, ::HGBCMFANCOE* a2, ::BILMKGHAIOC* a3, ::RPG::GameCore::FiveDimCameraFollowConfig* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_COMPUTEFOLLOWROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, ::RPG::GameCore::FiveDimCameraFollowConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_COMPUTEFOLLOWROTATION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ComputeFollowRotation(::HIOEAKHGILF* a1, ::HGBCMFANCOE* a2, ::BILMKGHAIOC* a3, ::RPG::GameCore::FiveDimCameraFollowConfig* a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2, a3, a4);
    }
    using Fn_m_UpdateLookAheadX = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, const ::MethodInfo*);
    struct Hook_m_UpdateLookAheadX { static constexpr ::std::uintptr_t rva = 0x1722E220u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_UpdateLookAheadX"; using Fn = Fn_m_UpdateLookAheadX; };
    ::System::Void m_UpdateLookAheadX(::RPG::GameCore::FiveDimCameraFollowConfig* a1, ::HGBCMFANCOE* a2, ::BILMKGHAIOC* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_UPDATELOOKAHEADX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_UPDATELOOKAHEADX_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdateLookAheadX(::RPG::GameCore::FiveDimCameraFollowConfig* a1, ::HGBCMFANCOE* a2, ::BILMKGHAIOC* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3);
    }
    using Fn_m_DampFollowForGravityFieldRing = ::System::Void (*)(void*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_DampFollowForGravityFieldRing { static constexpr ::std::uintptr_t rva = 0x1722E380u; static constexpr int slot = 24; static constexpr ::std::string_view name = "_DampFollowForGravityFieldRing"; using Fn = Fn_m_DampFollowForGravityFieldRing; };
    ::System::Void m_DampFollowForGravityFieldRing(::HGBCMFANCOE* a1, ::BILMKGHAIOC* a2, ::RPG::GameCore::FiveDimCameraFollowConfig* a3, ::UnityEngine::Vector3 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_DAMPFOLLOWFORGRAVITYFIELDRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_DAMPFOLLOWFORGRAVITYFIELDRING_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_m_DampFollowForGravityFieldRing(::HGBCMFANCOE* a1, ::BILMKGHAIOC* a2, ::RPG::GameCore::FiveDimCameraFollowConfig* a3, ::UnityEngine::Vector3 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3, a4);
    }
    using Fn_m_ComputeScreenYReverse = ::System::Void (*)(void*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_ComputeScreenYReverse { static constexpr ::std::uintptr_t rva = 0x1722ED70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "_ComputeScreenYReverse"; using Fn = Fn_m_ComputeScreenYReverse; };
    ::System::Void m_ComputeScreenYReverse(::RPG::GameCore::FiveDimCameraFollowConfig* a1, ::HGBCMFANCOE* a2, ::BILMKGHAIOC* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_COMPUTESCREENYREVERSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_COMPUTESCREENYREVERSE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ComputeScreenYReverse(::RPG::GameCore::FiveDimCameraFollowConfig* a1, ::HGBCMFANCOE* a2, ::BILMKGHAIOC* a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3, a4);
    }
    using Fn_NICFCKBOLPL = ::System::Single (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*);
    struct Hook_NICFCKBOLPL { static constexpr ::std::uintptr_t rva = 0x1722EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NICFCKBOLPL"; using Fn = Fn_NICFCKBOLPL; };
    ::System::Single NICFCKBOLPL(::HGBCMFANCOE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_NICFCKBOLPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::HGBCMFANCOE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_NICFCKBOLPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateFollowCameraObserve = ::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::RPG::GameCore::FiveDimCameraObserveConfig*, const ::MethodInfo*);
    struct Hook_m_UpdateFollowCameraObserve { static constexpr ::std::uintptr_t rva = 0x1722F170u; static constexpr int slot = 29; static constexpr ::std::string_view name = "_UpdateFollowCameraObserve"; using Fn = Fn_m_UpdateFollowCameraObserve; };
    ::System::Void m_UpdateFollowCameraObserve(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::HGBCMFANCOE* a3, ::BILMKGHAIOC* a4, ::RPG::GameCore::FiveDimCameraFollowConfig* a5, ::RPG::GameCore::FiveDimCameraObserveConfig* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_UPDATEFOLLOWCAMERAOBSERVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIOEAKHGILF*, ::HIOEAKHGILF*, ::HGBCMFANCOE*, ::BILMKGHAIOC*, ::RPG::GameCore::FiveDimCameraFollowConfig*, ::RPG::GameCore::FiveDimCameraObserveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_UPDATEFOLLOWCAMERAOBSERVE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Void CallVirtual_m_UpdateFollowCameraObserve(::HIOEAKHGILF* a1, ::HIOEAKHGILF* a2, ::HGBCMFANCOE* a3, ::BILMKGHAIOC* a4, ::RPG::GameCore::FiveDimCameraFollowConfig* a5, ::RPG::GameCore::FiveDimCameraObserveConfig* a6) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4, a5, a6);
    }
    using Fn_m_ClearCameraObserveInput = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ClearCameraObserveInput { static constexpr ::std::uintptr_t rva = 0x17230170u; static constexpr int slot = 35; static constexpr ::std::string_view name = "_ClearCameraObserveInput"; using Fn = Fn_m_ClearCameraObserveInput; };
    ::System::Void m_ClearCameraObserveInput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_CLEARCAMERAOBSERVEINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_CLEARCAMERAOBSERVEINPUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_ClearCameraObserveInput() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_m_HasViewBound = ::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_HasViewBound { static constexpr ::std::uintptr_t rva = 0x172302F0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "_HasViewBound"; using Fn = Fn_m_HasViewBound; };
    ::System::Boolean m_HasViewBound(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_HASVIEWBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_HASVIEWBOUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_HasViewBound(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_m_GetViewBound = ::UnityEngine::Bounds (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*);
    struct Hook_m_GetViewBound { static constexpr ::std::uintptr_t rva = 0x172303A0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "_GetViewBound"; using Fn = Fn_m_GetViewBound; };
    ::UnityEngine::Bounds m_GetViewBound(::HIOEAKHGILF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_GETVIEWBOUND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::HIOEAKHGILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_GETVIEWBOUND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_m_GetViewBound(::HIOEAKHGILF* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 37, a1);
    }
    using Fn_m_HasWaterReflection = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasWaterReflection { static constexpr ::std::uintptr_t rva = 0x17230430u; static constexpr int slot = 38; static constexpr ::std::string_view name = "_HasWaterReflection"; using Fn = Fn_m_HasWaterReflection; };
    ::System::Boolean m_HasWaterReflection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_HASWATERREFLECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_HASWATERREFLECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_m_HasWaterReflection() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_m_GetWaterLevelHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWaterLevelHeight { static constexpr ::std::uintptr_t rva = 0x172304F0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "_GetWaterLevelHeight"; using Fn = Fn_m_GetWaterLevelHeight; };
    ::System::Single m_GetWaterLevelHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_GETWATERLEVELHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_GETWATERLEVELHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_m_GetWaterLevelHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_m_GetRootEntityWorldTransform = ::KLNKLOMDIIC (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRootEntityWorldTransform { static constexpr ::std::uintptr_t rva = 0x17230570u; static constexpr int slot = 40; static constexpr ::std::string_view name = "_GetRootEntityWorldTransform"; using Fn = Fn_m_GetRootEntityWorldTransform; };
    ::KLNKLOMDIIC m_GetRootEntityWorldTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FJKLPJPAHBM_GETROOTENTITYWORLDTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::KLNKLOMDIIC (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FJKLPJPAHBM_GETROOTENTITYWORLDTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::KLNKLOMDIIC CallVirtual_m_GetRootEntityWorldTransform() {
        return ::unitysdk::invoke_virtual<::KLNKLOMDIIC>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FJKLPJPAHBM) == 0xB8, "FJKLPJPAHBM size mismatch");
static_assert(offsetof(FJKLPJPAHBM, PDENFEFCAGN) == 0x98, "FJKLPJPAHBM.PDENFEFCAGN offset mismatch");
static_assert(offsetof(FJKLPJPAHBM, FKINCGODJEP) == 0xA0, "FJKLPJPAHBM.FKINCGODJEP offset mismatch");
static_assert(offsetof(FJKLPJPAHBM, HCKKABGFKAA) == 0xA8, "FJKLPJPAHBM.HCKKABGFKAA offset mismatch");
static_assert(offsetof(FJKLPJPAHBM, GNKONLBNDMF) == 0xAC, "FJKLPJPAHBM.GNKONLBNDMF offset mismatch");
static_assert(offsetof(FJKLPJPAHBM, BGHOGCHFLJK) == 0xB0, "FJKLPJPAHBM.BGHOGCHFLJK offset mismatch");
static_assert(offsetof(FJKLPJPAHBM, LFOFAKKCPNI) == 0xB4, "FJKLPJPAHBM.LFOFAKKCPNI offset mismatch");
UNITYSDK_DIAG_POP
