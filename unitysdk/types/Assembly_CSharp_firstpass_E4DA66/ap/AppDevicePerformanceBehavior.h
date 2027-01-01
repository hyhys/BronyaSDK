#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xBA2D270)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_START_OFFSET UNITYSDK_OFFSET(0xBA29F50)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA2AF80)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_SETUPUI_OFFSET UNITYSDK_OFFSET(0xBA29F70)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONDETAILBTNCLICK_OFFSET UNITYSDK_OFFSET(0xBA2BC50)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_MEMBTNCLICK_OFFSET UNITYSDK_OFFSET(0xBA2BC90)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_RECORDREALTIMEMEM_OFFSET UNITYSDK_OFFSET(0xBA2BF30)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_FPSBTNCLICK_OFFSET UNITYSDK_OFFSET(0xBA2C390)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONDRAG_OFFSET UNITYSDK_OFFSET(0xBA2C660)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_GETCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xBA2CB40)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_CLEARRECORD_OFFSET UNITYSDK_OFFSET(0xBA2D110)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_TRACKCURMEM_OFFSET UNITYSDK_OFFSET(0xBA2D210)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATEMEM_OFFSET UNITYSDK_OFFSET(0xBA2B420)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATEFPS_OFFSET UNITYSDK_OFFSET(0xBA2BA10)
#define RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONLOWMEMORY_OFFSET UNITYSDK_OFFSET(0xBA2D260)

