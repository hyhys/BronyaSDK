#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimelineControlGamePuzzleBoard__PlayerConfig.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF70EB50)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_AWAKE_OFFSET UNITYSDK_OFFSET(0xF70C910)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xF70C9E0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF70D240)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_INITPUZZLE_OFFSET UNITYSDK_OFFSET(0xF70D2A0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF70DA20)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_TICKPUZZLE_OFFSET UNITYSDK_OFFSET(0xF70DFE0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET UNITYSDK_OFFSET(0xF70E180)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF70E260)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF70E100)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ISPUZZLESTART_OFFSET UNITYSDK_OFFSET(0xF70E140)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_OCGKMGIBKKF_OFFSET UNITYSDK_OFFSET(0xF70D7C0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_EFBFJDJGNPL_OFFSET UNITYSDK_OFFSET(0xF70E4D0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ECICBKAOBIK_OFFSET UNITYSDK_OFFSET(0xF70E2E0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_PDCLDHFOKCE_OFFSET UNITYSDK_OFFSET(0xF70DC00)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_GLKLCOOKDNE_OFFSET UNITYSDK_OFFSET(0xF70D370)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_OAMEJGLODEI_OFFSET UNITYSDK_OFFSET(0xF70E730)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_DNCMGLKKKHM_OFFSET UNITYSDK_OFFSET(0xF70E7F0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_FMELBCAFGEK_OFFSET UNITYSDK_OFFSET(0xF70E8B0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_LJCCCPPGEPL_OFFSET UNITYSDK_OFFSET(0xF70E910)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_HMLLBFCFBEB_OFFSET UNITYSDK_OFFSET(0xF70E9A0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_EEEDNCEENEP_OFFSET UNITYSDK_OFFSET(0xF70EA10)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_NPKHKFHHFBD_OFFSET UNITYSDK_OFFSET(0xF70EAB0)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF70EB30)
#define RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xF70EB40)

