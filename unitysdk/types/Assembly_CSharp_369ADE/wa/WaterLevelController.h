#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xF1F0200)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xF1EF020)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF1EF640)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_TICK_OFFSET UNITYSDK_OFFSET(0xF1EF6C0)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ONWATERLEVELCHANGEEND_OFFSET UNITYSDK_OFFSET(0xF1EF790)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_REFRESHCURRENTACTIVEINDEX_OFFSET UNITYSDK_OFFSET(0xF1EF360)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DISABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF1EFAF0)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ENABLETRIGGER_OFFSET UNITYSDK_OFFSET(0xF1EF7E0)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_LJMBEIALIJK_OFFSET UNITYSDK_OFFSET(0xF1EFA60)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ALNICLKOJIK_OFFSET UNITYSDK_OFFSET(0xF1EF870)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DNMCDOLHPAA_OFFSET UNITYSDK_OFFSET(0xF1EF9A0)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DMBKGBFDKLF_OFFSET UNITYSDK_OFFSET(0xF1EF8E0)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_JBGJAFBAAEI_OFFSET UNITYSDK_OFFSET(0xF1EFB80)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_PCEPNGMOKJD_OFFSET UNITYSDK_OFFSET(0xF1EFD90)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_GAHHNEEKOEC_OFFSET UNITYSDK_OFFSET(0xF1EFBF0)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_BCBKCCIEEGK_OFFSET UNITYSDK_OFFSET(0xF1EFE80)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_BHGJJMIDEJJ_OFFSET UNITYSDK_OFFSET(0xF1EFE00)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_CBDNKGHIJKP_OFFSET UNITYSDK_OFFSET(0xF1EFFE0)
#define RPG_CLIENT_PROP_WATERLEVELCONTROLLER_MCMHNKCCEPC_OFFSET UNITYSDK_OFFSET(0xF1F0140)

