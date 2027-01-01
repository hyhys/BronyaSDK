#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CAKECATCHARRANGEBTNMONO_CTOR_OFFSET UNITYSDK_OFFSET(0xDB72370)
#define RPG_CLIENT_CAKECATCHARRANGEBTNMONO_AWAKE_OFFSET UNITYSDK_OFFSET(0xDB71AF0)
#define RPG_CLIENT_CAKECATCHARRANGEBTNMONO_SETBUTTONCONFIG_OFFSET UNITYSDK_OFFSET(0xDB71C80)
#define RPG_CLIENT_CAKECATCHARRANGEBTNMONO_CLEARBUTTONCONFIG_OFFSET UNITYSDK_OFFSET(0xDB71CE0)
#define RPG_CLIENT_CAKECATCHARRANGEBTNMONO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDB71D20)
#define RPG_CLIENT_CAKECATCHARRANGEBTNMONO_GETWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xDB71F80)
#define RPG_CLIENT_CAKECATCHARRANGEBTNMONO_GETANCHORPOSITION_OFFSET UNITYSDK_OFFSET(0xDB72210)

namespace RPG::Client {
namespace offsets {
struct CakeCatchArrangeBtnMono_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65577u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__rectTransform = 0x18u;
    static constexpr ::std::size_t kField__parentRectTransform = 0x20u;
    static constexpr ::std::size_t kField__isInitialized = 0x28u;
    static constexpr ::std::size_t kField__btnType = 0x2Cu;
    static constexpr ::std::size_t kField__index = 0x30u;
    static constexpr ::std::size_t kField__subIndex = 0x34u;
    static constexpr ::std::size_t kField__hasButtonConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB72370u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDB71AF0u;
    static constexpr ::std::uintptr_t kRva_SetButtonConfig = 0xDB71C80u;
    static constexpr ::std::uintptr_t kRva_ClearButtonConfig = 0xDB71CE0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDB71D20u;
    static constexpr ::std::uintptr_t kRva_m_GetWorldPosition = 0xDB71F80u;
    static constexpr ::std::uintptr_t kRva_m_GetAnchorPosition = 0xDB72210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeCatchArrangeBtnMono_TypeDefinitionIndex = 65577u;
#pragma pack(push, 1)
class CakeCatchArrangeBtnMono : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::RectTransform* _rectTransform; // 0x18
    ::UnityEngine::RectTransform* _parentRectTransform; // 0x20
    ::System::Boolean _isInitialized; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Int32 _btnType; // 0x2C
    ::System::Int32 _index; // 0x30
    ::System::Int32 _subIndex; // 0x34
    ::System::Boolean _hasButtonConfig; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB72370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGEBTNMONO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGEBTNMONO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDB71AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGEBTNMONO_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGEBTNMONO_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetButtonConfig = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetButtonConfig { static constexpr ::std::uintptr_t rva = 0xDB71C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetButtonConfig"; using Fn = Fn_SetButtonConfig; };
    ::System::Void SetButtonConfig(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGEBTNMONO_SETBUTTONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGEBTNMONO_SETBUTTONCONFIG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearButtonConfig = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearButtonConfig { static constexpr ::std::uintptr_t rva = 0xDB71CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearButtonConfig"; using Fn = Fn_ClearButtonConfig; };
    ::System::Void ClearButtonConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGEBTNMONO_CLEARBUTTONCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGEBTNMONO_CLEARBUTTONCONFIG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDB71D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGEBTNMONO_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGEBTNMONO_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWorldPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWorldPosition { static constexpr ::std::uintptr_t rva = 0xDB71F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWorldPosition"; using Fn = Fn_m_GetWorldPosition; };
    ::UnityEngine::Vector3 m_GetWorldPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGEBTNMONO_GETWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGEBTNMONO_GETWORLDPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAnchorPosition = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAnchorPosition { static constexpr ::std::uintptr_t rva = 0xDB72210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAnchorPosition"; using Fn = Fn_m_GetAnchorPosition; };
    ::UnityEngine::Vector3 m_GetAnchorPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CAKECATCHARRANGEBTNMONO_GETANCHORPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CAKECATCHARRANGEBTNMONO_GETANCHORPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeCatchArrangeBtnMono) == 0x40, "CakeCatchArrangeBtnMono size mismatch");
static_assert(offsetof(CakeCatchArrangeBtnMono, _rectTransform) == 0x18, "CakeCatchArrangeBtnMono._rectTransform offset mismatch");
static_assert(offsetof(CakeCatchArrangeBtnMono, _parentRectTransform) == 0x20, "CakeCatchArrangeBtnMono._parentRectTransform offset mismatch");
static_assert(offsetof(CakeCatchArrangeBtnMono, _isInitialized) == 0x28, "CakeCatchArrangeBtnMono._isInitialized offset mismatch");
static_assert(offsetof(CakeCatchArrangeBtnMono, _btnType) == 0x2C, "CakeCatchArrangeBtnMono._btnType offset mismatch");
static_assert(offsetof(CakeCatchArrangeBtnMono, _index) == 0x30, "CakeCatchArrangeBtnMono._index offset mismatch");
static_assert(offsetof(CakeCatchArrangeBtnMono, _subIndex) == 0x34, "CakeCatchArrangeBtnMono._subIndex offset mismatch");
static_assert(offsetof(CakeCatchArrangeBtnMono, _hasButtonConfig) == 0x38, "CakeCatchArrangeBtnMono._hasButtonConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
