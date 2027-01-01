#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x191E0)
#define RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_SET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0xF8180)
#define RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xF8190)
#define RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_UNINITIALIZE_OFFSET UNITYSDK_OFFSET(0xF8280)
#define RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_GETBLEND_OFFSET UNITYSDK_OFFSET(0xF82D0)
#define RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_UPDATEBLEND_OFFSET UNITYSDK_OFFSET(0xF8350)

namespace RPG::Client {
namespace offsets {
struct EmoEyeCtrl__EyeLookAtCurveBlend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74322u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__timer = 0x0u;
    static constexpr ::std::size_t kField__duration = 0x4u;
    static constexpr ::std::size_t kField__curve = 0x8u;
    static constexpr ::std::size_t kField__fromLeftValue = 0x10u;
    static constexpr ::std::size_t kField__fromRightValue = 0x1Cu;
    static constexpr ::std::size_t kField_m_Initialized_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_Initialized = 0x191E0u;
    static constexpr ::std::uintptr_t kRva_set_Initialized = 0xF8180u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xF8190u;
    static constexpr ::std::uintptr_t kRva_Uninitialize = 0xF8280u;
    static constexpr ::std::uintptr_t kRva_GetBlend = 0xF82D0u;
    static constexpr ::std::uintptr_t kRva_UpdateBlend = 0xF8350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrl__EyeLookAtCurveBlend_TypeDefinitionIndex = 74322u;
#pragma pack(push, 1)
struct EmoEyeCtrl__EyeLookAtCurveBlend {
    ::System::Single _timer; // 0x0
    ::System::Single _duration; // 0x4
    ::UnityEngine::AnimationCurve* _curve; // 0x8
    ::UnityEngine::Vector3 _fromLeftValue; // 0x10
    ::UnityEngine::Vector3 _fromRightValue; // 0x1C
    ::System::Boolean m_Initialized_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Initialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Initialized { static constexpr ::std::uintptr_t rva = 0x191E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Initialized"; using Fn = Fn_get_Initialized; };
    ::System::Boolean get_Initialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_GET_INITIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_GET_INITIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Initialized = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Initialized { static constexpr ::std::uintptr_t rva = 0xF8180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Initialized"; using Fn = Fn_set_Initialized; };
    ::System::Void set_Initialized(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_SET_INITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_SET_INITIALIZED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xF8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::UnityEngine::AnimationCurve* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::AnimationCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Uninitialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Uninitialize { static constexpr ::std::uintptr_t rva = 0xF8280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Uninitialize"; using Fn = Fn_Uninitialize; };
    ::System::Void Uninitialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_UNINITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_UNINITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlend = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetBlend { static constexpr ::std::uintptr_t rva = 0xF82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlend"; using Fn = Fn_GetBlend; };
    ::System::Single GetBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_GETBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_GETBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateBlend = ::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_UpdateBlend { static constexpr ::std::uintptr_t rva = 0xF8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBlend"; using Fn = Fn_UpdateBlend; };
    ::System::Void UpdateBlend(::System::Single a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Vector3* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_UPDATEBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::UnityEngine::Vector3*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EMOEYECTRL_EYELOOKATCURVEBLEND_UPDATEBLEND_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrl__EyeLookAtCurveBlend) == 0x30, "EmoEyeCtrl__EyeLookAtCurveBlend size mismatch");
static_assert(offsetof(EmoEyeCtrl__EyeLookAtCurveBlend, _timer) == 0x0, "EmoEyeCtrl__EyeLookAtCurveBlend._timer offset mismatch");
static_assert(offsetof(EmoEyeCtrl__EyeLookAtCurveBlend, _duration) == 0x4, "EmoEyeCtrl__EyeLookAtCurveBlend._duration offset mismatch");
static_assert(offsetof(EmoEyeCtrl__EyeLookAtCurveBlend, _curve) == 0x8, "EmoEyeCtrl__EyeLookAtCurveBlend._curve offset mismatch");
static_assert(offsetof(EmoEyeCtrl__EyeLookAtCurveBlend, _fromLeftValue) == 0x10, "EmoEyeCtrl__EyeLookAtCurveBlend._fromLeftValue offset mismatch");
static_assert(offsetof(EmoEyeCtrl__EyeLookAtCurveBlend, _fromRightValue) == 0x1C, "EmoEyeCtrl__EyeLookAtCurveBlend._fromRightValue offset mismatch");
static_assert(offsetof(EmoEyeCtrl__EyeLookAtCurveBlend, m_Initialized_k_u_BackingField) == 0x28, "EmoEyeCtrl__EyeLookAtCurveBlend.m_Initialized_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