namespace RPG::Client::Prop {
namespace offsets {
struct WaterLevelController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83599u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DelayAfterAnimFinish = 0x18u;
    static constexpr ::std::size_t kField_WaitAnimStateName = 0x20u;
    static constexpr ::std::size_t kField_ControllerAnimatorParamName = 0x28u;
    static constexpr ::std::size_t kField_WaterLevelControllerInvalidState = 0x30u;
    static constexpr ::std::size_t kField_ControllerInfos = 0x38u;
    static constexpr ::std::size_t kField_DelayActiveTime = 0x40u;
    static constexpr ::std::size_t kField_ActiveCustomString = 0x48u;
    static constexpr ::std::size_t kField_TargetWaterLevelChangeDelay = 0x50u;
    static constexpr ::std::size_t kField_HOCNNGAIFGB = 0x54u;
    static constexpr ::std::size_t kField_LPIANMKADEK = 0x58u;
    static constexpr ::std::size_t kField_COAMCKILKPH = 0x60u;
    static constexpr ::std::size_t kField_BCALOKFAJFH = 0x68u;
    static constexpr ::std::size_t kField_OGOFKDNPINI = 0x70u;
    static constexpr ::std::size_t kField_NGBGAHCDDJF = 0x78u;
    static constexpr ::std::size_t kField_LHGLGIKHMMI = 0x7Cu;
    static constexpr ::std::size_t kField_GLGEFIFACBA = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1F0200u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF1EF020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF1EF640u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0xF1EF6C0u;
    static constexpr ::std::uintptr_t kRva_OnWaterLevelChangeEnd = 0xF1EF790u;
    static constexpr ::std::uintptr_t kRva_RefreshCurrentActiveIndex = 0xF1EF360u;
    static constexpr ::std::uintptr_t kRva_DisableTrigger = 0xF1EFAF0u;
    static constexpr ::std::uintptr_t kRva_EnableTrigger = 0xF1EF7E0u;
    static constexpr ::std::uintptr_t kRva_LJMBEIALIJK = 0xF1EFA60u;
    static constexpr ::std::uintptr_t kRva_ALNICLKOJIK = 0xF1EF870u;
    static constexpr ::std::uintptr_t kRva_DNMCDOLHPAA = 0xF1EF9A0u;
    static constexpr ::std::uintptr_t kRva_DMBKGBFDKLF = 0xF1EF8E0u;
    static constexpr ::std::uintptr_t kRva_JBGJAFBAAEI = 0xF1EFB80u;
    static constexpr ::std::uintptr_t kRva_PCEPNGMOKJD = 0xF1EFD90u;
    static constexpr ::std::uintptr_t kRva_GAHHNEEKOEC = 0xF1EFBF0u;
    static constexpr ::std::uintptr_t kRva_BCBKCCIEEGK = 0xF1EFE80u;
    static constexpr ::std::uintptr_t kRva_BHGJJMIDEJJ = 0xF1EFE00u;
    static constexpr ::std::uintptr_t kRva_CBDNKGHIJKP = 0xF1EFFE0u;
    static constexpr ::std::uintptr_t kRva_MCMHNKCCEPC = 0xF1F0140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaterLevelController_TypeDefinitionIndex = 83599u;
#pragma pack(push, 1)
class WaterLevelController : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single DelayAfterAnimFinish; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* WaitAnimStateName; // 0x20
    ::System::String* ControllerAnimatorParamName; // 0x28
    ::System::Int32 WaterLevelControllerInvalidState; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::Client::Prop::WaterLevelControllerInfo>* ControllerInfos; // 0x38
    ::System::Single DelayActiveTime; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::String* ActiveCustomString; // 0x48
    ::System::Single TargetWaterLevelChangeDelay; // 0x50
    ::System::Int32 HOCNNGAIFGB; // 0x54
    ::Il2CppList<::System::String*>* LPIANMKADEK; // 0x58
    ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus* COAMCKILKPH; // 0x60
    ::KFCMGNCLHMD* BCALOKFAJFH; // 0x68
    ::UnityEngine::Animator* OGOFKDNPINI; // 0x70
    ::System::Int32 NGBGAHCDDJF; // 0x78
    ::System::Int32 LHGLGIKHMMI; // 0x7C
    ::System::Int32 GLGEFIFACBA; // 0x80
    ::std::uint8_t _tail_pad_0x84[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1F0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF1EF020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::RPG::Client::Prop::WaterLevelPuzzleBoardPlus* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Prop::WaterLevelPuzzleBoardPlus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF1EF640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xF1EF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnWaterLevelChangeEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnWaterLevelChangeEnd { static constexpr ::std::uintptr_t rva = 0xF1EF790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnWaterLevelChangeEnd"; using Fn = Fn_OnWaterLevelChangeEnd; };
    ::System::Void OnWaterLevelChangeEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ONWATERLEVELCHANGEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ONWATERLEVELCHANGEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshCurrentActiveIndex = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCurrentActiveIndex { static constexpr ::std::uintptr_t rva = 0xF1EF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurrentActiveIndex"; using Fn = Fn_RefreshCurrentActiveIndex; };
    ::System::Void RefreshCurrentActiveIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_REFRESHCURRENTACTIVEINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_REFRESHCURRENTACTIVEINDEX_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DisableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisableTrigger { static constexpr ::std::uintptr_t rva = 0xF1EFAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableTrigger"; using Fn = Fn_DisableTrigger; };
    ::System::Void DisableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DISABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DISABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableTrigger = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnableTrigger { static constexpr ::std::uintptr_t rva = 0xF1EF7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTrigger"; using Fn = Fn_EnableTrigger; };
    ::System::Void EnableTrigger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ENABLETRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ENABLETRIGGER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJMBEIALIJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LJMBEIALIJK { static constexpr ::std::uintptr_t rva = 0xF1EFA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJMBEIALIJK"; using Fn = Fn_LJMBEIALIJK; };
    ::System::Void LJMBEIALIJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_LJMBEIALIJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_LJMBEIALIJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALNICLKOJIK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ALNICLKOJIK { static constexpr ::std::uintptr_t rva = 0xF1EF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALNICLKOJIK"; using Fn = Fn_ALNICLKOJIK; };
    ::System::Void ALNICLKOJIK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ALNICLKOJIK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_ALNICLKOJIK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNMCDOLHPAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNMCDOLHPAA { static constexpr ::std::uintptr_t rva = 0xF1EF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNMCDOLHPAA"; using Fn = Fn_DNMCDOLHPAA; };
    ::System::Void DNMCDOLHPAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DNMCDOLHPAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DNMCDOLHPAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMBKGBFDKLF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DMBKGBFDKLF { static constexpr ::std::uintptr_t rva = 0xF1EF8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DMBKGBFDKLF"; using Fn = Fn_DMBKGBFDKLF; };
    ::System::Void DMBKGBFDKLF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DMBKGBFDKLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_DMBKGBFDKLF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JBGJAFBAAEI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JBGJAFBAAEI { static constexpr ::std::uintptr_t rva = 0xF1EFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBGJAFBAAEI"; using Fn = Fn_JBGJAFBAAEI; };
    ::System::Void JBGJAFBAAEI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_JBGJAFBAAEI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_JBGJAFBAAEI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCEPNGMOKJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCEPNGMOKJD { static constexpr ::std::uintptr_t rva = 0xF1EFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCEPNGMOKJD"; using Fn = Fn_PCEPNGMOKJD; };
    ::System::Void PCEPNGMOKJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_PCEPNGMOKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_PCEPNGMOKJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GAHHNEEKOEC = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GAHHNEEKOEC { static constexpr ::std::uintptr_t rva = 0xF1EFBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHHNEEKOEC"; using Fn = Fn_GAHHNEEKOEC; };
    ::System::Void GAHHNEEKOEC(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_GAHHNEEKOEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_GAHHNEEKOEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCBKCCIEEGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BCBKCCIEEGK { static constexpr ::std::uintptr_t rva = 0xF1EFE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCBKCCIEEGK"; using Fn = Fn_BCBKCCIEEGK; };
    ::System::Void BCBKCCIEEGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_BCBKCCIEEGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_BCBKCCIEEGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHGJJMIDEJJ = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHGJJMIDEJJ { static constexpr ::std::uintptr_t rva = 0xF1EFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHGJJMIDEJJ"; using Fn = Fn_BHGJJMIDEJJ; };
    ::System::Boolean BHGJJMIDEJJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_BHGJJMIDEJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_BHGJJMIDEJJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CBDNKGHIJKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBDNKGHIJKP { static constexpr ::std::uintptr_t rva = 0xF1EFFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBDNKGHIJKP"; using Fn = Fn_CBDNKGHIJKP; };
    ::System::Void CBDNKGHIJKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_CBDNKGHIJKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_CBDNKGHIJKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MCMHNKCCEPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MCMHNKCCEPC { static constexpr ::std::uintptr_t rva = 0xF1F0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MCMHNKCCEPC"; using Fn = Fn_MCMHNKCCEPC; };
    ::System::Void MCMHNKCCEPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_WATERLEVELCONTROLLER_MCMHNKCCEPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_WATERLEVELCONTROLLER_MCMHNKCCEPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaterLevelController) == 0x88, "WaterLevelController size mismatch");
static_assert(offsetof(WaterLevelController, DelayAfterAnimFinish) == 0x18, "WaterLevelController.DelayAfterAnimFinish offset mismatch");
static_assert(offsetof(WaterLevelController, WaitAnimStateName) == 0x20, "WaterLevelController.WaitAnimStateName offset mismatch");
static_assert(offsetof(WaterLevelController, ControllerAnimatorParamName) == 0x28, "WaterLevelController.ControllerAnimatorParamName offset mismatch");
static_assert(offsetof(WaterLevelController, WaterLevelControllerInvalidState) == 0x30, "WaterLevelController.WaterLevelControllerInvalidState offset mismatch");
static_assert(offsetof(WaterLevelController, ControllerInfos) == 0x38, "WaterLevelController.ControllerInfos offset mismatch");
static_assert(offsetof(WaterLevelController, DelayActiveTime) == 0x40, "WaterLevelController.DelayActiveTime offset mismatch");
static_assert(offsetof(WaterLevelController, ActiveCustomString) == 0x48, "WaterLevelController.ActiveCustomString offset mismatch");
static_assert(offsetof(WaterLevelController, TargetWaterLevelChangeDelay) == 0x50, "WaterLevelController.TargetWaterLevelChangeDelay offset mismatch");
static_assert(offsetof(WaterLevelController, HOCNNGAIFGB) == 0x54, "WaterLevelController.HOCNNGAIFGB offset mismatch");
static_assert(offsetof(WaterLevelController, LPIANMKADEK) == 0x58, "WaterLevelController.LPIANMKADEK offset mismatch");
static_assert(offsetof(WaterLevelController, COAMCKILKPH) == 0x60, "WaterLevelController.COAMCKILKPH offset mismatch");
static_assert(offsetof(WaterLevelController, BCALOKFAJFH) == 0x68, "WaterLevelController.BCALOKFAJFH offset mismatch");
static_assert(offsetof(WaterLevelController, OGOFKDNPINI) == 0x70, "WaterLevelController.OGOFKDNPINI offset mismatch");
static_assert(offsetof(WaterLevelController, NGBGAHCDDJF) == 0x78, "WaterLevelController.NGBGAHCDDJF offset mismatch");
static_assert(offsetof(WaterLevelController, LHGLGIKHMMI) == 0x7C, "WaterLevelController.LHGLGIKHMMI offset mismatch");
static_assert(offsetof(WaterLevelController, GLGEFIFACBA) == 0x80, "WaterLevelController.GLGEFIFACBA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
