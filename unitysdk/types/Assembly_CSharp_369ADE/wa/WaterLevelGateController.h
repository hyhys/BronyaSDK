#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF1F0CC0)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF1F0240)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1F07C0)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xF1F0810)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_RESETGATE_OFFSET UNITYSDK_OFFSET(0xF1F08E0)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_DISABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF1F0940)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_ENABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF1F09D0)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_SETGATESTATE_OFFSET UNITYSDK_OFFSET(0xF1F05A0)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_GEILKMAMDCM_OFFSET UNITYSDK_OFFSET(0xF1F0A60)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_BCBKCCIEEGK_OFFSET UNITYSDK_OFFSET(0xF1F0C60)
#define RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_GET_ISGATEOPEN_OFFSET UNITYSDK_OFFSET(0xF1F0CB0)

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelGateController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83600u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WaterLevelIndex = 0x18u;
    static constexpr ::std::size_t kField_GateObject = 0x20u;
    static constexpr ::std::size_t kField_GateAnimatorParamName = 0x28u;
    static constexpr ::std::size_t kField_GateAnimatorOpenValue = 0x30u;
    static constexpr ::std::size_t kField_GateAnimatorCloseValue = 0x34u;
    static constexpr ::std::size_t kField_SwitchGateCustomString = 0x38u;
    static constexpr ::std::size_t kField_DelayAfterAnimFinish = 0x40u;
    static constexpr ::std::size_t kField_WaitAnimStateName = 0x48u;
    static constexpr ::std::size_t kField_LPIANMKADEK = 0x50u;
    static constexpr ::std::size_t kField_CKLNMJPPBAA = 0x58u;
    static constexpr ::std::size_t kField_PAEAOJKHMLG = 0x60u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0x68u;
    static constexpr ::std::size_t kField_BCALOKFAJFH = 0x70u;
    static constexpr ::std::size_t kField_DJDIEFLPCEO = 0x78u;
    static constexpr ::std::size_t kField_LHGLGIKHMMI = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1F0CC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF1F0240u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1F07C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF1F0810u;
    static constexpr ::std::uintptr_t kRva_ResetGate = 0xF1F08E0u;
    static constexpr ::std::uintptr_t kRva_DisableTrigger = 0xF1F0940u;
    static constexpr ::std::uintptr_t kRva_EnableTrigger = 0xF1F09D0u;
    static constexpr ::std::uintptr_t kRva_SetGateState = 0xF1F05A0u;
    static constexpr ::std::uintptr_t kRva_GEILKMAMDCM = 0xF1F0A60u;
    static constexpr ::std::uintptr_t kRva_BCBKCCIEEGK = 0xF1F0C60u;
    static constexpr ::std::uintptr_t kRva_get_IsGateOpen = 0xF1F0CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelGateController_TypeDefinitionIndex = 83600u;
