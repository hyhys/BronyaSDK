#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bl/BlockScreenHexPuzzle.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF091B70)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF091F50)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF08C830)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF08D270)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF08D5A0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF08D5F0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET UNITYSDK_OFFSET(0xF08DD10)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET UNITYSDK_OFFSET(0xF08E240)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITCONTROLLERMODE_OFFSET UNITYSDK_OFFSET(0xF08E020)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET UNITYSDK_OFFSET(0xF08E2B0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET UNITYSDK_OFFSET(0xF08E3A0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OHHIIIANDDN_OFFSET UNITYSDK_OFFSET(0xF08E770)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CHNOGGODOIG_OFFSET UNITYSDK_OFFSET(0xF08E800)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITITEMS_OFFSET UNITYSDK_OFFSET(0xF08EB00)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITITEMSPOSITION_OFFSET UNITYSDK_OFFSET(0xF08F240)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_GETUNIQUEID_OFFSET UNITYSDK_OFFSET(0xF08D520)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_REFRESHITEMSCONNECTIONRELATION_OFFSET UNITYSDK_OFFSET(0xF08F4F0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_REPORTSTEP_OFFSET UNITYSDK_OFFSET(0xF0904A0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONFINISH_OFFSET UNITYSDK_OFFSET(0xF090200)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_NKGKCNKEDEF_OFFSET UNITYSDK_OFFSET(0xF08D020)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_START_OFFSET UNITYSDK_OFFSET(0xF090930)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_EKFPAHCFBIN_OFFSET UNITYSDK_OFFSET(0xF090AE0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_BDADKCDPPHH_OFFSET UNITYSDK_OFFSET(0xF090B70)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OJLKCPMNMJC_OFFSET UNITYSDK_OFFSET(0xF08F830)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OPKMOKGFOAH_OFFSET UNITYSDK_OFFSET(0xF08F970)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_LPJLOBMKIFA_OFFSET UNITYSDK_OFFSET(0xF0903E0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_JKOKINCDHGD_OFFSET UNITYSDK_OFFSET(0xF090150)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_AOBNMJOFAOA_OFFSET UNITYSDK_OFFSET(0xF090A20)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_MJLMMLCKBKH_OFFSET UNITYSDK_OFFSET(0xF091AD0)
#define RPG_CLIENT_PROP_CABLEPUZZLEBOARD_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF091B60)

