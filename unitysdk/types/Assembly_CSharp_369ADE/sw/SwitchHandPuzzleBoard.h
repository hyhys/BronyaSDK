#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pu/PuzzleBoardBase.h"

#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF6025C0)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_CCTOR_OFFSET UNITYSDK_OFFSET(0xF602640)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_STARTPUZZLE_OFFSET UNITYSDK_OFFSET(0xF600A30)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_RESETPUZZLE_OFFSET UNITYSDK_OFFSET(0xF600D20)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF600F90)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ISPUZZLEFINISH_OFFSET UNITYSDK_OFFSET(0xF601040)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGESTURETYPESWITCHFROM_OFFSET UNITYSDK_OFFSET(0xF601080)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGESTURETYPESWITCHTO_OFFSET UNITYSDK_OFFSET(0xF601230)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTURELAUNCH_OFFSET UNITYSDK_OFFSET(0xF6013E0)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREFIRE_OFFSET UNITYSDK_OFFSET(0xF601590)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTURESTOP_OFFSET UNITYSDK_OFFSET(0xF601740)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREPUNCHED_OFFSET UNITYSDK_OFFSET(0xF6018F0)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREPUNCHHIT_OFFSET UNITYSDK_OFFSET(0xF601AA0)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONERAVISIBLESTATECHANGED_OFFSET UNITYSDK_OFFSET(0xF601C40)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONLIFTGESTUREEXIT_OFFSET UNITYSDK_OFFSET(0xF601D70)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONPLAYERTELEPORT_OFFSET UNITYSDK_OFFSET(0xF601F20)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETPUNCHHITSTUB_OFFSET UNITYSDK_OFFSET(0xF602050)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONPLAYERTRIGGERPULLBACK_OFFSET UNITYSDK_OFFSET(0xF602200)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGAMERESET_OFFSET UNITYSDK_OFFSET(0xF602310)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_DFABOAEOGEK_OFFSET UNITYSDK_OFFSET(0xF600B60)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_FCDKEMLBFJO_OFFSET UNITYSDK_OFFSET(0xF600DD0)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_HNELMPOEFDG_OFFSET UNITYSDK_OFFSET(0xF602420)
#define RPG_CLIENT_SWITCHHANDPUZZLEBOARD_EEIPIIPLEFP_OFFSET UNITYSDK_OFFSET(0xF6024D0)

