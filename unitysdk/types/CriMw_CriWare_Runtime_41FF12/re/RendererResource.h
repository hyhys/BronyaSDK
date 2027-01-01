#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E5A730)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E59BE0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E59C80)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E59C50)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETNUMBEROFFRAMEBEFOREDESTROY_OFFSET UNITYSDK_OFFSET(0x17E59E70)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETUPSTATICMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0x17E59F70)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETBLENDMODES_OFFSET UNITYSDK_OFFSET(0x17E5A1A0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETAPPLYTARGETALPHA_OFFSET UNITYSDK_OFFSET(0x17E5A210)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETUIRENDERMODE_OFFSET UNITYSDK_OFFSET(0x17E5A220)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERPAUSE_OFFSET UNITYSDK_OFFSET(0x17E5A230)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTOP_OFFSET UNITYSDK_OFFSET(0x17E5A240)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTOPFORSEEK_OFFSET UNITYSDK_OFFSET(0x17E5A250)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTART_OFFSET UNITYSDK_OFFSET(0x17E5A260)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SHOULDSKIPDESTROYONSTOPFORSEEK_OFFSET UNITYSDK_OFFSET(0x17E5A270)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_HASRENDEREDNEWFRAME_OFFSET UNITYSDK_OFFSET(0x17E5A280)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETDISPLAYEDFRAMENO_OFFSET UNITYSDK_OFFSET(0x17E5A290)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_NEXTPOWEROFTWO_OFFSET UNITYSDK_OFFSET(0x17E5A2A0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_NEXTPOWEROFTWO_OFFSET_2 UNITYSDK_OFFSET(0x17E5A2D0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILINGWITH_OFFSET UNITYSDK_OFFSET(0x17E5A300)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING16_OFFSET UNITYSDK_OFFSET(0x17E5A310)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING32_OFFSET UNITYSDK_OFFSET(0x17E5A320)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING64_OFFSET UNITYSDK_OFFSET(0x17E5A330)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING256_OFFSET UNITYSDK_OFFSET(0x17E5A340)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSETEXTURES_OFFSET UNITYSDK_OFFSET(0x17E5A350)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETKEYWORD_OFFSET UNITYSDK_OFFSET(0x17E5A1D0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWAREDCA79991_OFFSET UNITYSDK_OFFSET(0x17E5A3D0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE197CA6FD_OFFSET UNITYSDK_OFFSET(0x17E5A550)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE025F7B72_OFFSET UNITYSDK_OFFSET(0x17E5A5F0)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE83C2C2D1_OFFSET UNITYSDK_OFFSET(0x17E5A690)
#define CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE6349A829_OFFSET UNITYSDK_OFFSET(0x17E59EF0)

