#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_GACHASUBTABCONTENTANIMATION_CTOR_OFFSET UNITYSDK_OFFSET(0xE3B0F40)
#define RPG_CLIENT_GACHASUBTABCONTENTANIMATION_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE3B0D70)
#define RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_TOFORWARDANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xE3B0DC0)
#define RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_TOBACKWARDANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xE3B0E20)
#define RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_FROMFORWARDANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xE3B0E80)
#define RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_FROMBACKWARDANIMCLIPNAME_OFFSET UNITYSDK_OFFSET(0xE3B0EE0)

namespace RPG::Client {
namespace offsets {
struct GachaSubTabContentAnimation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76107u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ToForwardAnimClip = 0x18u;
    static constexpr ::std::size_t kField_ToBackwardAnimClip = 0x20u;
    static constexpr ::std::size_t kField_FromForwardAnimClip = 0x28u;
    static constexpr ::std::size_t kField_FromBackwardAnimClip = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3B0F40u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE3B0D70u;
    static constexpr ::std::uintptr_t kRva_get_ToForwardAnimClipName = 0xE3B0DC0u;
    static constexpr ::std::uintptr_t kRva_get_ToBackwardAnimClipName = 0xE3B0E20u;
    static constexpr ::std::uintptr_t kRva_get_FromForwardAnimClipName = 0xE3B0E80u;
    static constexpr ::std::uintptr_t kRva_get_FromBackwardAnimClipName = 0xE3B0EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GachaSubTabContentAnimation_TypeDefinitionIndex = 76107u;
#pragma pack(push, 1)
class GachaSubTabContentAnimation : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationClip* ToForwardAnimClip; // 0x18
    ::UnityEngine::AnimationClip* ToBackwardAnimClip; // 0x20
    ::UnityEngine::AnimationClip* FromForwardAnimClip; // 0x28
    ::UnityEngine::AnimationClip* FromBackwardAnimClip; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3B0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHASUBTABCONTENTANIMATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHASUBTABCONTENTANIMATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE3B0D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHASUBTABCONTENTANIMATION_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHASUBTABCONTENTANIMATION_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToForwardAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToForwardAnimClipName { static constexpr ::std::uintptr_t rva = 0xE3B0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToForwardAnimClipName"; using Fn = Fn_get_ToForwardAnimClipName; };
    ::System::String* get_ToForwardAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_TOFORWARDANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_TOFORWARDANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ToBackwardAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ToBackwardAnimClipName { static constexpr ::std::uintptr_t rva = 0xE3B0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ToBackwardAnimClipName"; using Fn = Fn_get_ToBackwardAnimClipName; };
    ::System::String* get_ToBackwardAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_TOBACKWARDANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_TOBACKWARDANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromForwardAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromForwardAnimClipName { static constexpr ::std::uintptr_t rva = 0xE3B0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromForwardAnimClipName"; using Fn = Fn_get_FromForwardAnimClipName; };
    ::System::String* get_FromForwardAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_FROMFORWARDANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_FROMFORWARDANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FromBackwardAnimClipName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FromBackwardAnimClipName { static constexpr ::std::uintptr_t rva = 0xE3B0EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FromBackwardAnimClipName"; using Fn = Fn_get_FromBackwardAnimClipName; };
    ::System::String* get_FromBackwardAnimClipName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_FROMBACKWARDANIMCLIPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GACHASUBTABCONTENTANIMATION_GET_FROMBACKWARDANIMCLIPNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GachaSubTabContentAnimation) == 0x38, "GachaSubTabContentAnimation size mismatch");
static_assert(offsetof(GachaSubTabContentAnimation, ToForwardAnimClip) == 0x18, "GachaSubTabContentAnimation.ToForwardAnimClip offset mismatch");
static_assert(offsetof(GachaSubTabContentAnimation, ToBackwardAnimClip) == 0x20, "GachaSubTabContentAnimation.ToBackwardAnimClip offset mismatch");
static_assert(offsetof(GachaSubTabContentAnimation, FromForwardAnimClip) == 0x28, "GachaSubTabContentAnimation.FromForwardAnimClip offset mismatch");
static_assert(offsetof(GachaSubTabContentAnimation, FromBackwardAnimClip) == 0x30, "GachaSubTabContentAnimation.FromBackwardAnimClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