namespace RPGTools {
namespace offsets {
struct AppDevicePerformanceBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48799u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__fpsText = 0x18u;
    static constexpr ::std::size_t kField__fpsBtn = 0x20u;
    static constexpr ::std::size_t kField__fpsTitle = 0x28u;
    static constexpr ::std::size_t kField__detailPanel = 0x30u;
    static constexpr ::std::size_t kField__memText = 0x38u;
    static constexpr ::std::size_t kField__memBtn = 0x40u;
    static constexpr ::std::size_t kField__memTitle = 0x48u;
    static constexpr ::std::size_t kField__memUpdateInterval = 0x50u;
    static constexpr ::std::size_t kField__memTagFlag = 0x54u;
    static constexpr ::std::size_t kField__memUpdateTimer = 0x58u;
    static constexpr ::std::size_t kField__currentMemoryInMB = 0x5Cu;
    static constexpr ::std::size_t kField__maxMemoryInMB = 0x60u;
    static constexpr ::std::size_t kField__minMemoryInMB = 0x64u;
    static constexpr ::std::size_t kField__avgMemoryInMB = 0x68u;
    static constexpr ::std::size_t kField__tagTotalMemoryInMB = 0x6Cu;
    static constexpr ::std::size_t kField__tagMemoryFlag = 0x70u;
    static constexpr ::std::size_t kField__memLevelColor = 0x78u;
    static constexpr ::std::size_t kField__fpsUpdateInterval = 0x80u;
    static constexpr ::std::size_t kField__fpsTagFlag = 0x84u;
    static constexpr ::std::size_t kField_fpsMin = 0x88u;
    static constexpr ::std::size_t kField_fpsMax = 0x8Cu;
    static constexpr ::std::size_t kField_fpsAvg = 0x90u;
    static constexpr ::std::size_t kField_fpsCur = 0x94u;
    static constexpr ::std::size_t kField__fpsDataList = 0x98u;
    static constexpr ::std::size_t kField__time = 0xA0u;
    static constexpr ::std::size_t kField__frames = 0xA4u;
    static constexpr ::std::size_t kField__totalFrames = 0xA8u;
    static constexpr ::std::size_t kField__timeleft = 0xACu;
    static constexpr ::std::size_t kField_isTracking = 0xB0u;
    static constexpr ::std::size_t kField__trackingUpdateInterval = 0xB4u;
    static constexpr ::std::size_t kField__trackingUpdateTimer = 0xB8u;
    static constexpr ::std::size_t kField_trackingMemList = 0xC0u;
    static constexpr ::std::size_t kField_fpsDataDict = 0xC8u;
    static constexpr ::std::size_t kField_continuousMemDict = 0xD0u;
    static constexpr ::std::size_t kField_realTimeMemList = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA2D270u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBA29F50u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBA2AF80u;
    static constexpr ::std::uintptr_t kRva_SetupUI = 0xBA29F70u;
    static constexpr ::std::uintptr_t kRva_OnDetailBtnClick = 0xBA2BC50u;
    static constexpr ::std::uintptr_t kRva_MemBtnClick = 0xBA2BC90u;
    static constexpr ::std::uintptr_t kRva_RecordRealTimeMem = 0xBA2BF30u;
    static constexpr ::std::uintptr_t kRva_FpsBtnClick = 0xBA2C390u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xBA2C660u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLevel = 0xBA2CB40u;
    static constexpr ::std::uintptr_t kRva_ClearRecord = 0xBA2D110u;
    static constexpr ::std::uintptr_t kRva_TrackCurMem = 0xBA2D210u;
    static constexpr ::std::uintptr_t kRva_updateMem = 0xBA2B420u;
    static constexpr ::std::uintptr_t kRva_updateFps = 0xBA2BA10u;
    static constexpr ::std::uintptr_t kRva_onLowMemory = 0xBA2D260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppDevicePerformanceBehavior_TypeDefinitionIndex = 48799u;
#pragma pack(push, 1)
class AppDevicePerformanceBehavior : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass40_0 = ::RPGTools::AppDevicePerformanceBehavior__u_u_c_u_DisplayClass40_0;
    ::UnityEngine::UI::Text* _fpsText; // 0x18
    ::UnityEngine::UI::Button* _fpsBtn; // 0x20
    ::UnityEngine::UI::InputField* _fpsTitle; // 0x28
    ::UnityEngine::GameObject* _detailPanel; // 0x30
    ::UnityEngine::UI::Text* _memText; // 0x38
    ::UnityEngine::UI::Button* _memBtn; // 0x40
    ::UnityEngine::UI::InputField* _memTitle; // 0x48
    ::System::Single _memUpdateInterval; // 0x50
    ::System::Boolean _memTagFlag; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single _memUpdateTimer; // 0x58
    ::System::Int32 _currentMemoryInMB; // 0x5C
    ::System::Int32 _maxMemoryInMB; // 0x60
    ::System::Int32 _minMemoryInMB; // 0x64
    ::System::Int32 _avgMemoryInMB; // 0x68
    ::System::Int32 _tagTotalMemoryInMB; // 0x6C
    ::System::Int32 _tagMemoryFlag; // 0x70
    ::std::uint8_t _pad_0x74[0x4];
    ::Il2CppArray<::UnityEngine::Color>* _memLevelColor; // 0x78
    ::System::Single _fpsUpdateInterval; // 0x80
    ::System::Boolean _fpsTagFlag; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::Single fpsMin; // 0x88
    ::System::Single fpsMax; // 0x8C
    ::System::Single fpsAvg; // 0x90
    ::System::Single fpsCur; // 0x94
    ::Il2CppList<::System::String*>* _fpsDataList; // 0x98
    ::System::Single _time; // 0xA0
    ::System::Int32 _frames; // 0xA4
    ::System::Int32 _totalFrames; // 0xA8
    ::System::Single _timeleft; // 0xAC
    ::System::Boolean isTracking; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single _trackingUpdateInterval; // 0xB4
    ::System::Single _trackingUpdateTimer; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::Il2CppList<::System::String*>* trackingMemList; // 0xC0
    ::Il2CppDictionary<::System::String*, ::System::String*>* fpsDataDict; // 0xC8
    ::Il2CppDictionary<::System::String*, ::System::String*>* continuousMemDict; // 0xD0
    ::Il2CppList<::System::String*>* realTimeMemList; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA2D270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBA29F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBA2AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupUI { static constexpr ::std::uintptr_t rva = 0xBA29F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupUI"; using Fn = Fn_SetupUI; };
    ::System::Void SetupUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_SETUPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_SETUPUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDetailBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDetailBtnClick { static constexpr ::std::uintptr_t rva = 0xBA2BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDetailBtnClick"; using Fn = Fn_OnDetailBtnClick; };
    ::System::Void OnDetailBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONDETAILBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONDETAILBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MemBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MemBtnClick { static constexpr ::std::uintptr_t rva = 0xBA2BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MemBtnClick"; using Fn = Fn_MemBtnClick; };
    ::System::Void MemBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_MEMBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_MEMBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RecordRealTimeMem = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_RecordRealTimeMem { static constexpr ::std::uintptr_t rva = 0xBA2BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RecordRealTimeMem"; using Fn = Fn_RecordRealTimeMem; };
    ::System::Void RecordRealTimeMem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_RECORDREALTIMEMEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_RECORDREALTIMEMEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FpsBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FpsBtnClick { static constexpr ::std::uintptr_t rva = 0xBA2C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FpsBtnClick"; using Fn = Fn_FpsBtnClick; };
    ::System::Void FpsBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_FPSBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_FPSBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xBA2C660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentLevel = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentLevel { static constexpr ::std::uintptr_t rva = 0xBA2CB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLevel"; using Fn = Fn_GetCurrentLevel; };
    ::System::Int32 GetCurrentLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_GETCURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_GETCURRENTLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearRecord { static constexpr ::std::uintptr_t rva = 0xBA2D110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearRecord"; using Fn = Fn_ClearRecord; };
    ::System::Void ClearRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_CLEARRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_CLEARRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TrackCurMem = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TrackCurMem { static constexpr ::std::uintptr_t rva = 0xBA2D210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrackCurMem"; using Fn = Fn_TrackCurMem; };
    ::System::Void TrackCurMem(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_TRACKCURMEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_TRACKCURMEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_updateMem = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateMem { static constexpr ::std::uintptr_t rva = 0xBA2B420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateMem"; using Fn = Fn_updateMem; };
    ::System::Void updateMem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATEMEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATEMEM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_updateFps = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_updateFps { static constexpr ::std::uintptr_t rva = 0xBA2BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "updateFps"; using Fn = Fn_updateFps; };
    ::System::Void updateFps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATEFPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_UPDATEFPS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_onLowMemory = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_onLowMemory { static constexpr ::std::uintptr_t rva = 0xBA2D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "onLowMemory"; using Fn = Fn_onLowMemory; };
    ::System::Void onLowMemory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONLOWMEMORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEPERFORMANCEBEHAVIOR_ONLOWMEMORY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppDevicePerformanceBehavior) == 0xE0, "AppDevicePerformanceBehavior size mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _fpsText) == 0x18, "AppDevicePerformanceBehavior._fpsText offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _fpsBtn) == 0x20, "AppDevicePerformanceBehavior._fpsBtn offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _fpsTitle) == 0x28, "AppDevicePerformanceBehavior._fpsTitle offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _detailPanel) == 0x30, "AppDevicePerformanceBehavior._detailPanel offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _memText) == 0x38, "AppDevicePerformanceBehavior._memText offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _memBtn) == 0x40, "AppDevicePerformanceBehavior._memBtn offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _memTitle) == 0x48, "AppDevicePerformanceBehavior._memTitle offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _memUpdateInterval) == 0x50, "AppDevicePerformanceBehavior._memUpdateInterval offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _memTagFlag) == 0x54, "AppDevicePerformanceBehavior._memTagFlag offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _memUpdateTimer) == 0x58, "AppDevicePerformanceBehavior._memUpdateTimer offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _currentMemoryInMB) == 0x5C, "AppDevicePerformanceBehavior._currentMemoryInMB offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _maxMemoryInMB) == 0x60, "AppDevicePerformanceBehavior._maxMemoryInMB offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _minMemoryInMB) == 0x64, "AppDevicePerformanceBehavior._minMemoryInMB offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _avgMemoryInMB) == 0x68, "AppDevicePerformanceBehavior._avgMemoryInMB offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _tagTotalMemoryInMB) == 0x6C, "AppDevicePerformanceBehavior._tagTotalMemoryInMB offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _tagMemoryFlag) == 0x70, "AppDevicePerformanceBehavior._tagMemoryFlag offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _memLevelColor) == 0x78, "AppDevicePerformanceBehavior._memLevelColor offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _fpsUpdateInterval) == 0x80, "AppDevicePerformanceBehavior._fpsUpdateInterval offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _fpsTagFlag) == 0x84, "AppDevicePerformanceBehavior._fpsTagFlag offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, fpsMin) == 0x88, "AppDevicePerformanceBehavior.fpsMin offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, fpsMax) == 0x8C, "AppDevicePerformanceBehavior.fpsMax offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, fpsAvg) == 0x90, "AppDevicePerformanceBehavior.fpsAvg offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, fpsCur) == 0x94, "AppDevicePerformanceBehavior.fpsCur offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _fpsDataList) == 0x98, "AppDevicePerformanceBehavior._fpsDataList offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _time) == 0xA0, "AppDevicePerformanceBehavior._time offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _frames) == 0xA4, "AppDevicePerformanceBehavior._frames offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _totalFrames) == 0xA8, "AppDevicePerformanceBehavior._totalFrames offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _timeleft) == 0xAC, "AppDevicePerformanceBehavior._timeleft offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, isTracking) == 0xB0, "AppDevicePerformanceBehavior.isTracking offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _trackingUpdateInterval) == 0xB4, "AppDevicePerformanceBehavior._trackingUpdateInterval offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, _trackingUpdateTimer) == 0xB8, "AppDevicePerformanceBehavior._trackingUpdateTimer offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, trackingMemList) == 0xC0, "AppDevicePerformanceBehavior.trackingMemList offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, fpsDataDict) == 0xC8, "AppDevicePerformanceBehavior.fpsDataDict offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, continuousMemDict) == 0xD0, "AppDevicePerformanceBehavior.continuousMemDict offset mismatch");
static_assert(offsetof(AppDevicePerformanceBehavior, realTimeMemList) == 0xD8, "AppDevicePerformanceBehavior.realTimeMemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