namespace RPG::Client {
namespace offsets {
struct SwitchHandPuzzleBoard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71941u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_puzzleID = 0x48u;
    static constexpr ::std::size_t kField_customStr_ExitGame = 0x50u;
    static constexpr ::std::size_t kField_customStr_SwitchGestureTo = 0x58u;
    static constexpr ::std::size_t kField_customStr_SwitchGestureFrom = 0x60u;
    static constexpr ::std::size_t kField_customStr_SwitchGesture = 0x68u;
    static constexpr ::std::size_t kField_customStr_EraVisibleChange = 0x70u;
    static constexpr ::std::size_t kField_customStr_RocketPunchHit = 0x78u;
    static constexpr ::std::size_t kField_EHOLJJNAMAG = 0x80u;
    static constexpr ::std::uint32_t kStatic_GestureTypeToString = 0x1B120u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6025C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF602640u;
    static constexpr ::std::uintptr_t kRva_StartPuzzle = 0xF600A30u;
    static constexpr int kSlot_StartPuzzle = 7;
    static constexpr ::std::uintptr_t kRva_ResetPuzzle = 0xF600D20u;
    static constexpr int kSlot_ResetPuzzle = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF600F90u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva_IsPuzzleFinish = 0xF601040u;
    static constexpr int kSlot_IsPuzzleFinish = 13;
    static constexpr ::std::uintptr_t kRva_OnGestureTypeSwitchFrom = 0xF601080u;
    static constexpr ::std::uintptr_t kRva_OnGestureTypeSwitchTo = 0xF601230u;
    static constexpr ::std::uintptr_t kRva_OnRocketGestureLaunch = 0xF6013E0u;
    static constexpr ::std::uintptr_t kRva_OnRocketGestureFire = 0xF601590u;
    static constexpr ::std::uintptr_t kRva_OnRocketGestureStop = 0xF601740u;
    static constexpr ::std::uintptr_t kRva_OnRocketGesturePunched = 0xF6018F0u;
    static constexpr ::std::uintptr_t kRva_OnRocketGesturePunchHit = 0xF601AA0u;
    static constexpr ::std::uintptr_t kRva_OnEraVisibleStateChanged = 0xF601C40u;
    static constexpr ::std::uintptr_t kRva_OnLiftGestureExit = 0xF601D70u;
    static constexpr ::std::uintptr_t kRva_OnPlayerTeleport = 0xF601F20u;
    static constexpr ::std::uintptr_t kRva_OnRocketPunchHitStub = 0xF602050u;
    static constexpr ::std::uintptr_t kRva_OnPlayerTriggerPullBack = 0xF602200u;
    static constexpr ::std::uintptr_t kRva_OnGameReset = 0xF602310u;
    static constexpr ::std::uintptr_t kRva_DFABOAEOGEK = 0xF600B60u;
    static constexpr ::std::uintptr_t kRva_FCDKEMLBFJO = 0xF600DD0u;
    static constexpr ::std::uintptr_t kRva_HNELMPOEFDG = 0xF602420u;
    static constexpr ::std::uintptr_t kRva_EEIPIIPLEFP = 0xF6024D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchHandPuzzleBoard_TypeDefinitionIndex = 71941u;
#pragma pack(push, 1)
class SwitchHandPuzzleBoard : public ::RPG::Client::Prop::PuzzleBoardBase {
public:
    ::System::UInt32 puzzleID; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::String* customStr_ExitGame; // 0x50
    ::System::String* customStr_SwitchGestureTo; // 0x58
    ::System::String* customStr_SwitchGestureFrom; // 0x60
    ::System::String* customStr_SwitchGesture; // 0x68
    ::System::String* customStr_EraVisibleChange; // 0x70
    ::System::String* customStr_RocketPunchHit; // 0x78
    ::CCJJEJFDBIF* EHOLJJNAMAG; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_GestureTypeToString() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(SwitchHandPuzzleBoard_TypeDefinitionIndex, 0x1B120u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6025C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF602640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_StartPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartPuzzle { static constexpr ::std::uintptr_t rva = 0xF600A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "StartPuzzle"; using Fn = Fn_StartPuzzle; };
    ::System::Void StartPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_STARTPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_STARTPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ResetPuzzle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPuzzle { static constexpr ::std::uintptr_t rva = 0xF600D20u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ResetPuzzle"; using Fn = Fn_ResetPuzzle; };
    ::System::Void ResetPuzzle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_RESETPUZZLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_RESETPUZZLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPuzzle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF600F90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_IsPuzzleFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPuzzleFinish { static constexpr ::std::uintptr_t rva = 0xF601040u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsPuzzleFinish"; using Fn = Fn_IsPuzzleFinish; };
    ::System::Boolean IsPuzzleFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ISPUZZLEFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ISPUZZLEFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPuzzleFinish() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_OnGestureTypeSwitchFrom = ::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, const ::MethodInfo*);
    struct Hook_OnGestureTypeSwitchFrom { static constexpr ::std::uintptr_t rva = 0xF601080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGestureTypeSwitchFrom"; using Fn = Fn_OnGestureTypeSwitchFrom; };
    ::System::Void OnGestureTypeSwitchFrom(::RPG::GameCore::ESwitchHandGestureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGESTURETYPESWITCHFROM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGESTURETYPESWITCHFROM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnGestureTypeSwitchTo = ::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, const ::MethodInfo*);
    struct Hook_OnGestureTypeSwitchTo { static constexpr ::std::uintptr_t rva = 0xF601230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGestureTypeSwitchTo"; using Fn = Fn_OnGestureTypeSwitchTo; };
    ::System::Void OnGestureTypeSwitchTo(::RPG::GameCore::ESwitchHandGestureType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGESTURETYPESWITCHTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ESwitchHandGestureType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGESTURETYPESWITCHTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnRocketGestureLaunch = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRocketGestureLaunch { static constexpr ::std::uintptr_t rva = 0xF6013E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRocketGestureLaunch"; using Fn = Fn_OnRocketGestureLaunch; };
    ::System::Void OnRocketGestureLaunch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTURELAUNCH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTURELAUNCH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRocketGestureFire = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRocketGestureFire { static constexpr ::std::uintptr_t rva = 0xF601590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRocketGestureFire"; using Fn = Fn_OnRocketGestureFire; };
    ::System::Void OnRocketGestureFire(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREFIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREFIRE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRocketGestureStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRocketGestureStop { static constexpr ::std::uintptr_t rva = 0xF601740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRocketGestureStop"; using Fn = Fn_OnRocketGestureStop; };
    ::System::Void OnRocketGestureStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTURESTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTURESTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRocketGesturePunched = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRocketGesturePunched { static constexpr ::std::uintptr_t rva = 0xF6018F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRocketGesturePunched"; using Fn = Fn_OnRocketGesturePunched; };
    ::System::Void OnRocketGesturePunched(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREPUNCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREPUNCHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRocketGesturePunchHit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnRocketGesturePunchHit { static constexpr ::std::uintptr_t rva = 0xF601AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRocketGesturePunchHit"; using Fn = Fn_OnRocketGesturePunchHit; };
    ::System::Void OnRocketGesturePunchHit(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREPUNCHHIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETGESTUREPUNCHHIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnEraVisibleStateChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnEraVisibleStateChanged { static constexpr ::std::uintptr_t rva = 0xF601C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEraVisibleStateChanged"; using Fn = Fn_OnEraVisibleStateChanged; };
    ::System::Void OnEraVisibleStateChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONERAVISIBLESTATECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONERAVISIBLESTATECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnLiftGestureExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLiftGestureExit { static constexpr ::std::uintptr_t rva = 0xF601D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLiftGestureExit"; using Fn = Fn_OnLiftGestureExit; };
    ::System::Void OnLiftGestureExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONLIFTGESTUREEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONLIFTGESTUREEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayerTeleport = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerTeleport { static constexpr ::std::uintptr_t rva = 0xF601F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlayerTeleport"; using Fn = Fn_OnPlayerTeleport; };
    ::System::Void OnPlayerTeleport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONPLAYERTELEPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONPLAYERTELEPORT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnRocketPunchHitStub = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRocketPunchHitStub { static constexpr ::std::uintptr_t rva = 0xF602050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnRocketPunchHitStub"; using Fn = Fn_OnRocketPunchHitStub; };
    ::System::Void OnRocketPunchHitStub(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETPUNCHHITSTUB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONROCKETPUNCHHITSTUB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPlayerTriggerPullBack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerTriggerPullBack { static constexpr ::std::uintptr_t rva = 0xF602200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPlayerTriggerPullBack"; using Fn = Fn_OnPlayerTriggerPullBack; };
    ::System::Void OnPlayerTriggerPullBack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONPLAYERTRIGGERPULLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONPLAYERTRIGGERPULLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnGameReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGameReset { static constexpr ::std::uintptr_t rva = 0xF602310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGameReset"; using Fn = Fn_OnGameReset; };
    ::System::Void OnGameReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGAMERESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_ONGAMERESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFABOAEOGEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DFABOAEOGEK { static constexpr ::std::uintptr_t rva = 0xF600B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFABOAEOGEK"; using Fn = Fn_DFABOAEOGEK; };
    ::System::Void DFABOAEOGEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_DFABOAEOGEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_DFABOAEOGEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCDKEMLBFJO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCDKEMLBFJO { static constexpr ::std::uintptr_t rva = 0xF600DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCDKEMLBFJO"; using Fn = Fn_FCDKEMLBFJO; };
    ::System::Void FCDKEMLBFJO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_FCDKEMLBFJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_FCDKEMLBFJO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HNELMPOEFDG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HNELMPOEFDG { static constexpr ::std::uintptr_t rva = 0xF602420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNELMPOEFDG"; using Fn = Fn_HNELMPOEFDG; };
    ::System::Void HNELMPOEFDG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_HNELMPOEFDG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_HNELMPOEFDG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEIPIIPLEFP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EEIPIIPLEFP { static constexpr ::std::uintptr_t rva = 0xF6024D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEIPIIPLEFP"; using Fn = Fn_EEIPIIPLEFP; };
    ::System::Void EEIPIIPLEFP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SWITCHHANDPUZZLEBOARD_EEIPIIPLEFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SWITCHHANDPUZZLEBOARD_EEIPIIPLEFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchHandPuzzleBoard) == 0x88, "SwitchHandPuzzleBoard size mismatch");
static_assert(offsetof(SwitchHandPuzzleBoard, puzzleID) == 0x48, "SwitchHandPuzzleBoard.puzzleID offset mismatch");
static_assert(offsetof(SwitchHandPuzzleBoard, customStr_ExitGame) == 0x50, "SwitchHandPuzzleBoard.customStr_ExitGame offset mismatch");
static_assert(offsetof(SwitchHandPuzzleBoard, customStr_SwitchGestureTo) == 0x58, "SwitchHandPuzzleBoard.customStr_SwitchGestureTo offset mismatch");
static_assert(offsetof(SwitchHandPuzzleBoard, customStr_SwitchGestureFrom) == 0x60, "SwitchHandPuzzleBoard.customStr_SwitchGestureFrom offset mismatch");
static_assert(offsetof(SwitchHandPuzzleBoard, customStr_SwitchGesture) == 0x68, "SwitchHandPuzzleBoard.customStr_SwitchGesture offset mismatch");
static_assert(offsetof(SwitchHandPuzzleBoard, customStr_EraVisibleChange) == 0x70, "SwitchHandPuzzleBoard.customStr_EraVisibleChange offset mismatch");
static_assert(offsetof(SwitchHandPuzzleBoard, customStr_RocketPunchHit) == 0x78, "SwitchHandPuzzleBoard.customStr_RocketPunchHit offset mismatch");
static_assert(offsetof(SwitchHandPuzzleBoard, EHOLJJNAMAG) == 0x80, "SwitchHandPuzzleBoard.EHOLJJNAMAG offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
