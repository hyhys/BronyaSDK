#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF77DDA0)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF77DE00)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF77BC90)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF77C000)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF77C940)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF77D1A0)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_JMAJKNPDBFN_OFFSET UNITYSDK_OFFSET(0xF77D1E0)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_UPDATE_OFFSET UNITYSDK_OFFSET(0xF77D330)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONRECEIVEEXIT_OFFSET UNITYSDK_OFFSET(0xF77D600)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_BROADCASTEVENT_OFFSET UNITYSDK_OFFSET(0xF77D260)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_SWITCHDRAWDEBUG_OFFSET UNITYSDK_OFFSET(0xF77D650)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KKPKJIOEBIM_OFFSET UNITYSDK_OFFSET(0xF77C190)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_IGIABJKPMAK_OFFSET UNITYSDK_OFFSET(0xF77CEB0)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KKKPFOBOPCK_OFFSET UNITYSDK_OFFSET(0xF77D6A0)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xF77D9D0)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xF77DA30)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_JPBPCAOPOBM_OFFSET UNITYSDK_OFFSET(0xF77DA90)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KMPGCDHGGKM_OFFSET UNITYSDK_OFFSET(0xF77DBE0)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ANHINLJCKBJ_OFFSET UNITYSDK_OFFSET(0xF77DC70)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_PLIONAKOBGG_OFFSET UNITYSDK_OFFSET(0xF77C470)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_OOMOGLMNKMK_OFFSET UNITYSDK_OFFSET(0xF77CC50)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_GODKOFBKDAH_OFFSET UNITYSDK_OFFSET(0xF77C860)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_PKJLOKBKIBM_OFFSET UNITYSDK_OFFSET(0xF77BF60)
#define RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_GET_ISTAKEOFF_OFFSET UNITYSDK_OFFSET(0xF77C920)