namespace RPG::Client::Prop {
namespace offsets {
struct CablePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83242u;
    static constexpr ::std::size_t kSize = 0x1C0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RotateSpeed = 0xF0u;
    static constexpr ::std::size_t kField_ResetTriggerCustomString = 0xF8u;
    static constexpr ::std::size_t kField_ControllerModeInitHighlightPos = 0x100u;
    static constexpr ::std::size_t kField_DelayResetTime = 0x108u;
    static constexpr ::std::size_t kField_RotationSpeedCurve = 0x110u;
    static constexpr ::std::size_t kField_InitAnimationCurve = 0x118u;
    static constexpr ::std::size_t kField_CenterCoord = 0x120u;
    static constexpr ::std::size_t kField_InitAnimationDuration = 0x128u;
    static constexpr ::std::size_t kField_CenterItemInitAnimationHeight = 0x12Cu;
    static constexpr ::std::size_t kField_CenterLightDelay = 0x130u;
    static constexpr ::std::size_t kField_LightDelay = 0x134u;
    static constexpr ::std::size_t kField_RotateSoundEvent = 0x138u;
    static constexpr ::std::size_t kField_ConnectSoundEvent = 0x140u;
    static constexpr ::std::size_t kField_FinishSoundEvent = 0x148u;
    static constexpr ::std::size_t kField_StartTime = 0x150u;
    static constexpr ::std::size_t kField_PIPLLENMLIM = 0x154u;
    static constexpr ::std::size_t kField_GIOGDLNKNLM = 0x158u;
    static constexpr ::std::size_t kField_KBDCCKCPCHH = 0x160u;
    static constexpr ::std::size_t kField_GCIKKMGIPIO = 0x168u;
    static constexpr ::std::size_t kField_NKAKNMGMFGA = 0x170u;
    static constexpr ::std::size_t kField_CIKDOOGLNDF = 0x178u;
    static constexpr ::std::size_t kField_OINCGJJMAEF = 0x180u;
    static constexpr ::std::size_t kField_KPDILHMLDBH = 0x188u;
    static constexpr ::std::size_t kField_BPBJMKENIJH = 0x190u;
    static constexpr ::std::size_t kField_HPFCNGBDEGD = 0x198u;
    static constexpr ::std::size_t kField_NEOLGHBOLKB = 0x1A0u;
    static constexpr ::std::size_t kField_BHKLPKOPFAE = 0x1A8u;
    static constexpr ::std::size_t kField_GBAHDJFPPBC = 0x1B0u;
    static constexpr ::std::size_t kField_PMMNGNJMOJP = 0x1B1u;
    static constexpr ::std::size_t kField_HOIMBOJIOPB = 0x1B8u;
    static constexpr ::std::uint32_t kStatic_GameKey = 0x47D70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF091B70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF091F50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF08C830u;
    static constexpr int kSlot_Update = 22;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF08D270u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF08D5A0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF08D5F0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_OnControllerJoystickInput = 0xF08DD10u;
    static constexpr int kSlot_OnControllerJoystickInput = 24;
    static constexpr ::std::uintptr_t kRva_OnControllerPressMenuConfirm = 0xF08E240u;
    static constexpr int kSlot_OnControllerPressMenuConfirm = 26;
    static constexpr ::std::uintptr_t kRva_InitControllerMode = 0xF08E020u;
    static constexpr ::std::uintptr_t kRva_OnNotifyClickExit = 0xF08E2B0u;
    static constexpr ::std::uintptr_t kRva_OnNotifyClickReset = 0xF08E3A0u;
    static constexpr ::std::uintptr_t kRva_OHHIIIANDDN = 0xF08E770u;
    static constexpr ::std::uintptr_t kRva_CHNOGGODOIG = 0xF08E800u;
    static constexpr ::std::uintptr_t kRva_InitItems = 0xF08EB00u;
    static constexpr ::std::uintptr_t kRva_InitItemsPosition = 0xF08F240u;
    static constexpr ::std::uintptr_t kRva_GetUniqueID = 0xF08D520u;
    static constexpr ::std::uintptr_t kRva_RefreshItemsConnectionRelation = 0xF08F4F0u;
    static constexpr ::std::uintptr_t kRva_ReportStep = 0xF0904A0u;
    static constexpr ::std::uintptr_t kRva_OnFinish = 0xF090200u;
    static constexpr int kSlot_OnFinish = 20;
    static constexpr ::std::uintptr_t kRva_NKGKCNKEDEF = 0xF08D020u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF090930u;
    static constexpr ::std::uintptr_t kRva_EKFPAHCFBIN = 0xF090AE0u;
    static constexpr ::std::uintptr_t kRva_BDADKCDPPHH = 0xF090B70u;
    static constexpr ::std::uintptr_t kRva_OJLKCPMNMJC = 0xF08F830u;
    static constexpr ::std::uintptr_t kRva_OPKMOKGFOAH = 0xF08F970u;
    static constexpr ::std::uintptr_t kRva_LPJLOBMKIFA = 0xF0903E0u;
    static constexpr ::std::uintptr_t kRva_JKOKINCDHGD = 0xF090150u;
    static constexpr ::std::uintptr_t kRva_AOBNMJOFAOA = 0xF090A20u;
    static constexpr ::std::uintptr_t kRva_MJLMMLCKBKH = 0xF091AD0u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF091B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CablePuzzleBoard_TypeDefinitionIndex = 83242u;
#pragma pack(push, 1)
class CablePuzzleBoard : public ::RPG::Client::Prop::BlockScreenHexPuzzle {
public:
    using m_BreadthFirstSearchPerformance_d_u_19 = ::RPG::Client::Prop::CablePuzzleBoard__m_BreadthFirstSearchPerformance_d_u_19;
    using m_DelayRefresh_d_u_9 = ::RPG::Client::Prop::CablePuzzleBoard__m_DelayRefresh_d_u_9;
    using m_InitAnimation_d_u_26 = ::RPG::Client::Prop::CablePuzzleBoard__m_InitAnimation_d_u_26;
    ::System::Single RotateSpeed; // 0xF0
    ::std::uint8_t _pad_0xF4[0x4];
    ::System::String* ResetTriggerCustomString; // 0xF8
    ::UnityEngine::Vector2Int ControllerModeInitHighlightPos; // 0x100
    ::System::Single DelayResetTime; // 0x108
    ::std::uint8_t _pad_0x10C[0x4];
    ::UnityEngine::AnimationCurve* RotationSpeedCurve; // 0x110
    ::UnityEngine::AnimationCurve* InitAnimationCurve; // 0x118
    ::UnityEngine::Vector2Int CenterCoord; // 0x120
    ::System::Single InitAnimationDuration; // 0x128
    ::System::Single CenterItemInitAnimationHeight; // 0x12C
    ::System::Single CenterLightDelay; // 0x130
    ::System::Single LightDelay; // 0x134
    ::System::String* RotateSoundEvent; // 0x138
    ::System::String* ConnectSoundEvent; // 0x140
    ::System::String* FinishSoundEvent; // 0x148
    ::System::Int32 StartTime; // 0x150
    ::System::Boolean PIPLLENMLIM; // 0x154
    ::std::uint8_t _pad_0x155[0x3];
    ::Il2CppDictionary<::System::String*, ::System::String*>* GIOGDLNKNLM; // 0x158
    ::System::Int32 KBDCCKCPCHH; // 0x160
    ::std::uint8_t _pad_0x164[0x4];
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* GCIKKMGIPIO; // 0x168
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* NKAKNMGMFGA; // 0x170
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* CIKDOOGLNDF; // 0x178
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* OINCGJJMAEF; // 0x180
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* KPDILHMLDBH; // 0x188
    ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>* BPBJMKENIJH; // 0x190
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* HPFCNGBDEGD; // 0x198
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* NEOLGHBOLKB; // 0x1A0
    ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* BHKLPKOPFAE; // 0x1A8
    ::System::Boolean GBAHDJFPPBC; // 0x1B0
    ::System::Boolean PMMNGNJMOJP; // 0x1B1
    ::std::uint8_t _pad_0x1B2[0x6];
    ::RPG::Client::Prop::CablePuzzleItem* HOIMBOJIOPB; // 0x1B8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_GameKey() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(CablePuzzleBoard_TypeDefinitionIndex, 0x47D70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF091B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF091F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF08C830u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF08D270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF08D5A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF08D5F0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_OnControllerJoystickInput = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_OnControllerJoystickInput { static constexpr ::std::uintptr_t rva = 0xF08DD10u; static constexpr int slot = 24; static constexpr ::std::string_view name = "OnControllerJoystickInput"; using Fn = Fn_OnControllerJoystickInput; };
    ::System::Void OnControllerJoystickInput(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONCONTROLLERJOYSTICKINPUT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerJoystickInput(::System::Single a1, ::System::Single a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2);
    }
    using Fn_OnControllerPressMenuConfirm = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnControllerPressMenuConfirm { static constexpr ::std::uintptr_t rva = 0xF08E240u; static constexpr int slot = 26; static constexpr ::std::string_view name = "OnControllerPressMenuConfirm"; using Fn = Fn_OnControllerPressMenuConfirm; };
    ::System::Void OnControllerPressMenuConfirm(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONCONTROLLERPRESSMENUCONFIRM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnControllerPressMenuConfirm() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_InitControllerMode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitControllerMode { static constexpr ::std::uintptr_t rva = 0xF08E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitControllerMode"; using Fn = Fn_InitControllerMode; };
    ::System::Void InitControllerMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITCONTROLLERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITCONTROLLERMODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNotifyClickExit = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNotifyClickExit { static constexpr ::std::uintptr_t rva = 0xF08E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyClickExit"; using Fn = Fn_OnNotifyClickExit; };
    ::System::Void OnNotifyClickExit(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONNOTIFYCLICKEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNotifyClickReset = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnNotifyClickReset { static constexpr ::std::uintptr_t rva = 0xF08E3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNotifyClickReset"; using Fn = Fn_OnNotifyClickReset; };
    ::System::Void OnNotifyClickReset(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONNOTIFYCLICKRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OHHIIIANDDN = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_OHHIIIANDDN { static constexpr ::std::uintptr_t rva = 0xF08E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHHIIIANDDN"; using Fn = Fn_OHHIIIANDDN; };
    ::System::Collections::IEnumerator* OHHIIIANDDN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OHHIIIANDDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OHHIIIANDDN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CHNOGGODOIG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHNOGGODOIG { static constexpr ::std::uintptr_t rva = 0xF08E800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHNOGGODOIG"; using Fn = Fn_CHNOGGODOIG; };
    ::System::Void CHNOGGODOIG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CHNOGGODOIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_CHNOGGODOIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItems { static constexpr ::std::uintptr_t rva = 0xF08EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItems"; using Fn = Fn_InitItems; };
    ::System::Void InitItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitItemsPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitItemsPosition { static constexpr ::std::uintptr_t rva = 0xF08F240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitItemsPosition"; using Fn = Fn_InitItemsPosition; };
    ::System::Void InitItemsPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITITEMSPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_INITITEMSPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUniqueID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetUniqueID { static constexpr ::std::uintptr_t rva = 0xF08D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueID"; using Fn = Fn_GetUniqueID; };
    ::System::UInt32 GetUniqueID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_GETUNIQUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_GETUNIQUEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshItemsConnectionRelation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshItemsConnectionRelation { static constexpr ::std::uintptr_t rva = 0xF08F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshItemsConnectionRelation"; using Fn = Fn_RefreshItemsConnectionRelation; };
    ::System::Void RefreshItemsConnectionRelation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_REFRESHITEMSCONNECTIONRELATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_REFRESHITEMSCONNECTIONRELATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportStep = ::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*);
    struct Hook_ReportStep { static constexpr ::std::uintptr_t rva = 0xF0904A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportStep"; using Fn = Fn_ReportStep; };
    ::System::Void ReportStep(::RPG::Client::Prop::CablePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_REPORTSTEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_REPORTSTEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnFinish { static constexpr ::std::uintptr_t rva = 0xF090200u; static constexpr int slot = 20; static constexpr ::std::string_view name = "OnFinish"; using Fn = Fn_OnFinish; };
    ::System::Void OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_NKGKCNKEDEF = ::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*);
    struct Hook_NKGKCNKEDEF { static constexpr ::std::uintptr_t rva = 0xF08D020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKGKCNKEDEF"; using Fn = Fn_NKGKCNKEDEF; };
    ::System::Void NKGKCNKEDEF(::RPG::Client::Prop::CablePuzzleItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_NKGKCNKEDEF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_NKGKCNKEDEF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF090930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKFPAHCFBIN = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_EKFPAHCFBIN { static constexpr ::std::uintptr_t rva = 0xF090AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKFPAHCFBIN"; using Fn = Fn_EKFPAHCFBIN; };
    ::System::Collections::IEnumerator* EKFPAHCFBIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_EKFPAHCFBIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_EKFPAHCFBIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDADKCDPPHH = ::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>*, const ::MethodInfo*);
    struct Hook_BDADKCDPPHH { static constexpr ::std::uintptr_t rva = 0xF090B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDADKCDPPHH"; using Fn = Fn_BDADKCDPPHH; };
    ::System::Void BDADKCDPPHH(::RPG::Client::Prop::CablePuzzleItem* a1, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a2, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a3, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a4, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_BDADKCDPPHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_BDADKCDPPHH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OJLKCPMNMJC = ::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>*, const ::MethodInfo*);
    struct Hook_OJLKCPMNMJC { static constexpr ::std::uintptr_t rva = 0xF08F830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJLKCPMNMJC"; using Fn = Fn_OJLKCPMNMJC; };
    ::System::Void OJLKCPMNMJC(::RPG::Client::Prop::CablePuzzleItem* a1, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a2, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a3, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a4, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OJLKCPMNMJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OJLKCPMNMJC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OPKMOKGFOAH = ::System::Boolean (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>*, const ::MethodInfo*);
    struct Hook_OPKMOKGFOAH { static constexpr ::std::uintptr_t rva = 0xF08F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKMOKGFOAH"; using Fn = Fn_OPKMOKGFOAH; };
    ::System::Boolean OPKMOKGFOAH(::RPG::Client::Prop::CablePuzzleItem* a1, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OPKMOKGFOAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Prop::CablePuzzleItem*, ::Il2CppList<::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_OPKMOKGFOAH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LPJLOBMKIFA = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, const ::MethodInfo*);
    struct Hook_LPJLOBMKIFA { static constexpr ::std::uintptr_t rva = 0xF0903E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPJLOBMKIFA"; using Fn = Fn_LPJLOBMKIFA; };
    ::System::Void LPJLOBMKIFA(::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_LPJLOBMKIFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_LPJLOBMKIFA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JKOKINCDHGD = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, const ::MethodInfo*);
    struct Hook_JKOKINCDHGD { static constexpr ::std::uintptr_t rva = 0xF090150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKOKINCDHGD"; using Fn = Fn_JKOKINCDHGD; };
    ::System::Void JKOKINCDHGD(::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_JKOKINCDHGD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Prop::CablePuzzleItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_JKOKINCDHGD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOBNMJOFAOA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AOBNMJOFAOA { static constexpr ::std::uintptr_t rva = 0xF090A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOBNMJOFAOA"; using Fn = Fn_AOBNMJOFAOA; };
    ::System::Void AOBNMJOFAOA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_AOBNMJOFAOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_AOBNMJOFAOA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJLMMLCKBKH = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_MJLMMLCKBKH { static constexpr ::std::uintptr_t rva = 0xF091AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJLMMLCKBKH"; using Fn = Fn_MJLMMLCKBKH; };
    ::System::Collections::IEnumerator* MJLMMLCKBKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_MJLMMLCKBKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_MJLMMLCKBKH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF091B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_CABLEPUZZLEBOARD_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_CABLEPUZZLEBOARD_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CablePuzzleBoard) == 0x1C0, "CablePuzzleBoard size mismatch");
static_assert(offsetof(CablePuzzleBoard, RotateSpeed) == 0xF0, "CablePuzzleBoard.RotateSpeed offset mismatch");
static_assert(offsetof(CablePuzzleBoard, ResetTriggerCustomString) == 0xF8, "CablePuzzleBoard.ResetTriggerCustomString offset mismatch");
static_assert(offsetof(CablePuzzleBoard, ControllerModeInitHighlightPos) == 0x100, "CablePuzzleBoard.ControllerModeInitHighlightPos offset mismatch");
static_assert(offsetof(CablePuzzleBoard, DelayResetTime) == 0x108, "CablePuzzleBoard.DelayResetTime offset mismatch");
static_assert(offsetof(CablePuzzleBoard, RotationSpeedCurve) == 0x110, "CablePuzzleBoard.RotationSpeedCurve offset mismatch");
static_assert(offsetof(CablePuzzleBoard, InitAnimationCurve) == 0x118, "CablePuzzleBoard.InitAnimationCurve offset mismatch");
static_assert(offsetof(CablePuzzleBoard, CenterCoord) == 0x120, "CablePuzzleBoard.CenterCoord offset mismatch");
static_assert(offsetof(CablePuzzleBoard, InitAnimationDuration) == 0x128, "CablePuzzleBoard.InitAnimationDuration offset mismatch");
static_assert(offsetof(CablePuzzleBoard, CenterItemInitAnimationHeight) == 0x12C, "CablePuzzleBoard.CenterItemInitAnimationHeight offset mismatch");
static_assert(offsetof(CablePuzzleBoard, CenterLightDelay) == 0x130, "CablePuzzleBoard.CenterLightDelay offset mismatch");
static_assert(offsetof(CablePuzzleBoard, LightDelay) == 0x134, "CablePuzzleBoard.LightDelay offset mismatch");
static_assert(offsetof(CablePuzzleBoard, RotateSoundEvent) == 0x138, "CablePuzzleBoard.RotateSoundEvent offset mismatch");
static_assert(offsetof(CablePuzzleBoard, ConnectSoundEvent) == 0x140, "CablePuzzleBoard.ConnectSoundEvent offset mismatch");
static_assert(offsetof(CablePuzzleBoard, FinishSoundEvent) == 0x148, "CablePuzzleBoard.FinishSoundEvent offset mismatch");
static_assert(offsetof(CablePuzzleBoard, StartTime) == 0x150, "CablePuzzleBoard.StartTime offset mismatch");
static_assert(offsetof(CablePuzzleBoard, PIPLLENMLIM) == 0x154, "CablePuzzleBoard.PIPLLENMLIM offset mismatch");
static_assert(offsetof(CablePuzzleBoard, GIOGDLNKNLM) == 0x158, "CablePuzzleBoard.GIOGDLNKNLM offset mismatch");
static_assert(offsetof(CablePuzzleBoard, KBDCCKCPCHH) == 0x160, "CablePuzzleBoard.KBDCCKCPCHH offset mismatch");
static_assert(offsetof(CablePuzzleBoard, GCIKKMGIPIO) == 0x168, "CablePuzzleBoard.GCIKKMGIPIO offset mismatch");
static_assert(offsetof(CablePuzzleBoard, NKAKNMGMFGA) == 0x170, "CablePuzzleBoard.NKAKNMGMFGA offset mismatch");
static_assert(offsetof(CablePuzzleBoard, CIKDOOGLNDF) == 0x178, "CablePuzzleBoard.CIKDOOGLNDF offset mismatch");
static_assert(offsetof(CablePuzzleBoard, OINCGJJMAEF) == 0x180, "CablePuzzleBoard.OINCGJJMAEF offset mismatch");
static_assert(offsetof(CablePuzzleBoard, KPDILHMLDBH) == 0x188, "CablePuzzleBoard.KPDILHMLDBH offset mismatch");
static_assert(offsetof(CablePuzzleBoard, BPBJMKENIJH) == 0x190, "CablePuzzleBoard.BPBJMKENIJH offset mismatch");
static_assert(offsetof(CablePuzzleBoard, HPFCNGBDEGD) == 0x198, "CablePuzzleBoard.HPFCNGBDEGD offset mismatch");
static_assert(offsetof(CablePuzzleBoard, NEOLGHBOLKB) == 0x1A0, "CablePuzzleBoard.NEOLGHBOLKB offset mismatch");
static_assert(offsetof(CablePuzzleBoard, BHKLPKOPFAE) == 0x1A8, "CablePuzzleBoard.BHKLPKOPFAE offset mismatch");
static_assert(offsetof(CablePuzzleBoard, GBAHDJFPPBC) == 0x1B0, "CablePuzzleBoard.GBAHDJFPPBC offset mismatch");
static_assert(offsetof(CablePuzzleBoard, PMMNGNJMOJP) == 0x1B1, "CablePuzzleBoard.PMMNGNJMOJP offset mismatch");
static_assert(offsetof(CablePuzzleBoard, HOIMBOJIOPB) == 0x1B8, "CablePuzzleBoard.HOIMBOJIOPB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
