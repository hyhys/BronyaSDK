#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UIBILLBOARD_CTOR_OFFSET UNITYSDK_OFFSET(0xF7EA7E0)
#define RPG_CLIENT_UIBILLBOARD_SETTICKACTIVE_OFFSET UNITYSDK_OFFSET(0xF7E9530)
#define RPG_CLIENT_UIBILLBOARD_SETSHOWMODE_OFFSET UNITYSDK_OFFSET(0xF7E95A0)
#define RPG_CLIENT_UIBILLBOARD_SETTARGET_OFFSET UNITYSDK_OFFSET(0xF7E95F0)
#define RPG_CLIENT_UIBILLBOARD_SETPOSITIONXOFFSET_OFFSET UNITYSDK_OFFSET(0xF7E9640)
#define RPG_CLIENT_UIBILLBOARD_SETPOSITIONYOFFSET_OFFSET UNITYSDK_OFFSET(0xF7E96A0)
#define RPG_CLIENT_UIBILLBOARD_SETPOSITIONZOFFSET_OFFSET UNITYSDK_OFFSET(0xF7E9700)
#define RPG_CLIENT_UIBILLBOARD_SETSHOWTOP_OFFSET UNITYSDK_OFFSET(0xF7E9760)
#define RPG_CLIENT_UIBILLBOARD_SETISLOOKATCAMERA_OFFSET UNITYSDK_OFFSET(0xF7E97B0)
#define RPG_CLIENT_UIBILLBOARD_GETCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xF7E9800)
#define RPG_CLIENT_UIBILLBOARD_GETRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xF7E9960)
#define RPG_CLIENT_UIBILLBOARD_SETLATEUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0xF7E99E0)
#define RPG_CLIENT_UIBILLBOARD_CLEARLATETICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xF7E9A40)
#define RPG_CLIENT_UIBILLBOARD_AWAKE_OFFSET UNITYSDK_OFFSET(0xF7E9A90)
#define RPG_CLIENT_UIBILLBOARD_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF7E9C70)
#define RPG_CLIENT_UIBILLBOARD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF7E9F80)
#define RPG_CLIENT_UIBILLBOARD_SETUPBILLBOARD_OFFSET UNITYSDK_OFFSET(0xF7E9D10)
#define RPG_CLIENT_UIBILLBOARD_SETUPPERSPECTIVESIZE_OFFSET UNITYSDK_OFFSET(0xF7EA6C0)
#define RPG_CLIENT_UIBILLBOARD_SETUPORTHOGRAPHICSIZE_OFFSET UNITYSDK_OFFSET(0xF7E9FD0)
#define RPG_CLIENT_UIBILLBOARD_SETUPORTHOGRAPHICPOSITION_OFFSET UNITYSDK_OFFSET(0xF7EA540)
#define RPG_CLIENT_UIBILLBOARD_TICKLATEUPDATECALLBACK_OFFSET UNITYSDK_OFFSET(0xF7E9F10)

