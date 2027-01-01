#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_TABCONTENTANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xF63C3B0)
#define RPG_CLIENT_TABCONTENTANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF63C0E0)
#define RPG_CLIENT_TABCONTENTANIMATION_GET_TOFORWARDANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xF63C130)
#define RPG_CLIENT_TABCONTENTANIMATION_GET_TOBACKWARDANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xF63C1D0)
#define RPG_CLIENT_TABCONTENTANIMATION_GET_FROMFORWARDANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xF63C270)
#define RPG_CLIENT_TABCONTENTANIMATION_GET_FROMBACKWARDANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xF63C310)

namespace RPG::Client {
namespace offsets {
struct TabContentAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76137u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ToForwardAnimClip = 0x18u;
    static constexpr ::std::size_t kField_ToBackwardAnimClip = 0x20u;
    static constexpr ::std::size_t kField_FromForwardAnimClip = 0x28u;
    static constexpr ::std::size_t kField_FromBackwardAnimClip = 0x30u;
    static constexpr ::std::size_t kField_IsDifferentInMobile = 0x38u;
    static constexpr ::std::size_t kField_ToForwardAnimClipMobile = 0x40u;
    static constexpr ::std::size_t kField_ToBackwardAnimClipMobile = 0x48u;
    static constexpr ::std::size_t kField_FromForwardAnimClipMobile = 0x50u;
    static constexpr ::std::size_t kField_FromBackwardAnimClipMobile = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF63C3B0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF63C0E0u;
    static constexpr ::std::uintptr_t kRva_get_ToForwardAnimClipName = 0xF63C130u;
    static constexpr ::std::uintptr_t kRva_get_ToBackwardAnimClipName = 0xF63C1D0u;
    static constexpr ::std::uintptr_t kRva_get_FromForwardAnimClipName = 0xF63C270u;
    static constexpr ::std::uintptr_t kRva_get_FromBackwardAnimClipName = 0xF63C310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TabContentAnimation_TypeDefinitionIndex = 76137u;
#pragma pack(push, 1)
class TabContentAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationClip* ToForwardAnimClip; // 0x18
    ::UnityEngine::AnimationClip* ToBackwardAnimClip; // 0x20
    ::UnityEngine::AnimationClip* FromForwardAnimClip; // 0x28
    ::UnityEngine::AnimationClip* FromBackwardAnimClip; // 0x30
    ::System::Boolean IsDifferentInMobile; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::UnityEngine::AnimationClip* ToForwardAnimClipMobile; // 0x40
    ::UnityEngine::AnimationClip* ToBackwardAnimClipMobile; // 0x48
    ::UnityEngine::AnimationClip* FromForwardAnimClipMobile; // 0x50
    ::UnityEngine::AnimationClip* FromBackwardAnimClipMobile; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF63C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABCONTENTANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABCONTENTANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF63C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABCONTENTANIMATION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABCONTENTANIMATION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToForwardAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToForwardAnimClipName { static constexpr ::std::uintptr_t rva = 0xF63C130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToForwardAnimClipName"; using Fn = Fn_get_ToForwardAnimClipName; };
    ::System::String* get_ToForwardAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABCONTENTANIMATION_GET_TOFORWARDANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABCONTENTANIMATION_GET_TOFORWARDANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToBackwardAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToBackwardAnimClipName { static constexpr ::std::uintptr_t rva = 0xF63C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToBackwardAnimClipName"; using Fn = Fn_get_ToBackwardAnimClipName; };
    ::System::String* get_ToBackwardAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABCONTENTANIMATION_GET_TOBACKWARDANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABCONTENTANIMATION_GET_TOBACKWARDANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromForwardAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromForwardAnimClipName { static constexpr ::std::uintptr_t rva = 0xF63C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromForwardAnimClipName"; using Fn = Fn_get_FromForwardAnimClipName; };
    ::System::String* get_FromForwardAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABCONTENTANIMATION_GET_FROMFORWARDANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABCONTENTANIMATION_GET_FROMFORWARDANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromBackwardAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromBackwardAnimClipName { static constexpr ::std::uintptr_t rva = 0xF63C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromBackwardAnimClipName"; using Fn = Fn_get_FromBackwardAnimClipName; };
    ::System::String* get_FromBackwardAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TABCONTENTANIMATION_GET_FROMBACKWARDANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TABCONTENTANIMATION_GET_FROMBACKWARDANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TabContentAnimation) == 0x60, "TabContentAnimation size mismatch");
static_assert(offsetof(TabContentAnimation, ToForwardAnimClip) == 0x18, "TabContentAnimation.ToForwardAnimClip offset mismatch");
static_assert(offsetof(TabContentAnimation, ToBackwardAnimClip) == 0x20, "TabContentAnimation.ToBackwardAnimClip offset mismatch");
static_assert(offsetof(TabContentAnimation, FromForwardAnimClip) == 0x28, "TabContentAnimation.FromForwardAnimClip offset mismatch");
static_assert(offsetof(TabContentAnimation, FromBackwardAnimClip) == 0x30, "TabContentAnimation.FromBackwardAnimClip offset mismatch");
static_assert(offsetof(TabContentAnimation, IsDifferentInMobile) == 0x38, "TabContentAnimation.IsDifferentInMobile offset mismatch");
static_assert(offsetof(TabContentAnimation, ToForwardAnimClipMobile) == 0x40, "TabContentAnimation.ToForwardAnimClipMobile offset mismatch");
static_assert(offsetof(TabContentAnimation, ToBackwardAnimClipMobile) == 0x48, "TabContentAnimation.ToBackwardAnimClipMobile offset mismatch");
static_assert(offsetof(TabContentAnimation, FromForwardAnimClipMobile) == 0x50, "TabContentAnimation.FromForwardAnimClipMobile offset mismatch");
static_assert(offsetof(TabContentAnimation, FromBackwardAnimClipMobile) == 0x58, "TabContentAnimation.FromBackwardAnimClipMobile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
