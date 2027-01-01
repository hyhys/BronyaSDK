#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define SIMPLEACTIONEXAMPLE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E96270)
#define SIMPLEACTIONEXAMPLE_START_OFFSET UNITYSDK_OFFSET(0x17E95D50)
#define SIMPLEACTIONEXAMPLE_CHANGECOLOR_OFFSET UNITYSDK_OFFSET(0x17E95DE0)
#define SIMPLEACTIONEXAMPLE_TIMEPRESSED_OFFSET UNITYSDK_OFFSET(0x17E95F50)
#define SIMPLEACTIONEXAMPLE_DISPLAYSWIPEANGLE_OFFSET UNITYSDK_OFFSET(0x17E95FF0)
#define SIMPLEACTIONEXAMPLE_CHANGETEXT_OFFSET UNITYSDK_OFFSET(0x17E96200)
#define SIMPLEACTIONEXAMPLE_RESETSCALE_OFFSET UNITYSDK_OFFSET(0x17E96230)
#define SIMPLEACTIONEXAMPLE_RANDOMCOLOR_OFFSET UNITYSDK_OFFSET(0x17E95DF0)

namespace offsets {
struct SimpleActionExample_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41876u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_textMesh = 0x18u;
    static constexpr ::std::size_t kField_startScale = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E96270u;
    static constexpr ::std::uintptr_t kRva_Start = 0x17E95D50u;
    static constexpr ::std::uintptr_t kRva_ChangeColor = 0x17E95DE0u;
    static constexpr ::std::uintptr_t kRva_TimePressed = 0x17E95F50u;
    static constexpr ::std::uintptr_t kRva_DisplaySwipeAngle = 0x17E95FF0u;
    static constexpr ::std::uintptr_t kRva_ChangeText = 0x17E96200u;
    static constexpr ::std::uintptr_t kRva_ResetScale = 0x17E96230u;
    static constexpr ::std::uintptr_t kRva_RandomColor = 0x17E95DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleActionExample_TypeDefinitionIndex = 41876u;
#pragma pack(push, 1)
class SimpleActionExample : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::TextMesh* textMesh; // 0x18
    ::UnityEngine::Vector3 startScale; // 0x20
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E96270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEACTIONEXAMPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEACTIONEXAMPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x17E95D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEACTIONEXAMPLE_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEACTIONEXAMPLE_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ChangeColor = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_ChangeColor { static constexpr ::std::uintptr_t rva = 0x17E95DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeColor"; using Fn = Fn_ChangeColor; };
    ::System::Void ChangeColor(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEACTIONEXAMPLE_CHANGECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEACTIONEXAMPLE_CHANGECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TimePressed = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_TimePressed { static constexpr ::std::uintptr_t rva = 0x17E95F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimePressed"; using Fn = Fn_TimePressed; };
    ::System::Void TimePressed(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEACTIONEXAMPLE_TIMEPRESSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEACTIONEXAMPLE_TIMEPRESSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisplaySwipeAngle = ::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*);
    struct Hook_DisplaySwipeAngle { static constexpr ::std::uintptr_t rva = 0x17E95FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisplaySwipeAngle"; using Fn = Fn_DisplaySwipeAngle; };
    ::System::Void DisplaySwipeAngle(::HedgehogTeam::EasyTouch::Gesture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEACTIONEXAMPLE_DISPLAYSWIPEANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HedgehogTeam::EasyTouch::Gesture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEACTIONEXAMPLE_DISPLAYSWIPEANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ChangeText = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ChangeText { static constexpr ::std::uintptr_t rva = 0x17E96200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ChangeText"; using Fn = Fn_ChangeText; };
    ::System::Void ChangeText(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEACTIONEXAMPLE_CHANGETEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEACTIONEXAMPLE_CHANGETEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetScale { static constexpr ::std::uintptr_t rva = 0x17E96230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetScale"; using Fn = Fn_ResetScale; };
    ::System::Void ResetScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEACTIONEXAMPLE_RESETSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEACTIONEXAMPLE_RESETSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RandomColor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RandomColor { static constexpr ::std::uintptr_t rva = 0x17E95DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RandomColor"; using Fn = Fn_RandomColor; };
    ::System::Void RandomColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLEACTIONEXAMPLE_RANDOMCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLEACTIONEXAMPLE_RANDOMCOLOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleActionExample) == 0x30, "SimpleActionExample size mismatch");
static_assert(offsetof(SimpleActionExample, textMesh) == 0x18, "SimpleActionExample.textMesh offset mismatch");
static_assert(offsetof(SimpleActionExample, startScale) == 0x20, "SimpleActionExample.startScale offset mismatch");
UNITYSDK_DIAG_POP