#pragma pack(push, 1)
class WaterLevelGateController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Int32 WaterLevelIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::GameObject* GateObject; // 0x20
    ::System::String* GateAnimatorParamName; // 0x28
    ::System::Int32 GateAnimatorOpenValue; // 0x30
    ::System::Int32 GateAnimatorCloseValue; // 0x34
    ::System::String* SwitchGateCustomString; // 0x38
    ::System::Single DelayAfterAnimFinish; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* WaitAnimStateName; // 0x48
    ::Il2CppList<::System::String*>* LPIANMKADEK; // 0x50
    ::System::Boolean CKLNMJPPBAA; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::UnityEngine::Animator* PAEAOJKHMLG; // 0x60
    ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus* COAMCKILKPH; // 0x68
    ::KFCMGNCLHMD* BCALOKFAJFH; // 0x70
    ::System::Int32 DJDIEFLPCEO; // 0x78
    ::System::Int32 LHGLGIKHMMI; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1F0CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF1F0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::WaterLevelPuzzleBoardPlus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1F07C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF1F0810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetGate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetGate { static constexpr ::std::uintptr_t rva = 0xF1F08E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetGate"; using Fn = Fn_ResetGate; };
    ::System::Void ResetGate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_RESETGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_RESETGATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableTrigger { static constexpr ::std::uintptr_t rva = 0xF1F0940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableTrigger"; using Fn = Fn_DisableTrigger; };
    ::System::Void DisableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_DISABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_DISABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableTrigger { static constexpr ::std::uintptr_t rva = 0xF1F09D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTrigger"; using Fn = Fn_EnableTrigger; };
    ::System::Void EnableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_ENABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_ENABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGateState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetGateState { static constexpr ::std::uintptr_t rva = 0xF1F05A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGateState"; using Fn = Fn_SetGateState; };
    ::System::Void SetGateState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_SETGATESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_SETGATESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEILKMAMDCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEILKMAMDCM { static constexpr ::std::uintptr_t rva = 0xF1F0A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEILKMAMDCM"; using Fn = Fn_GEILKMAMDCM; };
    ::System::Void GEILKMAMDCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_GEILKMAMDCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_GEILKMAMDCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BCBKCCIEEGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBKCCIEEGK { static constexpr ::std::uintptr_t rva = 0xF1F0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBKCCIEEGK"; using Fn = Fn_BCBKCCIEEGK; };
    ::System::Void BCBKCCIEEGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_BCBKCCIEEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_BCBKCCIEEGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsGateOpen = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGateOpen { static constexpr ::std::uintptr_t rva = 0xF1F0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsGateOpen"; using Fn = Fn_get_IsGateOpen; };
    ::System::Boolean get_IsGateOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_GET_ISGATEOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELGATECONTROLLER_GET_ISGATEOPEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelGateController) == 0x80, "WaterLevelGateController size mismatch");
static_assert(offsetof(WaterLevelGateController, WaterLevelIndex) == 0x18, "WaterLevelGateController.WaterLevelIndex offset mismatch");
static_assert(offsetof(WaterLevelGateController, GateObject) == 0x20, "WaterLevelGateController.GateObject offset mismatch");
static_assert(offsetof(WaterLevelGateController, GateAnimatorParamName) == 0x28, "WaterLevelGateController.GateAnimatorParamName offset mismatch");
static_assert(offsetof(WaterLevelGateController, GateAnimatorOpenValue) == 0x30, "WaterLevelGateController.GateAnimatorOpenValue offset mismatch");
static_assert(offsetof(WaterLevelGateController, GateAnimatorCloseValue) == 0x34, "WaterLevelGateController.GateAnimatorCloseValue offset mismatch");
static_assert(offsetof(WaterLevelGateController, SwitchGateCustomString) == 0x38, "WaterLevelGateController.SwitchGateCustomString offset mismatch");
static_assert(offsetof(WaterLevelGateController, DelayAfterAnimFinish) == 0x40, "WaterLevelGateController.DelayAfterAnimFinish offset mismatch");
static_assert(offsetof(WaterLevelGateController, WaitAnimStateName) == 0x48, "WaterLevelGateController.WaitAnimStateName offset mismatch");
static_assert(offsetof(WaterLevelGateController, LPIANMKADEK) == 0x50, "WaterLevelGateController.LPIANMKADEK offset mismatch");
static_assert(offsetof(WaterLevelGateController, CKLNMJPPBAA) == 0x58, "WaterLevelGateController.CKLNMJPPBAA offset mismatch");
static_assert(offsetof(WaterLevelGateController, PAEAOJKHMLG) == 0x60, "WaterLevelGateController.PAEAOJKHMLG offset mismatch");
static_assert(offsetof(WaterLevelGateController, COAMCKILKPH) == 0x68, "WaterLevelGateController.COAMCKILKPH offset mismatch");
static_assert(offsetof(WaterLevelGateController, BCALOKFAJFH) == 0x70, "WaterLevelGateController.BCALOKFAJFH offset mismatch");
static_assert(offsetof(WaterLevelGateController, DJDIEFLPCEO) == 0x78, "WaterLevelGateController.DJDIEFLPCEO offset mismatch");
static_assert(offsetof(WaterLevelGateController, LHGLGIKHMMI) == 0x7C, "WaterLevelGateController.LHGLGIKHMMI offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