namespace RPG::Client {
namespace offsets {
struct TimelineControlGamePuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62895u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_origin = 0x48u;
    static constexpr ::std::size_t kField_timelineLength = 0x50u;
    static constexpr ::std::size_t kField_detectDynamicGroupOverlap = 0x54u;
    static constexpr ::std::size_t kField_playerConfig = 0x58u;
    static constexpr ::std::size_t kField_cameraPosition = 0x80u;
    static constexpr ::std::size_t kField_cameraRotation = 0x8Cu;
    static constexpr ::std::size_t kField_orthographicSize = 0x9Cu;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0xA8u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0xB0u;
    static constexpr ::std::size_t kField_MOAHPOKJFMH = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF70EB50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF70C910u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0xF70C9E0u;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF70D240u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_InitPuzzle = 0xF70D2A0u;
    static constexpr int kSlot_InitPuzzle = 5;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF70DA20u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_TickPuzzle = 0xF70DFE0u;
    static constexpr int kSlot_TickPuzzle = 9;
    static constexpr ::std::uintptr_t kRva_LateUpdatePuzzle = 0xF70E180u;
    static constexpr int kSlot_LateUpdatePuzzle = 10;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF70E260u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF70E100u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_IsPuzzleStart = 0xF70E140u;
    static constexpr int kSlot_IsPuzzleStart = 14;
    static constexpr ::std::uintptr_t kRva_OCGKMGIBKKF = 0xF70D7C0u;
    static constexpr ::std::uintptr_t kRva_EFBFJDJGNPL = 0xF70E4D0u;
    static constexpr ::std::uintptr_t kRva_ECICBKAOBIK = 0xF70E2E0u;
    static constexpr ::std::uintptr_t kRva_PDCLDHFOKCE = 0xF70DC00u;
    static constexpr ::std::uintptr_t kRva_GLKLCOOKDNE = 0xF70D370u;
    static constexpr ::std::uintptr_t kRva_OAMEJGLODEI = 0xF70E730u;
    static constexpr ::std::uintptr_t kRva_DNCMGLKKKHM = 0xF70E7F0u;
    static constexpr ::std::uintptr_t kRva_FMELBCAFGEK = 0xF70E8B0u;
    static constexpr ::std::uintptr_t kRva_LJCCCPPGEPL = 0xF70E910u;
    static constexpr ::std::uintptr_t kRva_HMLLBFCFBEB = 0xF70E9A0u;
    static constexpr ::std::uintptr_t kRva_EEEDNCEENEP = 0xF70EA10u;
    static constexpr ::std::uintptr_t kRva_NPKHKFHHFBD = 0xF70EAB0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xF70EB30u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xF70EB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineControlGamePuzzleBoard_TypeDefinitionIndex = 62895u;
#pragma pack(push, 1)
class TimelineControlGamePuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    using PlayerConfig = ::RPG::Client::TimelineControlGamePuzzleBoard__PlayerConfig;
    ::UnityEngine::Transform* origin; // 0x48
    ::System::Single timelineLength; // 0x50
    ::System::Boolean detectDynamicGroupOverlap; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::RPG::Client::TimelineControlGamePuzzleBoard__PlayerConfig playerConfig; // 0x58
    ::UnityEngine::Vector3 cameraPosition; // 0x80
    ::UnityEngine::Quaternion cameraRotation; // 0x8C
    ::System::Single orthographicSize; // 0x9C
    ::RPG::Client::MonoTimelineControlGameLevel* m_Level_k_u_BackingField; // 0xA0
    ::FDPALAEIHPB* FKINCGODJEP; // 0xA8
    ::JPMKMMMGNJN* PDENFEFCAGN; // 0xB0
    ::MGCHEABMOLP* MOAHPOKJFMH; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF70EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF70C910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0xF70C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF70D240u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_InitPuzzle = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*);
    struct Hook_InitPuzzle { static constexpr ::std::uintptr_t rva = 0xF70D2A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "InitPuzzle"; using Fn = Fn_InitPuzzle; };
    ::System::Void InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_INITPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PropInitPuzzle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_INITPUZZLE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InitPuzzle(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TaskContext* a2, ::RPG::GameCore::PropInitPuzzle* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF70DA20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_TickPuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_TickPuzzle { static constexpr ::std::uintptr_t rva = 0xF70DFE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "TickPuzzle"; using Fn = Fn_TickPuzzle; };
    ::System::Void TickPuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_TICKPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_TICKPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_TickPuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_LateUpdatePuzzle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdatePuzzle { static constexpr ::std::uintptr_t rva = 0xF70E180u; static constexpr int slot = 10; static constexpr ::std::string_view name = "LateUpdatePuzzle"; using Fn = Fn_LateUpdatePuzzle; };
    ::System::Void LateUpdatePuzzle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_LATEUPDATEPUZZLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateUpdatePuzzle(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF70E260u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF70E100u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_IsPuzzleStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleStart { static constexpr ::std::uintptr_t rva = 0xF70E140u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsPuzzleStart"; using Fn = Fn_IsPuzzleStart; };
    ::System::Boolean IsPuzzleStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ISPUZZLESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ISPUZZLESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleStart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OCGKMGIBKKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCGKMGIBKKF { static constexpr ::std::uintptr_t rva = 0xF70D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCGKMGIBKKF"; using Fn = Fn_OCGKMGIBKKF; };
    ::System::Void OCGKMGIBKKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_OCGKMGIBKKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_OCGKMGIBKKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EFBFJDJGNPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFBFJDJGNPL { static constexpr ::std::uintptr_t rva = 0xF70E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFBFJDJGNPL"; using Fn = Fn_EFBFJDJGNPL; };
    ::System::Void EFBFJDJGNPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_EFBFJDJGNPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_EFBFJDJGNPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ECICBKAOBIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ECICBKAOBIK { static constexpr ::std::uintptr_t rva = 0xF70E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ECICBKAOBIK"; using Fn = Fn_ECICBKAOBIK; };
    ::System::Void ECICBKAOBIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ECICBKAOBIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_ECICBKAOBIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDCLDHFOKCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDCLDHFOKCE { static constexpr ::std::uintptr_t rva = 0xF70DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDCLDHFOKCE"; using Fn = Fn_PDCLDHFOKCE; };
    ::System::Void PDCLDHFOKCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_PDCLDHFOKCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_PDCLDHFOKCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GLKLCOOKDNE = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GLKLCOOKDNE { static constexpr ::std::uintptr_t rva = 0xF70D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKLCOOKDNE"; using Fn = Fn_GLKLCOOKDNE; };
    ::System::Void GLKLCOOKDNE(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_GLKLCOOKDNE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_GLKLCOOKDNE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OAMEJGLODEI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OAMEJGLODEI { static constexpr ::std::uintptr_t rva = 0xF70E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OAMEJGLODEI"; using Fn = Fn_OAMEJGLODEI; };
    ::System::Void OAMEJGLODEI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_OAMEJGLODEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_OAMEJGLODEI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DNCMGLKKKHM = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DNCMGLKKKHM { static constexpr ::std::uintptr_t rva = 0xF70E7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCMGLKKKHM"; using Fn = Fn_DNCMGLKKKHM; };
    ::System::Void DNCMGLKKKHM(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_DNCMGLKKKHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_DNCMGLKKKHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMELBCAFGEK = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMELBCAFGEK { static constexpr ::std::uintptr_t rva = 0xF70E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMELBCAFGEK"; using Fn = Fn_FMELBCAFGEK; };
    ::System::Void FMELBCAFGEK(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_FMELBCAFGEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_FMELBCAFGEK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LJCCCPPGEPL = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LJCCCPPGEPL { static constexpr ::std::uintptr_t rva = 0xF70E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJCCCPPGEPL"; using Fn = Fn_LJCCCPPGEPL; };
    ::System::Void LJCCCPPGEPL(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_LJCCCPPGEPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_LJCCCPPGEPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMLLBFCFBEB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HMLLBFCFBEB { static constexpr ::std::uintptr_t rva = 0xF70E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMLLBFCFBEB"; using Fn = Fn_HMLLBFCFBEB; };
    ::System::Void HMLLBFCFBEB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_HMLLBFCFBEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_HMLLBFCFBEB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EEEDNCEENEP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEEDNCEENEP { static constexpr ::std::uintptr_t rva = 0xF70EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEEDNCEENEP"; using Fn = Fn_EEEDNCEENEP; };
    ::System::Void EEEDNCEENEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_EEEDNCEENEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_EEEDNCEENEP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NPKHKFHHFBD = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NPKHKFHHFBD { static constexpr ::std::uintptr_t rva = 0xF70EAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPKHKFHHFBD"; using Fn = Fn_NPKHKFHHFBD; };
    ::System::Void NPKHKFHHFBD(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_NPKHKFHHFBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_NPKHKFHHFBD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::RPG::Client::MonoTimelineControlGameLevel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xF70EB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::RPG::Client::MonoTimelineControlGameLevel* get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_GET_LEVEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTimelineControlGameLevel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::RPG::Client::MonoTimelineControlGameLevel*, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xF70EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::RPG::Client::MonoTimelineControlGameLevel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoTimelineControlGameLevel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMELINECONTROLGAMEPUZZLEBOARD_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineControlGamePuzzleBoard) == 0xC0, "TimelineControlGamePuzzleBoard size mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, origin) == 0x48, "TimelineControlGamePuzzleBoard.origin offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, timelineLength) == 0x50, "TimelineControlGamePuzzleBoard.timelineLength offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, detectDynamicGroupOverlap) == 0x54, "TimelineControlGamePuzzleBoard.detectDynamicGroupOverlap offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, playerConfig) == 0x58, "TimelineControlGamePuzzleBoard.playerConfig offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, cameraPosition) == 0x80, "TimelineControlGamePuzzleBoard.cameraPosition offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, cameraRotation) == 0x8C, "TimelineControlGamePuzzleBoard.cameraRotation offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, orthographicSize) == 0x9C, "TimelineControlGamePuzzleBoard.orthographicSize offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, m_Level_k_u_BackingField) == 0xA0, "TimelineControlGamePuzzleBoard.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, FKINCGODJEP) == 0xA8, "TimelineControlGamePuzzleBoard.FKINCGODJEP offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, PDENFEFCAGN) == 0xB0, "TimelineControlGamePuzzleBoard.PDENFEFCAGN offset mismatch");
static_assert(offsetof(TimelineControlGamePuzzleBoard, MOAHPOKJFMH) == 0xB8, "TimelineControlGamePuzzleBoard.MOAHPOKJFMH offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
