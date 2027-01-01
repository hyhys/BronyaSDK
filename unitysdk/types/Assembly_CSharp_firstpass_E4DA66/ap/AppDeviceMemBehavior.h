#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xBA29EB0)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_START_OFFSET UNITYSDK_OFFSET(0xBA28910)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xBA29210)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_SETUPUI_OFFSET UNITYSDK_OFFSET(0xBA28920)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_ONDRAG_OFFSET UNITYSDK_OFFSET(0xBA29A30)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_TAGBTNCLICK_OFFSET UNITYSDK_OFFSET(0xBA29CF0)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_RESETTAG_OFFSET UNITYSDK_OFFSET(0xBA29D60)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_SWITHBTNCLICK_OFFSET UNITYSDK_OFFSET(0xBA29E40)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_GETCURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xBA29970)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_UPDATECRITICALIMAGESTATE_OFFSET UNITYSDK_OFFSET(0xBA299F0)
#define RPGTOOLS_APPDEVICEMEMBEHAVIOR_GETCURRENTCOLOR_OFFSET UNITYSDK_OFFSET(0xBA299B0)

namespace RPGTools {
namespace offsets {
struct AppDeviceMemBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48797u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x18u;
    static constexpr ::std::size_t kField_updateInterval = 0x1Cu;
    static constexpr ::std::size_t kField_MemNormal = 0x20u;
    static constexpr ::std::size_t kField_MemWarning = 0x24u;
    static constexpr ::std::size_t kField_MemUrgent = 0x28u;
    static constexpr ::std::size_t kField_MemCritical = 0x2Cu;
    static constexpr ::std::size_t kField__currentMemoryInMB = 0x30u;
    static constexpr ::std::size_t kField__updateTimer = 0x34u;
    static constexpr ::std::size_t kField__textAppTotalMem = 0x38u;
    static constexpr ::std::size_t kField__imageCritical = 0x40u;
    static constexpr ::std::size_t kField__disableColor = 0x48u;
    static constexpr ::std::size_t kField__memLevelColor = 0x58u;
    static constexpr ::std::size_t kField__maxMemoryInMB = 0x60u;
    static constexpr ::std::size_t kField__minMemoryInMB = 0x64u;
    static constexpr ::std::size_t kField__tagTotalMemoryInMB = 0x68u;
    static constexpr ::std::size_t kField__tagMemoryFlag = 0x6Cu;
    static constexpr ::std::size_t kField__textTagMemInfo = 0x70u;
    static constexpr ::std::size_t kField__inputUpdateInterval = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA29EB0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xBA28910u;
    static constexpr ::std::uintptr_t kRva_Update = 0xBA29210u;
    static constexpr ::std::uintptr_t kRva_SetupUI = 0xBA28920u;
    static constexpr ::std::uintptr_t kRva_OnDrag = 0xBA29A30u;
    static constexpr ::std::uintptr_t kRva_TagBtnClick = 0xBA29CF0u;
    static constexpr ::std::uintptr_t kRva_ResetTag = 0xBA29D60u;
    static constexpr ::std::uintptr_t kRva_SwithBtnClick = 0xBA29E40u;
    static constexpr ::std::uintptr_t kRva_GetCurrentLevel = 0xBA29970u;
    static constexpr ::std::uintptr_t kRva_UpdateCriticalImageState = 0xBA299F0u;
    static constexpr ::std::uintptr_t kRva_GetCurrentColor = 0xBA299B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AppDeviceMemBehavior_TypeDefinitionIndex = 48797u;
#pragma pack(push, 1)
class AppDeviceMemBehavior : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean Enable; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single updateInterval; // 0x1C
    ::System::Int32 MemNormal; // 0x20
    ::System::Int32 MemWarning; // 0x24
    ::System::Int32 MemUrgent; // 0x28
    ::System::Int32 MemCritical; // 0x2C
    ::System::Int32 _currentMemoryInMB; // 0x30
    ::System::Single _updateTimer; // 0x34
    ::UnityEngine::UI::Text* _textAppTotalMem; // 0x38
    ::UnityEngine::UI::Image* _imageCritical; // 0x40
    ::UnityEngine::Color _disableColor; // 0x48
    ::Il2CppArray<::UnityEngine::Color>* _memLevelColor; // 0x58
    ::System::Int32 _maxMemoryInMB; // 0x60
    ::System::Int32 _minMemoryInMB; // 0x64
    ::System::Int32 _tagTotalMemoryInMB; // 0x68
    ::System::Int32 _tagMemoryFlag; // 0x6C
    ::UnityEngine::UI::Text* _textTagMemInfo; // 0x70
    ::UnityEngine::UI::InputField* _inputUpdateInterval; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA29EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xBA28910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xBA29210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupUI { static constexpr ::std::uintptr_t rva = 0xBA28920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupUI"; using Fn = Fn_SetupUI; };
    ::System::Void SetupUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_SETUPUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_SETUPUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrag = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnDrag { static constexpr ::std::uintptr_t rva = 0xBA29A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrag"; using Fn = Fn_OnDrag; };
    ::System::Void OnDrag(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_ONDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_ONDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TagBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TagBtnClick { static constexpr ::std::uintptr_t rva = 0xBA29CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TagBtnClick"; using Fn = Fn_TagBtnClick; };
    ::System::Void TagBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_TAGBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_TAGBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTag { static constexpr ::std::uintptr_t rva = 0xBA29D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTag"; using Fn = Fn_ResetTag; };
    ::System::Void ResetTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_RESETTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_RESETTAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SwithBtnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwithBtnClick { static constexpr ::std::uintptr_t rva = 0xBA29E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwithBtnClick"; using Fn = Fn_SwithBtnClick; };
    ::System::Void SwithBtnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_SWITHBTNCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_SWITHBTNCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentLevel = ::RPGTools::AppMemoryLevel (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurrentLevel { static constexpr ::std::uintptr_t rva = 0xBA29970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentLevel"; using Fn = Fn_GetCurrentLevel; };
    ::RPGTools::AppMemoryLevel GetCurrentLevel(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_GETCURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::AppMemoryLevel (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_GETCURRENTLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateCriticalImageState = ::System::Void (*)(void*, ::RPGTools::AppMemoryLevel, const ::MethodInfo*);
    struct Hook_UpdateCriticalImageState { static constexpr ::std::uintptr_t rva = 0xBA299F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCriticalImageState"; using Fn = Fn_UpdateCriticalImageState; };
    ::System::Void UpdateCriticalImageState(::RPGTools::AppMemoryLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_UPDATECRITICALIMAGESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::AppMemoryLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_UPDATECRITICALIMAGESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurrentColor = ::UnityEngine::Color (*)(void*, ::RPGTools::AppMemoryLevel, const ::MethodInfo*);
    struct Hook_GetCurrentColor { static constexpr ::std::uintptr_t rva = 0xBA299B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentColor"; using Fn = Fn_GetCurrentColor; };
    ::UnityEngine::Color GetCurrentColor(::RPGTools::AppMemoryLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_APPDEVICEMEMBEHAVIOR_GETCURRENTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::RPGTools::AppMemoryLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_APPDEVICEMEMBEHAVIOR_GETCURRENTCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AppDeviceMemBehavior) == 0x80, "AppDeviceMemBehavior size mismatch");
static_assert(offsetof(AppDeviceMemBehavior, Enable) == 0x18, "AppDeviceMemBehavior.Enable offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, updateInterval) == 0x1C, "AppDeviceMemBehavior.updateInterval offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, MemNormal) == 0x20, "AppDeviceMemBehavior.MemNormal offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, MemWarning) == 0x24, "AppDeviceMemBehavior.MemWarning offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, MemUrgent) == 0x28, "AppDeviceMemBehavior.MemUrgent offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, MemCritical) == 0x2C, "AppDeviceMemBehavior.MemCritical offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _currentMemoryInMB) == 0x30, "AppDeviceMemBehavior._currentMemoryInMB offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _updateTimer) == 0x34, "AppDeviceMemBehavior._updateTimer offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _textAppTotalMem) == 0x38, "AppDeviceMemBehavior._textAppTotalMem offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _imageCritical) == 0x40, "AppDeviceMemBehavior._imageCritical offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _disableColor) == 0x48, "AppDeviceMemBehavior._disableColor offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _memLevelColor) == 0x58, "AppDeviceMemBehavior._memLevelColor offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _maxMemoryInMB) == 0x60, "AppDeviceMemBehavior._maxMemoryInMB offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _minMemoryInMB) == 0x64, "AppDeviceMemBehavior._minMemoryInMB offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _tagTotalMemoryInMB) == 0x68, "AppDeviceMemBehavior._tagTotalMemoryInMB offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _tagMemoryFlag) == 0x6C, "AppDeviceMemBehavior._tagMemoryFlag offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _textTagMemInfo) == 0x70, "AppDeviceMemBehavior._textTagMemInfo offset mismatch");
static_assert(offsetof(AppDeviceMemBehavior, _inputUpdateInterval) == 0x78, "AppDeviceMemBehavior._inputUpdateInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
