#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/vi/VideoTexture__BlendMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_VIDEOTEXTURE_CTOR_OFFSET UNITYSDK_OFFSET(0xF8FECC0)
#define RPG_CLIENT_VIDEOTEXTURE_GET_PREVIEWINEDITOR_OFFSET UNITYSDK_OFFSET(0xF8FDE50)
#define RPG_CLIENT_VIDEOTEXTURE_SET_PREVIEWINEDITOR_OFFSET UNITYSDK_OFFSET(0xF8FDE60)
#define RPG_CLIENT_VIDEOTEXTURE_AWAKE_OFFSET UNITYSDK_OFFSET(0xF8FDEB0)
#define RPG_CLIENT_VIDEOTEXTURE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF8FE0A0)
#define RPG_CLIENT_VIDEOTEXTURE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF8FE220)
#define RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xF8FE350)
#define RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xF8FE3C0)
#define RPG_CLIENT_VIDEOTEXTURE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF8FE410)
#define RPG_CLIENT_VIDEOTEXTURE_UPDATE_OFFSET UNITYSDK_OFFSET(0xF8FE580)
#define RPG_CLIENT_VIDEOTEXTURE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xF8FE660)
#define RPG_CLIENT_VIDEOTEXTURE_SETVIDEOINFO_OFFSET UNITYSDK_OFFSET(0xF8FE720)
#define RPG_CLIENT_VIDEOTEXTURE_PLAY_OFFSET UNITYSDK_OFFSET(0xF8FE850)
#define RPG_CLIENT_VIDEOTEXTURE_STOP_OFFSET UNITYSDK_OFFSET(0xF8FE9E0)
#define RPG_CLIENT_VIDEOTEXTURE_SETRENDERERENABLE_OFFSET UNITYSDK_OFFSET(0xF8FEBC0)

namespace RPG::Client {
namespace offsets {
struct VideoTexture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76568u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyPerProp = 0x18u;
    static constexpr ::std::size_t kField_VideoPath = 0x20u;
    static constexpr ::std::size_t kField_SoundEvent = 0x28u;
    static constexpr ::std::size_t kField_IsLoop = 0x30u;
    static constexpr ::std::size_t kField_PlayOnEnable = 0x31u;
    static constexpr ::std::size_t kField_MaterialForwardOffsetFactor = 0x34u;
    static constexpr ::std::size_t kField_MaterialForwardOffsetUnit = 0x38u;
    static constexpr ::std::size_t kField_VideoBlendMod = 0x3Cu;
    static constexpr ::std::size_t kField_BBBJHIEDGJB = 0x40u;
    static constexpr ::std::size_t kField_KADDKEGNCHE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8FECC0u;
    static constexpr ::std::uintptr_t kRva_get_PreviewInEditor = 0xF8FDE50u;
    static constexpr ::std::uintptr_t kRva_set_PreviewInEditor = 0xF8FDE60u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF8FDEB0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF8FE0A0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF8FE220u;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xF8FE350u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xF8FE3C0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF8FE410u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF8FE580u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xF8FE660u;
    static constexpr ::std::uintptr_t kRva_SetVideoInfo = 0xF8FE720u;
    static constexpr ::std::uintptr_t kRva_Play = 0xF8FE850u;
    static constexpr ::std::uintptr_t kRva_Stop = 0xF8FE9E0u;
    static constexpr ::std::uintptr_t kRva_SetRendererEnable = 0xF8FEBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VideoTexture_TypeDefinitionIndex = 76568u;
#pragma pack(push, 1)
class VideoTexture : public ::UnityEngine::MonoBehaviour {
public:
    using BlendMode = ::RPG::Client::VideoTexture__BlendMode;
    ::System::String* KeyPerProp; // 0x18
    ::System::String* VideoPath; // 0x20
    ::System::String* SoundEvent; // 0x28
    ::System::Boolean IsLoop; // 0x30
    ::System::Boolean PlayOnEnable; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Single MaterialForwardOffsetFactor; // 0x34
    ::System::Single MaterialForwardOffsetUnit; // 0x38
    ::RPG::Client::VideoTexture__BlendMode VideoBlendMod; // 0x3C
    ::System::Boolean BBBJHIEDGJB; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::RPG::Client::VideoTextureBehavior* KADDKEGNCHE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8FECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreviewInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreviewInEditor { static constexpr ::std::uintptr_t rva = 0xF8FDE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreviewInEditor"; using Fn = Fn_get_PreviewInEditor; };
    ::System::Boolean get_PreviewInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_GET_PREVIEWINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_GET_PREVIEWINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreviewInEditor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreviewInEditor { static constexpr ::std::uintptr_t rva = 0xF8FDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreviewInEditor"; using Fn = Fn_set_PreviewInEditor; };
    ::System::Void set_PreviewInEditor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_SET_PREVIEWINEDITOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_SET_PREVIEWINEDITOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF8FDEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF8FE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF8FE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xF8FE350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xF8FE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF8FE410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF8FE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xF8FE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVideoInfo = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_SetVideoInfo { static constexpr ::std::uintptr_t rva = 0xF8FE720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVideoInfo"; using Fn = Fn_SetVideoInfo; };
    ::System::Void SetVideoInfo(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_SETVIDEOINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_SETVIDEOINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xF8FE850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xF8FE9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetRendererEnable = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRendererEnable { static constexpr ::std::uintptr_t rva = 0xF8FEBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererEnable"; using Fn = Fn_SetRendererEnable; };
    ::System::Void SetRendererEnable(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIDEOTEXTURE_SETRENDERERENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIDEOTEXTURE_SETRENDERERENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VideoTexture) == 0x50, "VideoTexture size mismatch");
static_assert(offsetof(VideoTexture, KeyPerProp) == 0x18, "VideoTexture.KeyPerProp offset mismatch");
static_assert(offsetof(VideoTexture, VideoPath) == 0x20, "VideoTexture.VideoPath offset mismatch");
static_assert(offsetof(VideoTexture, SoundEvent) == 0x28, "VideoTexture.SoundEvent offset mismatch");
static_assert(offsetof(VideoTexture, IsLoop) == 0x30, "VideoTexture.IsLoop offset mismatch");
static_assert(offsetof(VideoTexture, PlayOnEnable) == 0x31, "VideoTexture.PlayOnEnable offset mismatch");
static_assert(offsetof(VideoTexture, MaterialForwardOffsetFactor) == 0x34, "VideoTexture.MaterialForwardOffsetFactor offset mismatch");
static_assert(offsetof(VideoTexture, MaterialForwardOffsetUnit) == 0x38, "VideoTexture.MaterialForwardOffsetUnit offset mismatch");
static_assert(offsetof(VideoTexture, VideoBlendMod) == 0x3C, "VideoTexture.VideoBlendMod offset mismatch");
static_assert(offsetof(VideoTexture, BBBJHIEDGJB) == 0x40, "VideoTexture.BBBJHIEDGJB offset mismatch");
static_assert(offsetof(VideoTexture, KADDKEGNCHE) == 0x48, "VideoTexture.KADDKEGNCHE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
