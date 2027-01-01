#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BATCHANIMATIONGRAPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBF5210)
#define BATCHANIMATIONGRAPH_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EBF5300)
#define BATCHANIMATIONGRAPH_GET_OFFSET UNITYSDK_OFFSET(0x1EBF2F40)
#define BATCHANIMATIONGRAPH_RECYCLE_OFFSET UNITYSDK_OFFSET(0x1EBF2FB0)
#define BATCHANIMATIONGRAPH_RESET_OFFSET UNITYSDK_OFFSET(0x1EBF3010)
#define BATCHANIMATIONGRAPH_INIT_OFFSET UNITYSDK_OFFSET(0x1EBF30F0)
#define BATCHANIMATIONGRAPH_BABINIT_OFFSET UNITYSDK_OFFSET(0x1EBF34B0)
#define BATCHANIMATIONGRAPH_ENABLELAYER_OFFSET UNITYSDK_OFFSET(0x1EBF35D0)
#define BATCHANIMATIONGRAPH_ISVALID_OFFSET UNITYSDK_OFFSET(0x1EBF36C0)
#define BATCHANIMATIONGRAPH_PLAYLAYER_OFFSET UNITYSDK_OFFSET(0x1EBF36E0)
#define BATCHANIMATIONGRAPH_ISANIMVALID_OFFSET UNITYSDK_OFFSET(0x1EBF3750)
#define BATCHANIMATIONGRAPH_ADDCLIP_OFFSET UNITYSDK_OFFSET(0x1EBF37B0)
#define BATCHANIMATIONGRAPH_SETCLIPFADEIN_OFFSET UNITYSDK_OFFSET(0x1EBF38C0)
#define BATCHANIMATIONGRAPH_GETCLIPCOUNT_OFFSET UNITYSDK_OFFSET(0x1EBF3980)
#define BATCHANIMATIONGRAPH_PLAYCLIPS_OFFSET UNITYSDK_OFFSET(0x1EBF39A0)
#define BATCHANIMATIONGRAPH_PLAYCLIP_OFFSET UNITYSDK_OFFSET(0x1EBF3C60)
#define BATCHANIMATIONGRAPH_HASMASKCLIP_OFFSET UNITYSDK_OFFSET(0x1EBF4170)
#define BATCHANIMATIONGRAPH_ADDMASKCLIP_OFFSET UNITYSDK_OFFSET(0x1EBF41D0)
#define BATCHANIMATIONGRAPH_ENABLEMASKLAYER_OFFSET UNITYSDK_OFFSET(0x1EBF4380)
#define BATCHANIMATIONGRAPH_PLAYLAYERCLIP_OFFSET UNITYSDK_OFFSET(0x1EBF43E0)
#define BATCHANIMATIONGRAPH_PLAYLAYERCLIPALL_OFFSET UNITYSDK_OFFSET(0x1EBF4800)
#define BATCHANIMATIONGRAPH_PLAYWALKSTOP_OFFSET UNITYSDK_OFFSET(0x1EBF4AD0)
#define BATCHANIMATIONGRAPH_STARTWALKSTOPSTATE_OFFSET UNITYSDK_OFFSET(0x1EBF4B40)
#define BATCHANIMATIONGRAPH_GETWALKSTOPSTATE_OFFSET UNITYSDK_OFFSET(0x1EBF4C40)
#define BATCHANIMATIONGRAPH_TOWALK_OFFSET UNITYSDK_OFFSET(0x1EBF4D40)
#define BATCHANIMATIONGRAPH_TOSTOP_OFFSET UNITYSDK_OFFSET(0x1EBF4E40)
#define BATCHANIMATIONGRAPH_SETSTATECLIP_OFFSET UNITYSDK_OFFSET(0x1EBF4F40)

