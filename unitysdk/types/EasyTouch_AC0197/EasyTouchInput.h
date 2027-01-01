#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_CTOR_OFFSET UNITYSDK_OFFSET(0x17E79F50)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_TOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x17E7A680)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETTOUCHCOUNT_OFFSET UNITYSDK_OFFSET(0x17E89270)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETMOUSETOUCH_OFFSET UNITYSDK_OFFSET(0x17E7E620)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETSECONDFINGERPOSITION_OFFSET UNITYSDK_OFFSET(0x17E89560)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETPOINTERPOSITION_OFFSET UNITYSDK_OFFSET(0x17E89520)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETPINCHTWIST2FINGER_OFFSET UNITYSDK_OFFSET(0x17E899F0)
#define HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETCOMPLEX2FINGER_OFFSET UNITYSDK_OFFSET(0x17E89900)

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouchInput_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41971u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tapCount = 0x10u;
    static constexpr ::std::size_t kField_startActionTime = 0x18u;
    static constexpr ::std::size_t kField_tapeTime = 0x20u;
    static constexpr ::std::size_t kField_oldMousePosition = 0x28u;
    static constexpr ::std::size_t kField_deltaTime = 0x30u;
    static constexpr ::std::size_t kField_deltaFingerPosition = 0x38u;
    static constexpr ::std::size_t kField_oldFinger2Position = 0x40u;
    static constexpr ::std::size_t kField_complexCenter = 0x48u;
    static constexpr ::std::size_t kField_bComplex = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E79F50u;
    static constexpr ::std::uintptr_t kRva_TouchCount = 0x17E7A680u;
    static constexpr ::std::uintptr_t kRva_getTouchCount = 0x17E89270u;
    static constexpr ::std::uintptr_t kRva_GetMouseTouch = 0x17E7E620u;
    static constexpr ::std::uintptr_t kRva_GetSecondFingerPosition = 0x17E89560u;
    static constexpr ::std::uintptr_t kRva_GetPointerPosition = 0x17E89520u;
    static constexpr ::std::uintptr_t kRva_GetPinchTwist2Finger = 0x17E899F0u;
    static constexpr ::std::uintptr_t kRva_GetComplex2finger = 0x17E89900u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EasyTouchInput_TypeDefinitionIndex = 41971u;
#pragma pack(push, 1)
class EasyTouchInput : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Int32>* tapCount; // 0x10
    ::Il2CppArray<::System::Single>* startActionTime; // 0x18
    ::Il2CppArray<::System::Single>* tapeTime; // 0x20
    ::Il2CppArray<::UnityEngine::Vector2>* oldMousePosition; // 0x28
    ::Il2CppArray<::System::Single>* deltaTime; // 0x30
    ::UnityEngine::Vector2 deltaFingerPosition; // 0x38
    ::UnityEngine::Vector2 oldFinger2Position; // 0x40
    ::UnityEngine::Vector2 complexCenter; // 0x48
    ::System::Boolean bComplex; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E79F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TouchCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_TouchCount { static constexpr ::std::uintptr_t rva = 0x17E7A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TouchCount"; using Fn = Fn_TouchCount; };
    ::System::Int32 TouchCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_TOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_TOUCHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_getTouchCount = ::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_getTouchCount { static constexpr ::std::uintptr_t rva = 0x17E89270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getTouchCount"; using Fn = Fn_getTouchCount; };
    ::System::Int32 getTouchCount(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETTOUCHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETTOUCHCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMouseTouch = ::HedgehogTeam::EasyTouch::Finger* (*)(void*, ::System::Int32, ::HedgehogTeam::EasyTouch::Finger*, const ::MethodInfo*);
    struct Hook_GetMouseTouch { static constexpr ::std::uintptr_t rva = 0x17E7E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseTouch"; using Fn = Fn_GetMouseTouch; };
    ::HedgehogTeam::EasyTouch::Finger* GetMouseTouch(::System::Int32 a1, ::HedgehogTeam::EasyTouch::Finger* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETMOUSETOUCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HedgehogTeam::EasyTouch::Finger* (*)(void*, ::System::Int32, ::HedgehogTeam::EasyTouch::Finger*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETMOUSETOUCH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSecondFingerPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecondFingerPosition { static constexpr ::std::uintptr_t rva = 0x17E89560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondFingerPosition"; using Fn = Fn_GetSecondFingerPosition; };
    ::UnityEngine::Vector2 GetSecondFingerPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETSECONDFINGERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETSECONDFINGERPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPointerPosition = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPointerPosition { static constexpr ::std::uintptr_t rva = 0x17E89520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPointerPosition"; using Fn = Fn_GetPointerPosition; };
    ::UnityEngine::Vector2 GetPointerPosition(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETPOINTERPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETPOINTERPOSITION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPinchTwist2Finger = ::UnityEngine::Vector2 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPinchTwist2Finger { static constexpr ::std::uintptr_t rva = 0x17E899F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPinchTwist2Finger"; using Fn = Fn_GetPinchTwist2Finger; };
    ::UnityEngine::Vector2 GetPinchTwist2Finger(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETPINCHTWIST2FINGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETPINCHTWIST2FINGER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetComplex2finger = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetComplex2finger { static constexpr ::std::uintptr_t rva = 0x17E89900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetComplex2finger"; using Fn = Fn_GetComplex2finger; };
    ::UnityEngine::Vector2 GetComplex2finger(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETCOMPLEX2FINGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEDGEHOGTEAM_EASYTOUCH_EASYTOUCHINPUT_GETCOMPLEX2FINGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EasyTouchInput) == 0x58, "EasyTouchInput size mismatch");
static_assert(offsetof(EasyTouchInput, tapCount) == 0x10, "EasyTouchInput.tapCount offset mismatch");
static_assert(offsetof(EasyTouchInput, startActionTime) == 0x18, "EasyTouchInput.startActionTime offset mismatch");
static_assert(offsetof(EasyTouchInput, tapeTime) == 0x20, "EasyTouchInput.tapeTime offset mismatch");
static_assert(offsetof(EasyTouchInput, oldMousePosition) == 0x28, "EasyTouchInput.oldMousePosition offset mismatch");
static_assert(offsetof(EasyTouchInput, deltaTime) == 0x30, "EasyTouchInput.deltaTime offset mismatch");
static_assert(offsetof(EasyTouchInput, deltaFingerPosition) == 0x38, "EasyTouchInput.deltaFingerPosition offset mismatch");
static_assert(offsetof(EasyTouchInput, oldFinger2Position) == 0x40, "EasyTouchInput.oldFinger2Position offset mismatch");
static_assert(offsetof(EasyTouchInput, complexCenter) == 0x48, "EasyTouchInput.complexCenter offset mismatch");
static_assert(offsetof(EasyTouchInput, bComplex) == 0x50, "EasyTouchInput.bComplex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HedgehogTeam::EasyTouch