namespace RPG::Client {
namespace offsets {
struct UIBillboard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72240u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lateUpdateCallback = 0x18u;
    static constexpr ::std::size_t kField__lateUpdateLuaSelf = 0x20u;
    static constexpr ::std::size_t kField_m_IsTicking = 0x28u;
    static constexpr ::std::size_t kField_m_IsOrthographic = 0x29u;
    static constexpr ::std::size_t kField_m_IsLookAtCamera = 0x2Au;
    static constexpr ::std::size_t kField_m_PositionXOffset = 0x2Cu;
    static constexpr ::std::size_t kField_m_PositionYOffset = 0x30u;
    static constexpr ::std::size_t kField_m_PositionZOffset = 0x34u;
    static constexpr ::std::size_t kField_m_ShowTop = 0x38u;
    static constexpr ::std::size_t kField_m_FixSizeFactor = 0x3Cu;
    static constexpr ::std::size_t kField_m_TargetTransform = 0x40u;
    static constexpr ::std::size_t kField_m_RectTransform = 0x48u;
    static constexpr ::std::size_t kField_m_Camera = 0x50u;
    static constexpr ::std::size_t kField_m_FitRatio = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7EA7E0u;
    static constexpr ::std::uintptr_t kRva_SetTickActive = 0xF7E9530u;
    static constexpr ::std::uintptr_t kRva_SetShowMode = 0xF7E95A0u;
    static constexpr ::std::uintptr_t kRva_SetTarget = 0xF7E95F0u;
    static constexpr ::std::uintptr_t kRva_SetPositionXOffset = 0xF7E9640u;
    static constexpr ::std::uintptr_t kRva_SetPositionYOffset = 0xF7E96A0u;
    static constexpr ::std::uintptr_t kRva_SetPositionZOffset = 0xF7E9700u;
    static constexpr ::std::uintptr_t kRva_SetShowTop = 0xF7E9760u;
    static constexpr ::std::uintptr_t kRva_SetIsLookAtCamera = 0xF7E97B0u;
    static constexpr ::std::uintptr_t kRva_GetCameraDistance = 0xF7E9800u;
    static constexpr ::std::uintptr_t kRva_GetRectTransform = 0xF7E9960u;
    static constexpr ::std::uintptr_t kRva_SetLateUpdateCallback = 0xF7E99E0u;
    static constexpr ::std::uintptr_t kRva_ClearLateTickCallback = 0xF7E9A40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF7E9A90u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF7E9C70u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF7E9F80u;
    static constexpr ::std::uintptr_t kRva_m_SetupBillboard = 0xF7E9D10u;
    static constexpr ::std::uintptr_t kRva_m_SetupPerspectiveSize = 0xF7EA6C0u;
    static constexpr ::std::uintptr_t kRva_m_SetupOrthographicSize = 0xF7E9FD0u;
    static constexpr ::std::uintptr_t kRva_m_SetupOrthographicPosition = 0xF7EA540u;
    static constexpr ::std::uintptr_t kRva_m_TickLateUpdateCallback = 0xF7E9F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIBillboard_TypeDefinitionIndex = 72240u;
#pragma pack(push, 1)
class UIBillboard : public ::UnityEngine::MonoBehaviour {
public:
    ::Il2CppObject* _lateUpdateCallback; // 0x18
    ::XLua::LuaTable* _lateUpdateLuaSelf; // 0x20
    ::System::Boolean m_IsTicking; // 0x28
    ::System::Boolean m_IsOrthographic; // 0x29
    ::System::Boolean m_IsLookAtCamera; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::Single m_PositionXOffset; // 0x2C
    ::System::Single m_PositionYOffset; // 0x30
    ::System::Single m_PositionZOffset; // 0x34
    ::System::Boolean m_ShowTop; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Single m_FixSizeFactor; // 0x3C
    ::UnityEngine::Transform* m_TargetTransform; // 0x40
    ::UnityEngine::RectTransform* m_RectTransform; // 0x48
    ::UnityEngine::Camera* m_Camera; // 0x50
    ::System::Single m_FitRatio; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7EA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTickActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTickActive { static constexpr ::std::uintptr_t rva = 0xF7E9530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTickActive"; using Fn = Fn_SetTickActive; };
    ::System::Void SetTickActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETTICKACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETTICKACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowMode { static constexpr ::std::uintptr_t rva = 0xF7E95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowMode"; using Fn = Fn_SetShowMode; };
    ::System::Void SetShowMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETSHOWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETSHOWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetTarget { static constexpr ::std::uintptr_t rva = 0xF7E95F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTarget"; using Fn = Fn_SetTarget; };
    ::System::Void SetTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositionXOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPositionXOffset { static constexpr ::std::uintptr_t rva = 0xF7E9640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionXOffset"; using Fn = Fn_SetPositionXOffset; };
    ::System::Void SetPositionXOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETPOSITIONXOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETPOSITIONXOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositionYOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPositionYOffset { static constexpr ::std::uintptr_t rva = 0xF7E96A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionYOffset"; using Fn = Fn_SetPositionYOffset; };
    ::System::Void SetPositionYOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETPOSITIONYOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETPOSITIONYOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPositionZOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPositionZOffset { static constexpr ::std::uintptr_t rva = 0xF7E9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPositionZOffset"; using Fn = Fn_SetPositionZOffset; };
    ::System::Void SetPositionZOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETPOSITIONZOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETPOSITIONZOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetShowTop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShowTop { static constexpr ::std::uintptr_t rva = 0xF7E9760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShowTop"; using Fn = Fn_SetShowTop; };
    ::System::Void SetShowTop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETSHOWTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETSHOWTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIsLookAtCamera = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsLookAtCamera { static constexpr ::std::uintptr_t rva = 0xF7E97B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsLookAtCamera"; using Fn = Fn_SetIsLookAtCamera; };
    ::System::Void SetIsLookAtCamera(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETISLOOKATCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETISLOOKATCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetCameraDistance { static constexpr ::std::uintptr_t rva = 0xF7E9800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraDistance"; using Fn = Fn_GetCameraDistance; };
    ::System::Single GetCameraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_GETCAMERADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_GETCAMERADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRectTransform { static constexpr ::std::uintptr_t rva = 0xF7E9960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRectTransform"; using Fn = Fn_GetRectTransform; };
    ::UnityEngine::RectTransform* GetRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_GETRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_GETRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLateUpdateCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_SetLateUpdateCallback { static constexpr ::std::uintptr_t rva = 0xF7E99E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLateUpdateCallback"; using Fn = Fn_SetLateUpdateCallback; };
    ::System::Void SetLateUpdateCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETLATEUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETLATEUPDATECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearLateTickCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearLateTickCallback { static constexpr ::std::uintptr_t rva = 0xF7E9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearLateTickCallback"; using Fn = Fn_ClearLateTickCallback; };
    ::System::Void ClearLateTickCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_CLEARLATETICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_CLEARLATETICKCALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF7E9A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF7E9C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF7E9F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupBillboard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupBillboard { static constexpr ::std::uintptr_t rva = 0xF7E9D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBillboard"; using Fn = Fn_m_SetupBillboard; };
    ::System::Void m_SetupBillboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETUPBILLBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETUPBILLBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupPerspectiveSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetupPerspectiveSize { static constexpr ::std::uintptr_t rva = 0xF7EA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupPerspectiveSize"; using Fn = Fn_m_SetupPerspectiveSize; };
    ::System::Void m_SetupPerspectiveSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETUPPERSPECTIVESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETUPPERSPECTIVESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupOrthographicSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupOrthographicSize { static constexpr ::std::uintptr_t rva = 0xF7E9FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupOrthographicSize"; using Fn = Fn_m_SetupOrthographicSize; };
    ::System::Void m_SetupOrthographicSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETUPORTHOGRAPHICSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETUPORTHOGRAPHICSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupOrthographicPosition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupOrthographicPosition { static constexpr ::std::uintptr_t rva = 0xF7EA540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupOrthographicPosition"; using Fn = Fn_m_SetupOrthographicPosition; };
    ::System::Void m_SetupOrthographicPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_SETUPORTHOGRAPHICPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_SETUPORTHOGRAPHICPOSITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickLateUpdateCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickLateUpdateCallback { static constexpr ::std::uintptr_t rva = 0xF7E9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickLateUpdateCallback"; using Fn = Fn_m_TickLateUpdateCallback; };
    ::System::Void m_TickLateUpdateCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIBILLBOARD_TICKLATEUPDATECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIBILLBOARD_TICKLATEUPDATECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIBillboard) == 0x60, "UIBillboard size mismatch");
static_assert(offsetof(UIBillboard, _lateUpdateCallback) == 0x18, "UIBillboard._lateUpdateCallback offset mismatch");
static_assert(offsetof(UIBillboard, _lateUpdateLuaSelf) == 0x20, "UIBillboard._lateUpdateLuaSelf offset mismatch");
static_assert(offsetof(UIBillboard, m_IsTicking) == 0x28, "UIBillboard.m_IsTicking offset mismatch");
static_assert(offsetof(UIBillboard, m_IsOrthographic) == 0x29, "UIBillboard.m_IsOrthographic offset mismatch");
static_assert(offsetof(UIBillboard, m_IsLookAtCamera) == 0x2A, "UIBillboard.m_IsLookAtCamera offset mismatch");
static_assert(offsetof(UIBillboard, m_PositionXOffset) == 0x2C, "UIBillboard.m_PositionXOffset offset mismatch");
static_assert(offsetof(UIBillboard, m_PositionYOffset) == 0x30, "UIBillboard.m_PositionYOffset offset mismatch");
static_assert(offsetof(UIBillboard, m_PositionZOffset) == 0x34, "UIBillboard.m_PositionZOffset offset mismatch");
static_assert(offsetof(UIBillboard, m_ShowTop) == 0x38, "UIBillboard.m_ShowTop offset mismatch");
static_assert(offsetof(UIBillboard, m_FixSizeFactor) == 0x3C, "UIBillboard.m_FixSizeFactor offset mismatch");
static_assert(offsetof(UIBillboard, m_TargetTransform) == 0x40, "UIBillboard.m_TargetTransform offset mismatch");
static_assert(offsetof(UIBillboard, m_RectTransform) == 0x48, "UIBillboard.m_RectTransform offset mismatch");
static_assert(offsetof(UIBillboard, m_Camera) == 0x50, "UIBillboard.m_Camera offset mismatch");
static_assert(offsetof(UIBillboard, m_FitRatio) == 0x58, "UIBillboard.m_FitRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
