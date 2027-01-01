#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/EasyTouch_AC0197/QuickBase.h"

#define HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_CTOR_OFFSET UNITYSDK_OFFSET(0x17E919E0)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E91A80)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONENABLE_OFFSET UNITYSDK_OFFSET(0x17E91B10)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x17E91D10)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E91F20)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_UNSUBSCRIBEEVENT_OFFSET UNITYSDK_OFFSET(0x17E91D20)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ON_TOUCHDOWN_OFFSET UNITYSDK_OFFSET(0x17E91F30)
#define HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ON_TOUCHUP_OFFSET UNITYSDK_OFFSET(0x17E92390)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickEnterOverExist_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41891u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onTouchEnter = 0x70u;
    static constexpr ::std::size_t kField_onTouchOver = 0x78u;
    static constexpr ::std::size_t kField_onTouchExit = 0x80u;
    static constexpr ::std::size_t kField_fingerOver = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E919E0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E91A80u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x17E91B10u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x17E91D10u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E91F20u;
    static constexpr ::std::uintptr_t kRva_UnsubscribeEvent = 0x17E91D20u;
    static constexpr ::std::uintptr_t kRva_On_TouchDown = 0x17E91F30u;
    static constexpr ::std::uintptr_t kRva_On_TouchUp = 0x17E92390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuickEnterOverExist_TypeDefinitionIndex = 41891u;
#pragma pack(push, 1)
class QuickEnterOverExist : public ::HedgehogTeam::EasyTouch::QuickBase {
public:
    using OnTouchEnter = ::HedgehogTeam::EasyTouch::QuickEnterOverExist__OnTouchEnter;
    using OnTouchOver = ::HedgehogTeam::EasyTouch::QuickEnterOverExist__OnTouchOver;
    using OnTouchExit = ::HedgehogTeam::EasyTouch::QuickEnterOverExist__OnTouchExit;
    ::HedgehogTeam::EasyTouch::QuickEnterOverExist__OnTouchEnter* onTouchEnter; // 0x70
    ::HedgehogTeam::EasyTouch::QuickEnterOverExist__OnTouchOver* onTouchOver; // 0x78
    ::HedgehogTeam::EasyTouch::QuickEnterOverExist__OnTouchExit* onTouchExit; // 0x80
    ::Il2CppArray<::System::Boolean>* fingerOver; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E919E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E91A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x17E91B10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x17E91D10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E91F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnsubscribeEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnsubscribeEvent { static constexpr ::std::uintptr_t rva = 0x17E91D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnsubscribeEvent"; using Fn = Fn_UnsubscribeEvent; };
    ::System::Void UnsubscribeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_UNSUBSCRIBEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_UNSUBSCRIBEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_On_TouchDown = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_TouchDown { static constexpr ::std::uintptr_t rva = 0x17E91F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_TouchDown"; using Fn = Fn_On_TouchDown; };
    ::System::Void On_TouchDown(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ON_TOUCHDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ON_TOUCHDOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_On_TouchUp = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_On_TouchUp { static constexpr ::std::uintptr_t rva = 0x17E92390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "On_TouchUp"; using Fn = Fn_On_TouchUp; };
    ::System::Void On_TouchUp(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ON_TOUCHUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_QUICKENTEROVEREXIST_ON_TOUCHUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuickEnterOverExist) == 0x90, "QuickEnterOverExist size mismatch");
static_assert(offsetof(QuickEnterOverExist, onTouchEnter) == 0x70, "QuickEnterOverExist.onTouchEnter offset mismatch");
static_assert(offsetof(QuickEnterOverExist, onTouchOver) == 0x78, "QuickEnterOverExist.onTouchOver offset mismatch");
static_assert(offsetof(QuickEnterOverExist, onTouchExit) == 0x80, "QuickEnterOverExist.onTouchExit offset mismatch");
static_assert(offsetof(QuickEnterOverExist, fingerOver) == 0x88, "QuickEnterOverExist.fingerOver offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