namespace RPG::Client {
namespace offsets {
struct TravelShipPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71955u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchTravelShipOrigin = 0x48u;
    static constexpr ::std::size_t kField_NavigationPointStepUpHeight = 0x50u;
    static constexpr ::std::size_t kField_TakeOffDuration = 0x54u;
    static constexpr ::std::size_t kField_TakeOffHeightCurve = 0x58u;
    static constexpr ::std::size_t kField_TakeOffEventName = 0x60u;
    static constexpr ::std::size_t kField_ExitEventName = 0x68u;
    static constexpr ::std::size_t kField_PlayerTeleportEventName = 0x70u;
    static constexpr ::std::size_t kField_ConfigAssets = 0x78u;
    static constexpr ::std::size_t kField_KPLNPJPDFAG = 0x80u;
    static constexpr ::std::size_t kField_PFLIGKIGCAE = 0x84u;
    static constexpr ::std::size_t kField_ACCDFNJMPEL = 0x88u;
    static constexpr ::std::size_t kField_DJDPNLJPLEL = 0x94u;
    static constexpr ::std::size_t kField_OIMMGKNHKOA = 0xA4u;
    static constexpr ::std::size_t kField_HBAIICJGPGC = 0xB0u;
    static constexpr ::std::size_t kField_BDAIEMOEFPD = 0xC0u;
    static constexpr ::std::size_t kField_FAEODGGPGKB = 0xC1u;
    static constexpr ::std::size_t kField_JCCHOIPFHHD = 0xC8u;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0xD0u;
    static constexpr ::std::size_t kField_LKOFBHBBDKB = 0xD8u;
    static constexpr ::std::uint32_t kStatic_FLOEGOFOCAA = 0x35710u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF77DDA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF77DE00u;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF77BC90u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF77C000u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF77C940u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF77D1A0u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_JMAJKNPDBFN = 0xF77D1E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF77D330u;
    static constexpr ::std::uintptr_t kRva_OnReceiveExit = 0xF77D600u;
    static constexpr ::std::uintptr_t kRva_BroadcastEvent = 0xF77D260u;
    static constexpr ::std::uintptr_t kRva_SwitchDrawDebug = 0xF77D650u;
    static constexpr ::std::uintptr_t kRva_KKPKJIOEBIM = 0xF77C190u;
    static constexpr ::std::uintptr_t kRva_IGIABJKPMAK = 0xF77CEB0u;
    static constexpr ::std::uintptr_t kRva_KKKPFOBOPCK = 0xF77D6A0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0xF77D9D0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xF77DA30u;
    static constexpr ::std::uintptr_t kRva_JPBPCAOPOBM = 0xF77DA90u;
    static constexpr ::std::uintptr_t kRva_KMPGCDHGGKM = 0xF77DBE0u;
    static constexpr ::std::uintptr_t kRva_ANHINLJCKBJ = 0xF77DC70u;
    static constexpr ::std::uintptr_t kRva_PLIONAKOBGG = 0xF77C470u;
    static constexpr ::std::uintptr_t kRva_OOMOGLMNKMK = 0xF77CC50u;
    static constexpr ::std::uintptr_t kRva_GODKOFBKDAH = 0xF77C860u;
    static constexpr ::std::uintptr_t kRva_PKJLOKBKIBM = 0xF77BF60u;
    static constexpr ::std::uintptr_t kRva_get_IsTakeOff = 0xF77C920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelShipPuzzleBoard_TypeDefinitionIndex = 71955u;
#pragma pack(push, 1)
class TravelShipPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::UnityEngine::Transform* SwitchTravelShipOrigin; // 0x48
    ::System::Single NavigationPointStepUpHeight; // 0x50
    ::System::Single TakeOffDuration; // 0x54
    ::UnityEngine::AnimationCurve* TakeOffHeightCurve; // 0x58
    ::System::String* TakeOffEventName; // 0x60
    ::System::String* ExitEventName; // 0x68
    ::System::String* PlayerTeleportEventName; // 0x70
    ::Il2CppArray<::RPG::Client::TravelShipLevelConfigAsset*>* ConfigAssets; // 0x78
    ::System::Boolean KPLNPJPDFAG; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Int32 PFLIGKIGCAE; // 0x84
    ::UnityEngine::Vector3 ACCDFNJMPEL; // 0x88
    ::UnityEngine::Quaternion DJDPNLJPLEL; // 0x94
    ::UnityEngine::Vector3 OIMMGKNHKOA; // 0xA4
    ::UnityEngine::Quaternion HBAIICJGPGC; // 0xB0
    ::System::Boolean BDAIEMOEFPD; // 0xC0
    ::System::Boolean FAEODGGPGKB; // 0xC1
    ::std::uint8_t _pad_0xC2[0x6];
    ::RPG::GameCore::GameEntity* JCCHOIPFHHD; // 0xC8
    ::MGJOAOHPFBO* CPIIOIPAAKK; // 0xD0
    ::System::Single LKOFBHBBDKB; // 0xD8
    ::std::uint8_t _tail_pad_0xDC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_FLOEGOFOCAA() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TravelShipPuzzleBoard_TypeDefinitionIndex, 0x35710u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF77DDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF77DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF77BC90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF77C000u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF77C940u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF77D1A0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_JMAJKNPDBFN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JMAJKNPDBFN { static constexpr ::std::uintptr_t rva = 0xF77D1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMAJKNPDBFN"; using Fn = Fn_JMAJKNPDBFN; };
    ::System::Void JMAJKNPDBFN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_JMAJKNPDBFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_JMAJKNPDBFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF77D330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnReceiveExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnReceiveExit { static constexpr ::std::uintptr_t rva = 0xF77D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnReceiveExit"; using Fn = Fn_OnReceiveExit; };
    ::System::Void OnReceiveExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONRECEIVEEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONRECEIVEEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BroadcastEvent = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BroadcastEvent { static constexpr ::std::uintptr_t rva = 0xF77D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BroadcastEvent"; using Fn = Fn_BroadcastEvent; };
    ::System::Void BroadcastEvent(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_BROADCASTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_BROADCASTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchDrawDebug = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchDrawDebug { static constexpr ::std::uintptr_t rva = 0xF77D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchDrawDebug"; using Fn = Fn_SwitchDrawDebug; };
    ::System::Void SwitchDrawDebug(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_SWITCHDRAWDEBUG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_SWITCHDRAWDEBUG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKPKJIOEBIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKPKJIOEBIM { static constexpr ::std::uintptr_t rva = 0xF77C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKPKJIOEBIM"; using Fn = Fn_KKPKJIOEBIM; };
    ::System::Void KKPKJIOEBIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KKPKJIOEBIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KKPKJIOEBIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IGIABJKPMAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IGIABJKPMAK { static constexpr ::std::uintptr_t rva = 0xF77CEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGIABJKPMAK"; using Fn = Fn_IGIABJKPMAK; };
    ::System::Void IGIABJKPMAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_IGIABJKPMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_IGIABJKPMAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKKPFOBOPCK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KKKPFOBOPCK { static constexpr ::std::uintptr_t rva = 0xF77D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKPFOBOPCK"; using Fn = Fn_KKKPFOBOPCK; };
    ::System::Void KKKPFOBOPCK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KKKPFOBOPCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KKKPFOBOPCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0xF77D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xF77DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JPBPCAOPOBM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JPBPCAOPOBM { static constexpr ::std::uintptr_t rva = 0xF77DA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPBPCAOPOBM"; using Fn = Fn_JPBPCAOPOBM; };
    ::System::Void JPBPCAOPOBM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_JPBPCAOPOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_JPBPCAOPOBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KMPGCDHGGKM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KMPGCDHGGKM { static constexpr ::std::uintptr_t rva = 0xF77DBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KMPGCDHGGKM"; using Fn = Fn_KMPGCDHGGKM; };
    ::System::Void KMPGCDHGGKM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KMPGCDHGGKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_KMPGCDHGGKM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANHINLJCKBJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ANHINLJCKBJ { static constexpr ::std::uintptr_t rva = 0xF77DC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANHINLJCKBJ"; using Fn = Fn_ANHINLJCKBJ; };
    ::System::Void ANHINLJCKBJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ANHINLJCKBJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_ANHINLJCKBJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PLIONAKOBGG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PLIONAKOBGG { static constexpr ::std::uintptr_t rva = 0xF77C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLIONAKOBGG"; using Fn = Fn_PLIONAKOBGG; };
    ::System::Void PLIONAKOBGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_PLIONAKOBGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_PLIONAKOBGG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OOMOGLMNKMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OOMOGLMNKMK { static constexpr ::std::uintptr_t rva = 0xF77CC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOMOGLMNKMK"; using Fn = Fn_OOMOGLMNKMK; };
    ::System::Void OOMOGLMNKMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_OOMOGLMNKMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_OOMOGLMNKMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GODKOFBKDAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GODKOFBKDAH { static constexpr ::std::uintptr_t rva = 0xF77C860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GODKOFBKDAH"; using Fn = Fn_GODKOFBKDAH; };
    ::System::Void GODKOFBKDAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_GODKOFBKDAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_GODKOFBKDAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKJLOKBKIBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKJLOKBKIBM { static constexpr ::std::uintptr_t rva = 0xF77BF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKJLOKBKIBM"; using Fn = Fn_PKJLOKBKIBM; };
    ::System::Void PKJLOKBKIBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_PKJLOKBKIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_PKJLOKBKIBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTakeOff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTakeOff { static constexpr ::std::uintptr_t rva = 0xF77C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTakeOff"; using Fn = Fn_get_IsTakeOff; };
    ::System::Boolean get_IsTakeOff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_GET_ISTAKEOFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAVELSHIPPUZZLEBOARD_GET_ISTAKEOFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelShipPuzzleBoard) == 0xE0, "TravelShipPuzzleBoard size mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, SwitchTravelShipOrigin) == 0x48, "TravelShipPuzzleBoard.SwitchTravelShipOrigin offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, NavigationPointStepUpHeight) == 0x50, "TravelShipPuzzleBoard.NavigationPointStepUpHeight offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, TakeOffDuration) == 0x54, "TravelShipPuzzleBoard.TakeOffDuration offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, TakeOffHeightCurve) == 0x58, "TravelShipPuzzleBoard.TakeOffHeightCurve offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, TakeOffEventName) == 0x60, "TravelShipPuzzleBoard.TakeOffEventName offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, ExitEventName) == 0x68, "TravelShipPuzzleBoard.ExitEventName offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, PlayerTeleportEventName) == 0x70, "TravelShipPuzzleBoard.PlayerTeleportEventName offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, ConfigAssets) == 0x78, "TravelShipPuzzleBoard.ConfigAssets offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, KPLNPJPDFAG) == 0x80, "TravelShipPuzzleBoard.KPLNPJPDFAG offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, PFLIGKIGCAE) == 0x84, "TravelShipPuzzleBoard.PFLIGKIGCAE offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, ACCDFNJMPEL) == 0x88, "TravelShipPuzzleBoard.ACCDFNJMPEL offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, DJDPNLJPLEL) == 0x94, "TravelShipPuzzleBoard.DJDPNLJPLEL offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, OIMMGKNHKOA) == 0xA4, "TravelShipPuzzleBoard.OIMMGKNHKOA offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, HBAIICJGPGC) == 0xB0, "TravelShipPuzzleBoard.HBAIICJGPGC offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, BDAIEMOEFPD) == 0xC0, "TravelShipPuzzleBoard.BDAIEMOEFPD offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, FAEODGGPGKB) == 0xC1, "TravelShipPuzzleBoard.FAEODGGPGKB offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, JCCHOIPFHHD) == 0xC8, "TravelShipPuzzleBoard.JCCHOIPFHHD offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, CPIIOIPAAKK) == 0xD0, "TravelShipPuzzleBoard.CPIIOIPAAKK offset mismatch");
static_assert(offsetof(TravelShipPuzzleBoard, LKOFBHBBDKB) == 0xD8, "TravelShipPuzzleBoard.LKOFBHBBDKB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