namespace CriWare::CriMana::Detail {
namespace offsets {
struct RendererResource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41866u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_shader = 0x10u;
    static constexpr ::std::size_t kField_currentMaterial = 0x18u;
    static constexpr ::std::size_t kField_ui = 0x20u;
    static constexpr ::std::size_t kField_hasAlpha = 0x21u;
    static constexpr ::std::size_t kField_additive = 0x22u;
    static constexpr ::std::size_t kField_applyTargetAlpha = 0x23u;
    static constexpr ::std::size_t kField_disposed = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E5A730u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E59BE0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E59C80u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E59C50u;
    static constexpr ::std::uintptr_t kRva_GetNumberOfFrameBeforeDestroy = 0x17E59E70u;
    static constexpr ::std::uintptr_t kRva_SetupStaticMaterialProperties = 0x17E59F70u;
    static constexpr ::std::uintptr_t kRva_GetBlendModes = 0x17E5A1A0u;
    static constexpr ::std::uintptr_t kRva_SetApplyTargetAlpha = 0x17E5A210u;
    static constexpr int kSlot_SetApplyTargetAlpha = 5;
    static constexpr ::std::uintptr_t kRva_SetUiRenderMode = 0x17E5A220u;
    static constexpr int kSlot_SetUiRenderMode = 6;
    static constexpr ::std::uintptr_t kRva_OnPlayerPause = 0x17E5A230u;
    static constexpr int kSlot_OnPlayerPause = 16;
    static constexpr ::std::uintptr_t kRva_OnPlayerStop = 0x17E5A240u;
    static constexpr int kSlot_OnPlayerStop = 17;
    static constexpr ::std::uintptr_t kRva_OnPlayerStopForSeek = 0x17E5A250u;
    static constexpr int kSlot_OnPlayerStopForSeek = 18;
    static constexpr ::std::uintptr_t kRva_OnPlayerStart = 0x17E5A260u;
    static constexpr int kSlot_OnPlayerStart = 19;
    static constexpr ::std::uintptr_t kRva_ShouldSkipDestroyOnStopForSeek = 0x17E5A270u;
    static constexpr int kSlot_ShouldSkipDestroyOnStopForSeek = 20;
    static constexpr ::std::uintptr_t kRva_HasRenderedNewFrame = 0x17E5A280u;
    static constexpr int kSlot_HasRenderedNewFrame = 21;
    static constexpr ::std::uintptr_t kRva_GetDisplayedFrameNo = 0x17E5A290u;
    static constexpr int kSlot_GetDisplayedFrameNo = 22;
    static constexpr ::std::uintptr_t kRva_NextPowerOfTwo = 0x17E5A2A0u;
    static constexpr ::std::uintptr_t kRva_NextPowerOfTwo_2 = 0x17E5A2D0u;
    static constexpr ::std::uintptr_t kRva_CeilingWith = 0x17E5A300u;
    static constexpr ::std::uintptr_t kRva_Ceiling16 = 0x17E5A310u;
    static constexpr ::std::uintptr_t kRva_Ceiling32 = 0x17E5A320u;
    static constexpr ::std::uintptr_t kRva_Ceiling64 = 0x17E5A330u;
    static constexpr ::std::uintptr_t kRva_Ceiling256 = 0x17E5A340u;
    static constexpr ::std::uintptr_t kRva_DisposeTextures = 0x17E5A350u;
    static constexpr ::std::uintptr_t kRva_SetKeyword = 0x17E5A1D0u;
    static constexpr ::std::uintptr_t kRva_CRIWAREDCA79991 = 0x17E5A3D0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE197CA6FD = 0x17E5A550u;
    static constexpr ::std::uintptr_t kRva_CRIWARE025F7B72 = 0x17E5A5F0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE83C2C2D1 = 0x17E5A690u;
    static constexpr ::std::uintptr_t kRva_CRIWARE6349A829 = 0x17E59EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RendererResource_TypeDefinitionIndex = 41866u;
#pragma pack(push, 1)
class RendererResource : public ::Il2CppObject {
public:
    ::UnityEngine::Shader* shader; // 0x10
    ::UnityEngine::Material* currentMaterial; // 0x18
    ::System::Boolean ui; // 0x20
    ::System::Boolean hasAlpha; // 0x21
    ::System::Boolean additive; // 0x22
    ::System::Boolean applyTargetAlpha; // 0x23
    ::System::Boolean disposed; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E5A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E59BE0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E59C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E59C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNumberOfFrameBeforeDestroy = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNumberOfFrameBeforeDestroy { static constexpr ::std::uintptr_t rva = 0x17E59E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumberOfFrameBeforeDestroy"; using Fn = Fn_GetNumberOfFrameBeforeDestroy; };
    ::System::Int32 GetNumberOfFrameBeforeDestroy(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETNUMBEROFFRAMEBEFOREDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETNUMBEROFFRAMEBEFOREDESTROY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupStaticMaterialProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupStaticMaterialProperties { static constexpr ::std::uintptr_t rva = 0x17E59F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupStaticMaterialProperties"; using Fn = Fn_SetupStaticMaterialProperties; };
    ::System::Void SetupStaticMaterialProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETUPSTATICMATERIALPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETUPSTATICMATERIALPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBlendModes = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetBlendModes { static constexpr ::std::uintptr_t rva = 0x17E5A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlendModes"; using Fn = Fn_GetBlendModes; };
    ::System::Void GetBlendModes(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETBLENDMODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETBLENDMODES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetApplyTargetAlpha = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetApplyTargetAlpha { static constexpr ::std::uintptr_t rva = 0x17E5A210u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetApplyTargetAlpha"; using Fn = Fn_SetApplyTargetAlpha; };
    ::System::Void SetApplyTargetAlpha(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETAPPLYTARGETALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETAPPLYTARGETALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetApplyTargetAlpha(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_SetUiRenderMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUiRenderMode { static constexpr ::std::uintptr_t rva = 0x17E5A220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "SetUiRenderMode"; using Fn = Fn_SetUiRenderMode; };
    ::System::Void SetUiRenderMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETUIRENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETUIRENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetUiRenderMode(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_OnPlayerPause = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnPlayerPause { static constexpr ::std::uintptr_t rva = 0x17E5A230u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnPlayerPause"; using Fn = Fn_OnPlayerPause; };
    ::System::Void OnPlayerPause(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERPAUSE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerPause(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2);
    }
    using Fn_OnPlayerStop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerStop { static constexpr ::std::uintptr_t rva = 0x17E5A240u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnPlayerStop"; using Fn = Fn_OnPlayerStop; };
    ::System::Void OnPlayerStop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerStop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_OnPlayerStopForSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerStopForSeek { static constexpr ::std::uintptr_t rva = 0x17E5A250u; static constexpr int slot = 18; static constexpr ::std::string_view name = "OnPlayerStopForSeek"; using Fn = Fn_OnPlayerStopForSeek; };
    ::System::Boolean OnPlayerStopForSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTOPFORSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTOPFORSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OnPlayerStopForSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_OnPlayerStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPlayerStart { static constexpr ::std::uintptr_t rva = 0x17E5A260u; static constexpr int slot = 19; static constexpr ::std::string_view name = "OnPlayerStart"; using Fn = Fn_OnPlayerStart; };
    ::System::Void OnPlayerStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_ONPLAYERSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPlayerStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_ShouldSkipDestroyOnStopForSeek = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldSkipDestroyOnStopForSeek { static constexpr ::std::uintptr_t rva = 0x17E5A270u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ShouldSkipDestroyOnStopForSeek"; using Fn = Fn_ShouldSkipDestroyOnStopForSeek; };
    ::System::Boolean ShouldSkipDestroyOnStopForSeek(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SHOULDSKIPDESTROYONSTOPFORSEEK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SHOULDSKIPDESTROYONSTOPFORSEEK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldSkipDestroyOnStopForSeek() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_HasRenderedNewFrame = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasRenderedNewFrame { static constexpr ::std::uintptr_t rva = 0x17E5A280u; static constexpr int slot = 21; static constexpr ::std::string_view name = "HasRenderedNewFrame"; using Fn = Fn_HasRenderedNewFrame; };
    ::System::Boolean HasRenderedNewFrame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_HASRENDEREDNEWFRAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_HASRENDEREDNEWFRAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasRenderedNewFrame() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_GetDisplayedFrameNo = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayedFrameNo { static constexpr ::std::uintptr_t rva = 0x17E5A290u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetDisplayedFrameNo"; using Fn = Fn_GetDisplayedFrameNo; };
    ::System::Int32 GetDisplayedFrameNo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETDISPLAYEDFRAMENO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_GETDISPLAYEDFRAMENO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetDisplayedFrameNo() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_NextPowerOfTwo = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_NextPowerOfTwo { static constexpr ::std::uintptr_t rva = 0x17E5A2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextPowerOfTwo"; using Fn = Fn_NextPowerOfTwo; };
    static ::System::UInt32 NextPowerOfTwo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_NEXTPOWEROFTWO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_NEXTPOWEROFTWO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NextPowerOfTwo_2 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_NextPowerOfTwo_2 { static constexpr ::std::uintptr_t rva = 0x17E5A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextPowerOfTwo"; using Fn = Fn_NextPowerOfTwo_2; };
    static ::System::Int32 NextPowerOfTwo_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_NEXTPOWEROFTWO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_NEXTPOWEROFTWO_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CeilingWith = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CeilingWith { static constexpr ::std::uintptr_t rva = 0x17E5A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CeilingWith"; using Fn = Fn_CeilingWith; };
    static ::System::Int32 CeilingWith(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILINGWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILINGWITH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Ceiling16 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Ceiling16 { static constexpr ::std::uintptr_t rva = 0x17E5A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ceiling16"; using Fn = Fn_Ceiling16; };
    static ::System::Int32 Ceiling16(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING16_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ceiling32 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Ceiling32 { static constexpr ::std::uintptr_t rva = 0x17E5A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ceiling32"; using Fn = Fn_Ceiling32; };
    static ::System::Int32 Ceiling32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ceiling64 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Ceiling64 { static constexpr ::std::uintptr_t rva = 0x17E5A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ceiling64"; using Fn = Fn_Ceiling64; };
    static ::System::Int32 Ceiling64(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING64_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING64_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Ceiling256 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_Ceiling256 { static constexpr ::std::uintptr_t rva = 0x17E5A340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Ceiling256"; using Fn = Fn_Ceiling256; };
    static ::System::Int32 Ceiling256(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING256_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CEILING256_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DisposeTextures = ::System::Void (*)(::Il2CppArray<::UnityEngine::Texture*>*, const ::MethodInfo*);
    struct Hook_DisposeTextures { static constexpr ::std::uintptr_t rva = 0x17E5A350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeTextures"; using Fn = Fn_DisposeTextures; };
    static ::System::Void DisposeTextures(::Il2CppArray<::UnityEngine::Texture*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSETEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::UnityEngine::Texture*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_DISPOSETEXTURES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetKeyword = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetKeyword { static constexpr ::std::uintptr_t rva = 0x17E5A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetKeyword"; using Fn = Fn_SetKeyword; };
    static ::System::Void SetKeyword(::UnityEngine::Material* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_SETKEYWORD_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWAREDCA79991 = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::IntPtr>*, ::CriWare::CriMana::FrameInfo*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_CRIWAREDCA79991 { static constexpr ::std::uintptr_t rva = 0x17E5A3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREDCA79991"; using Fn = Fn_CRIWAREDCA79991; };
    static ::System::Boolean CRIWAREDCA79991(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::IntPtr>* a3, ::CriWare::CriMana::FrameInfo* a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWAREDCA79991_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::IntPtr>*, ::CriWare::CriMana::FrameInfo*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWAREDCA79991_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CRIWARE197CA6FD = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*);
    struct Hook_CRIWARE197CA6FD { static constexpr ::std::uintptr_t rva = 0x17E5A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE197CA6FD"; using Fn = Fn_CRIWARE197CA6FD; };
    static ::System::Boolean CRIWARE197CA6FD(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::IntPtr>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE197CA6FD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE197CA6FD_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE025F7B72 = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*);
    struct Hook_CRIWARE025F7B72 { static constexpr ::std::uintptr_t rva = 0x17E5A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE025F7B72"; using Fn = Fn_CRIWARE025F7B72; };
    static ::System::Boolean CRIWARE025F7B72(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::IntPtr>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE025F7B72_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE025F7B72_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE83C2C2D1 = ::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*);
    struct Hook_CRIWARE83C2C2D1 { static constexpr ::std::uintptr_t rva = 0x17E5A690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE83C2C2D1"; using Fn = Fn_CRIWARE83C2C2D1; };
    static ::System::Boolean CRIWARE83C2C2D1(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::IntPtr>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE83C2C2D1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32, ::Il2CppArray<::System::IntPtr>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE83C2C2D1_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CRIWARE6349A829 = ::System::SByte (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_CRIWARE6349A829 { static constexpr ::std::uintptr_t rva = 0x17E59EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE6349A829"; using Fn = Fn_CRIWARE6349A829; };
    static ::System::SByte CRIWARE6349A829(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE6349A829_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::SByte (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANA_DETAIL_RENDERERRESOURCE_CRIWARE6349A829_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RendererResource) == 0x28, "RendererResource size mismatch");
static_assert(offsetof(RendererResource, shader) == 0x10, "RendererResource.shader offset mismatch");
static_assert(offsetof(RendererResource, currentMaterial) == 0x18, "RendererResource.currentMaterial offset mismatch");
static_assert(offsetof(RendererResource, ui) == 0x20, "RendererResource.ui offset mismatch");
static_assert(offsetof(RendererResource, hasAlpha) == 0x21, "RendererResource.hasAlpha offset mismatch");
static_assert(offsetof(RendererResource, additive) == 0x22, "RendererResource.additive offset mismatch");
static_assert(offsetof(RendererResource, applyTargetAlpha) == 0x23, "RendererResource.applyTargetAlpha offset mismatch");
static_assert(offsetof(RendererResource, disposed) == 0x24, "RendererResource.disposed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare::CriMana::Detail