namespace offsets {
struct BatchAnimationGraph_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39049u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__maskIndex = 0x10u;
    static constexpr ::std::size_t kField__clipIndex = 0x18u;
    static constexpr ::std::size_t kField__baCache = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentMaskState = 0x28u;
    static constexpr ::std::size_t kField_m_LayerMask = 0x2Cu;
    static constexpr ::std::size_t kField_m_CurrentPlayState = 0x30u;
    static constexpr ::std::uint32_t kStatic__graphTemplate = 0x6D7D0u;
    static constexpr ::std::uint32_t kStatic_GpuCacheAllClips = 0x15700u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBF5210u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EBF5300u;
    static constexpr ::std::uintptr_t kRva_Get = 0x1EBF2F40u;
    static constexpr ::std::uintptr_t kRva_Recycle = 0x1EBF2FB0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1EBF3010u;
    static constexpr int kSlot_Reset = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EBF30F0u;
    static constexpr ::std::uintptr_t kRva_BABInit = 0x1EBF34B0u;
    static constexpr ::std::uintptr_t kRva_EnableLayer = 0x1EBF35D0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x1EBF36C0u;
    static constexpr ::std::uintptr_t kRva_PlayLayer = 0x1EBF36E0u;
    static constexpr ::std::uintptr_t kRva_IsAnimValid = 0x1EBF3750u;
    static constexpr ::std::uintptr_t kRva_AddClip = 0x1EBF37B0u;
    static constexpr ::std::uintptr_t kRva_SetClipFadeIn = 0x1EBF38C0u;
    static constexpr ::std::uintptr_t kRva_GetClipCount = 0x1EBF3980u;
    static constexpr ::std::uintptr_t kRva_PlayClips = 0x1EBF39A0u;
    static constexpr ::std::uintptr_t kRva_PlayClip = 0x1EBF3C60u;
    static constexpr ::std::uintptr_t kRva_HasMaskClip = 0x1EBF4170u;
    static constexpr ::std::uintptr_t kRva_AddMaskClip = 0x1EBF41D0u;
    static constexpr ::std::uintptr_t kRva_EnableMaskLayer = 0x1EBF4380u;
    static constexpr ::std::uintptr_t kRva_PlayLayerClip = 0x1EBF43E0u;
    static constexpr ::std::uintptr_t kRva_PlayLayerClipAll = 0x1EBF4800u;
    static constexpr ::std::uintptr_t kRva_PlayWalkStop = 0x1EBF4AD0u;
    static constexpr ::std::uintptr_t kRva_StartWalkStopState = 0x1EBF4B40u;
    static constexpr ::std::uintptr_t kRva_GetWalkStopState = 0x1EBF4C40u;
    static constexpr ::std::uintptr_t kRva_ToWalk = 0x1EBF4D40u;
    static constexpr ::std::uintptr_t kRva_ToStop = 0x1EBF4E40u;
    static constexpr ::std::uintptr_t kRva_SetStateClip = 0x1EBF4F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BatchAnimationGraph_TypeDefinitionIndex = 39049u;
#pragma pack(push, 1)
class BatchAnimationGraph : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::System::Int32>* _maskIndex; // 0x10
    ::Il2CppDictionary<::System::String*, ::System::Int32>* _clipIndex; // 0x18
    ::UnityEngine::Rendering::BatchAnimation* _baCache; // 0x20
    ::System::Int32 m_CurrentMaskState; // 0x28
    ::System::UInt32 m_LayerMask; // 0x2C
    ::System::Int32 m_CurrentPlayState; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Rendering::BAGraphLayerTemplate** StaticGet__graphTemplate() noexcept {
        return reinterpret_cast<::UnityEngine::Rendering::BAGraphLayerTemplate**>(::Il2CppClass::GetStaticFieldFromIndex(BatchAnimationGraph_TypeDefinitionIndex, 0x6D7D0u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_GpuCacheAllClips() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(BatchAnimationGraph_TypeDefinitionIndex, 0x15700u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBF5210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EBF5300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Get = ::BatchAnimationGraph* (*)(const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0x1EBF2F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    static ::BatchAnimationGraph* Get(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BatchAnimationGraph* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_GET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Recycle = ::System::Void (*)(::BatchAnimationGraph*, const ::MethodInfo*);
    struct Hook_Recycle { static constexpr ::std::uintptr_t rva = 0x1EBF2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Recycle"; using Fn = Fn_Recycle; };
    static ::System::Void Recycle(::BatchAnimationGraph* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_RECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BatchAnimationGraph*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_RECYCLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1EBF3010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EBF30F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BABInit = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BABInit { static constexpr ::std::uintptr_t rva = 0x1EBF34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BABInit"; using Fn = Fn_BABInit; };
    ::System::Void BABInit(::UnityEngine::Rendering::BatchAnimation* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_BABINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimation*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_BABINIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnableLayer = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableLayer { static constexpr ::std::uintptr_t rva = 0x1EBF35D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableLayer"; using Fn = Fn_EnableLayer; };
    ::System::Void EnableLayer(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_ENABLELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_ENABLELAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x1EBF36C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayLayer = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayLayer { static constexpr ::std::uintptr_t rva = 0x1EBF36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLayer"; using Fn = Fn_PlayLayer; };
    ::System::Boolean PlayLayer(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_PLAYLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_PLAYLAYER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsAnimValid = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsAnimValid { static constexpr ::std::uintptr_t rva = 0x1EBF3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnimValid"; using Fn = Fn_IsAnimValid; };
    ::System::Boolean IsAnimValid(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_ISANIMVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_ISANIMVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddClip = ::System::Int32 (*)(void*, ::System::String*, ::UnityEngine::Rendering::BatchAnimationClip*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddClip { static constexpr ::std::uintptr_t rva = 0x1EBF37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddClip"; using Fn = Fn_AddClip; };
    ::System::Int32 AddClip(::System::String* a1, ::UnityEngine::Rendering::BatchAnimationClip* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_ADDCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::UnityEngine::Rendering::BatchAnimationClip*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_ADDCLIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetClipFadeIn = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetClipFadeIn { static constexpr ::std::uintptr_t rva = 0x1EBF38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClipFadeIn"; using Fn = Fn_SetClipFadeIn; };
    ::System::Void SetClipFadeIn(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_SETCLIPFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_SETCLIPFADEIN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetClipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetClipCount { static constexpr ::std::uintptr_t rva = 0x1EBF3980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetClipCount"; using Fn = Fn_GetClipCount; };
    ::System::Int32 GetClipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_GETCLIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_GETCLIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayClips = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayClips { static constexpr ::std::uintptr_t rva = 0x1EBF39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClips"; using Fn = Fn_PlayClips; };
    ::System::Void PlayClips(::System::String* a1, ::System::Single a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_PLAYCLIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_PLAYCLIPS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayClip = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayClip { static constexpr ::std::uintptr_t rva = 0x1EBF3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayClip"; using Fn = Fn_PlayClip; };
    ::System::Void PlayClip(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::String* a2, ::System::Single a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_PLAYCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::String*, ::System::Single, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_PLAYCLIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasMaskClip = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasMaskClip { static constexpr ::std::uintptr_t rva = 0x1EBF4170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasMaskClip"; using Fn = Fn_HasMaskClip; };
    ::System::Boolean HasMaskClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_HASMASKCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_HASMASKCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddMaskClip = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Rendering::BatchAnimationClip*, ::UnityEngine::Rendering::BatchAnimationBoneMask*, ::System::Single, const ::MethodInfo*);
    struct Hook_AddMaskClip { static constexpr ::std::uintptr_t rva = 0x1EBF41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddMaskClip"; using Fn = Fn_AddMaskClip; };
    ::System::Void AddMaskClip(::System::String* a1, ::UnityEngine::Rendering::BatchAnimationClip* a2, ::UnityEngine::Rendering::BatchAnimationBoneMask* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_ADDMASKCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Rendering::BatchAnimationClip*, ::UnityEngine::Rendering::BatchAnimationBoneMask*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_ADDMASKCLIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EnableMaskLayer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableMaskLayer { static constexpr ::std::uintptr_t rva = 0x1EBF4380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableMaskLayer"; using Fn = Fn_EnableMaskLayer; };
    ::System::Void EnableMaskLayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_ENABLEMASKLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_ENABLEMASKLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayLayerClip = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayLayerClip { static constexpr ::std::uintptr_t rva = 0x1EBF43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLayerClip"; using Fn = Fn_PlayLayerClip; };
    ::System::Void PlayLayerClip(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::String* a2, ::System::Boolean a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_PLAYLAYERCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_PLAYLAYERCLIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlayLayerClipAll = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayLayerClipAll { static constexpr ::std::uintptr_t rva = 0x1EBF4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayLayerClipAll"; using Fn = Fn_PlayLayerClipAll; };
    ::System::Void PlayLayerClipAll(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_PLAYLAYERCLIPALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_PLAYLAYERCLIPALL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayWalkStop = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PlayWalkStop { static constexpr ::std::uintptr_t rva = 0x1EBF4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayWalkStop"; using Fn = Fn_PlayWalkStop; };
    ::System::Void PlayWalkStop(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_PLAYWALKSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_PLAYWALKSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartWalkStopState = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, const ::MethodInfo*);
    struct Hook_StartWalkStopState { static constexpr ::std::uintptr_t rva = 0x1EBF4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartWalkStopState"; using Fn = Fn_StartWalkStopState; };
    ::System::Void StartWalkStopState(::UnityEngine::Rendering::BatchAnimationInstance* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_STARTWALKSTOPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_STARTWALKSTOPSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWalkStopState = ::System::Int32 (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_GetWalkStopState { static constexpr ::std::uintptr_t rva = 0x1EBF4C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWalkStopState"; using Fn = Fn_GetWalkStopState; };
    ::System::Int32 GetWalkStopState(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_GETWALKSTOPSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_GETWALKSTOPSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToWalk = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_ToWalk { static constexpr ::std::uintptr_t rva = 0x1EBF4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToWalk"; using Fn = Fn_ToWalk; };
    ::System::Void ToWalk(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_TOWALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_TOWALK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToStop = ::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*);
    struct Hook_ToStop { static constexpr ::std::uintptr_t rva = 0x1EBF4E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStop"; using Fn = Fn_ToStop; };
    ::System::Void ToStop(::UnityEngine::Rendering::BatchAnimationInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_TOSTOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BatchAnimationInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_TOSTOP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetStateClip = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetStateClip { static constexpr ::std::uintptr_t rva = 0x1EBF4F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStateClip"; using Fn = Fn_SetStateClip; };
    ::System::Void SetStateClip(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BATCHANIMATIONGRAPH_SETSTATECLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BATCHANIMATIONGRAPH_SETSTATECLIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BatchAnimationGraph) == 0x38, "BatchAnimationGraph size mismatch");
static_assert(offsetof(BatchAnimationGraph, _maskIndex) == 0x10, "BatchAnimationGraph._maskIndex offset mismatch");
static_assert(offsetof(BatchAnimationGraph, _clipIndex) == 0x18, "BatchAnimationGraph._clipIndex offset mismatch");
static_assert(offsetof(BatchAnimationGraph, _baCache) == 0x20, "BatchAnimationGraph._baCache offset mismatch");
static_assert(offsetof(BatchAnimationGraph, m_CurrentMaskState) == 0x28, "BatchAnimationGraph.m_CurrentMaskState offset mismatch");
static_assert(offsetof(BatchAnimationGraph, m_LayerMask) == 0x2C, "BatchAnimationGraph.m_LayerMask offset mismatch");
static_assert(offsetof(BatchAnimationGraph, m_CurrentPlayState) == 0x30, "BatchAnimationGraph.m_CurrentPlayState offset mismatch");
UNITYSDK_DIAG_POP
