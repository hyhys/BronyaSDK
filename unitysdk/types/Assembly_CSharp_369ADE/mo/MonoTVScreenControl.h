#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOTVSCREENCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xEC70150)
#define RPG_CLIENT_MONOTVSCREENCONTROL_PLAYCUSTOMTEXTURE_OFFSET UNITYSDK_OFFSET(0xEC6FD30)
#define RPG_CLIENT_MONOTVSCREENCONTROL_STOPCUSTOMTEXTURE_OFFSET UNITYSDK_OFFSET(0xEC6FE90)
#define RPG_CLIENT_MONOTVSCREENCONTROL_NGKDFGOHGJG_OFFSET UNITYSDK_OFFSET(0xEC6FE20)
#define RPG_CLIENT_MONOTVSCREENCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC6FF70)
#define RPG_CLIENT_MONOTVSCREENCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xEC6FFD0)
#define RPG_CLIENT_MONOTVSCREENCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0xEC70040)
#define RPG_CLIENT_MONOTVSCREENCONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEC700C0)

namespace RPG::Client {
namespace offsets {
struct MonoTVScreenControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73938u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyPerProp = 0x18u;
    static constexpr ::std::size_t kField_screenRenderer = 0x20u;
    static constexpr ::std::size_t kField_contensTex = 0x28u;
    static constexpr ::std::size_t kField_contensTexType = 0x30u;
    static constexpr ::std::size_t kField_UseCustomTextureProperty = 0x38u;
    static constexpr ::std::size_t kField_CustomContextTexProperty = 0x40u;
    static constexpr ::std::size_t kField_StartIDRandom = 0x48u;
    static constexpr ::std::size_t kField_contentRemainDuration = 0x4Cu;
    static constexpr ::std::size_t kField_contentFlipDuration = 0x50u;
    static constexpr ::std::size_t kField_currentTexPos = 0x54u;
    static constexpr ::std::size_t kField_nextTexPos = 0x64u;
    static constexpr ::std::size_t kField_isAssigningDirectly = 0x74u;
    static constexpr ::std::size_t kField_assigningID = 0x78u;
    static constexpr ::std::size_t kField_snowDotIntensity = 0x7Cu;
    static constexpr ::std::size_t kField_isTemporaryGlitch = 0x80u;
    static constexpr ::std::size_t kField_glitchSpeed = 0x84u;
    static constexpr ::std::size_t kField_switchByID = 0x94u;
    static constexpr ::std::size_t kField_m_Behavior = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC70150u;
    static constexpr ::std::uintptr_t kRva_PlayCustomTexture = 0xEC6FD30u;
    static constexpr ::std::uintptr_t kRva_StopCustomTexture = 0xEC6FE90u;
    static constexpr ::std::uintptr_t kRva_NGKDFGOHGJG = 0xEC6FE20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC6FF70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xEC6FFD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEC70040u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEC700C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTVScreenControl_TypeDefinitionIndex = 73938u;
#pragma pack(push, 1)
class MonoTVScreenControl : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* KeyPerProp; // 0x18
    ::UnityEngine::Renderer* screenRenderer; // 0x20
    ::Il2CppArray<::UnityEngine::Texture2D*>* contensTex; // 0x28
    ::Il2CppArray<::System::Int32>* contensTexType; // 0x30
    ::System::Boolean UseCustomTextureProperty; // 0x38
    ::std::uint8_t _pad_0x39[0x7];
    ::System::String* CustomContextTexProperty; // 0x40
    ::System::Int32 StartIDRandom; // 0x48
    ::System::Single contentRemainDuration; // 0x4C
    ::System::Single contentFlipDuration; // 0x50
    ::UnityEngine::Vector4 currentTexPos; // 0x54
    ::UnityEngine::Vector4 nextTexPos; // 0x64
    ::System::Boolean isAssigningDirectly; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Int32 assigningID; // 0x78
    ::System::Single snowDotIntensity; // 0x7C
    ::System::Boolean isTemporaryGlitch; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::UnityEngine::Vector4 glitchSpeed; // 0x84
    ::UnityEngine::Vector4 switchByID; // 0x94
    ::std::uint8_t _pad_0xA4[0x4];
    ::PJJBIGKIBFG* m_Behavior; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC70150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayCustomTexture = ::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayCustomTexture { static constexpr ::std::uintptr_t rva = 0xEC6FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCustomTexture"; using Fn = Fn_PlayCustomTexture; };
    ::System::Void PlayCustomTexture(::UnityEngine::Texture2D* a1, ::UnityEngine::Texture2D* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENCONTROL_PLAYCUSTOMTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENCONTROL_PLAYCUSTOMTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_StopCustomTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopCustomTexture { static constexpr ::std::uintptr_t rva = 0xEC6FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopCustomTexture"; using Fn = Fn_StopCustomTexture; };
    ::System::Void StopCustomTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENCONTROL_STOPCUSTOMTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENCONTROL_STOPCUSTOMTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NGKDFGOHGJG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NGKDFGOHGJG { static constexpr ::std::uintptr_t rva = 0xEC6FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NGKDFGOHGJG"; using Fn = Fn_NGKDFGOHGJG; };
    ::System::Void NGKDFGOHGJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENCONTROL_NGKDFGOHGJG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENCONTROL_NGKDFGOHGJG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC6FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xEC6FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEC70040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEC700C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTVSCREENCONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTVSCREENCONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTVScreenControl) == 0xB0, "MonoTVScreenControl size mismatch");
static_assert(offsetof(MonoTVScreenControl, KeyPerProp) == 0x18, "MonoTVScreenControl.KeyPerProp offset mismatch");
static_assert(offsetof(MonoTVScreenControl, screenRenderer) == 0x20, "MonoTVScreenControl.screenRenderer offset mismatch");
static_assert(offsetof(MonoTVScreenControl, contensTex) == 0x28, "MonoTVScreenControl.contensTex offset mismatch");
static_assert(offsetof(MonoTVScreenControl, contensTexType) == 0x30, "MonoTVScreenControl.contensTexType offset mismatch");
static_assert(offsetof(MonoTVScreenControl, UseCustomTextureProperty) == 0x38, "MonoTVScreenControl.UseCustomTextureProperty offset mismatch");
static_assert(offsetof(MonoTVScreenControl, CustomContextTexProperty) == 0x40, "MonoTVScreenControl.CustomContextTexProperty offset mismatch");
static_assert(offsetof(MonoTVScreenControl, StartIDRandom) == 0x48, "MonoTVScreenControl.StartIDRandom offset mismatch");
static_assert(offsetof(MonoTVScreenControl, contentRemainDuration) == 0x4C, "MonoTVScreenControl.contentRemainDuration offset mismatch");
static_assert(offsetof(MonoTVScreenControl, contentFlipDuration) == 0x50, "MonoTVScreenControl.contentFlipDuration offset mismatch");
static_assert(offsetof(MonoTVScreenControl, currentTexPos) == 0x54, "MonoTVScreenControl.currentTexPos offset mismatch");
static_assert(offsetof(MonoTVScreenControl, nextTexPos) == 0x64, "MonoTVScreenControl.nextTexPos offset mismatch");
static_assert(offsetof(MonoTVScreenControl, isAssigningDirectly) == 0x74, "MonoTVScreenControl.isAssigningDirectly offset mismatch");
static_assert(offsetof(MonoTVScreenControl, assigningID) == 0x78, "MonoTVScreenControl.assigningID offset mismatch");
static_assert(offsetof(MonoTVScreenControl, snowDotIntensity) == 0x7C, "MonoTVScreenControl.snowDotIntensity offset mismatch");
static_assert(offsetof(MonoTVScreenControl, isTemporaryGlitch) == 0x80, "MonoTVScreenControl.isTemporaryGlitch offset mismatch");
static_assert(offsetof(MonoTVScreenControl, glitchSpeed) == 0x84, "MonoTVScreenControl.glitchSpeed offset mismatch");
static_assert(offsetof(MonoTVScreenControl, switchByID) == 0x94, "MonoTVScreenControl.switchByID offset mismatch");
static_assert(offsetof(MonoTVScreenControl, m_Behavior) == 0xA8, "MonoTVScreenControl.m_Behavior offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
