#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEB7EB70)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDCLICKEDOUTSIDEHANDLER_OFFSET UNITYSDK_OFFSET(0xEB7E1F0)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_SETIGNORESELF_OFFSET UNITYSDK_OFFSET(0xEB7E250)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_SETDEFAULTCAMERA_OFFSET UNITYSDK_OFFSET(0xEB7E2A0)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDIGNORERECT_OFFSET UNITYSDK_OFFSET(0xEB7E2F0)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDIGNORERECT_OFFSET_2 UNITYSDK_OFFSET(0xEB7E3C0)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_REMOVEIGNORERECT_OFFSET UNITYSDK_OFFSET(0xEB7E4A0)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_CLEARIGNORERECTS_OFFSET UNITYSDK_OFFSET(0xEB7E530)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB7E5C0)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB7EB20)
#define RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ISPOINTINIGNORERECT_OFFSET UNITYSDK_OFFSET(0xEB7E750)

namespace RPG::Client {
namespace offsets {
struct MonoClickOutsideDetect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75869u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IgnoreRectTransforms = 0x18u;
    static constexpr ::std::size_t kField_m_Listener = 0x20u;
    static constexpr ::std::size_t kField_m_OnClickedOutside = 0x28u;
    static constexpr ::std::size_t kField_m_IgnoreSelf = 0x30u;
    static constexpr ::std::size_t kField_m_DefaultCamera = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB7EB70u;
    static constexpr ::std::uintptr_t kRva_AddClickedOutsideHandler = 0xEB7E1F0u;
    static constexpr ::std::uintptr_t kRva_SetIgnoreSelf = 0xEB7E250u;
    static constexpr ::std::uintptr_t kRva_SetDefaultCamera = 0xEB7E2A0u;
    static constexpr ::std::uintptr_t kRva_AddIgnoreRect = 0xEB7E2F0u;
    static constexpr ::std::uintptr_t kRva_AddIgnoreRect_2 = 0xEB7E3C0u;
    static constexpr ::std::uintptr_t kRva_RemoveIgnoreRect = 0xEB7E4A0u;
    static constexpr ::std::uintptr_t kRva_ClearIgnoreRects = 0xEB7E530u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB7E5C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB7EB20u;
    static constexpr ::std::uintptr_t kRva_m_IsPointInIgnoreRect = 0xEB7E750u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoClickOutsideDetect_TypeDefinitionIndex = 75869u;
#pragma pack(push, 1)
class MonoClickOutsideDetect : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppDictionary<::UnityEngine::RectTransform*, ::UnityEngine::Camera*>* m_IgnoreRectTransforms; // 0x18
    ::Il2CppObject* m_Listener; // 0x20
    ::Il2CppObject* m_OnClickedOutside; // 0x28
    ::System::Boolean m_IgnoreSelf; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::UnityEngine::Camera* m_DefaultCamera; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB7EB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddClickedOutsideHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddClickedOutsideHandler { static constexpr ::std::uintptr_t rva = 0xEB7E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClickedOutsideHandler"; using Fn = Fn_AddClickedOutsideHandler; };
    ::System::Void AddClickedOutsideHandler(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDCLICKEDOUTSIDEHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDCLICKEDOUTSIDEHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetIgnoreSelf = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIgnoreSelf { static constexpr ::std::uintptr_t rva = 0xEB7E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIgnoreSelf"; using Fn = Fn_SetIgnoreSelf; };
    ::System::Void SetIgnoreSelf(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_SETIGNORESELF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_SETIGNORESELF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDefaultCamera = ::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_SetDefaultCamera { static constexpr ::std::uintptr_t rva = 0xEB7E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDefaultCamera"; using Fn = Fn_SetDefaultCamera; };
    ::System::Void SetDefaultCamera(::UnityEngine::Camera* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_SETDEFAULTCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_SETDEFAULTCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddIgnoreRect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_AddIgnoreRect { static constexpr ::std::uintptr_t rva = 0xEB7E2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIgnoreRect"; using Fn = Fn_AddIgnoreRect; };
    ::System::Void AddIgnoreRect(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDIGNORERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDIGNORERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddIgnoreRect_2 = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_AddIgnoreRect_2 { static constexpr ::std::uintptr_t rva = 0xEB7E3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIgnoreRect"; using Fn = Fn_AddIgnoreRect_2; };
    ::System::Void AddIgnoreRect_2(::UnityEngine::RectTransform* a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDIGNORERECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ADDIGNORERECT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RemoveIgnoreRect = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_RemoveIgnoreRect { static constexpr ::std::uintptr_t rva = 0xEB7E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveIgnoreRect"; using Fn = Fn_RemoveIgnoreRect; };
    ::System::Void RemoveIgnoreRect(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_REMOVEIGNORERECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_REMOVEIGNORERECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearIgnoreRects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearIgnoreRects { static constexpr ::std::uintptr_t rva = 0xEB7E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearIgnoreRects"; using Fn = Fn_ClearIgnoreRects; };
    ::System::Void ClearIgnoreRects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_CLEARIGNORERECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_CLEARIGNORERECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB7E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB7EB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPointInIgnoreRect = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_m_IsPointInIgnoreRect { static constexpr ::std::uintptr_t rva = 0xEB7E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPointInIgnoreRect"; using Fn = Fn_m_IsPointInIgnoreRect; };
    ::System::Boolean m_IsPointInIgnoreRect(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ISPOINTINIGNORERECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCLICKOUTSIDEDETECT_ISPOINTINIGNORERECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoClickOutsideDetect) == 0x40, "MonoClickOutsideDetect size mismatch");
static_assert(offsetof(MonoClickOutsideDetect, m_IgnoreRectTransforms) == 0x18, "MonoClickOutsideDetect.m_IgnoreRectTransforms offset mismatch");
static_assert(offsetof(MonoClickOutsideDetect, m_Listener) == 0x20, "MonoClickOutsideDetect.m_Listener offset mismatch");
static_assert(offsetof(MonoClickOutsideDetect, m_OnClickedOutside) == 0x28, "MonoClickOutsideDetect.m_OnClickedOutside offset mismatch");
static_assert(offsetof(MonoClickOutsideDetect, m_IgnoreSelf) == 0x30, "MonoClickOutsideDetect.m_IgnoreSelf offset mismatch");
static_assert(offsetof(MonoClickOutsideDetect, m_DefaultCamera) == 0x38, "MonoClickOutsideDetect.m_DefaultCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
