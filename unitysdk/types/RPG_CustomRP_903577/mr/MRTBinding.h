#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetBinding.h"

#define RPG_CUSTOMRP_MRTBINDING_INIT_OFFSET UNITYSDK_OFFSET(0x3ED1D70)
#define RPG_CUSTOMRP_MRTBINDING_SETRT_OFFSET UNITYSDK_OFFSET(0x3ED1D80)
#define RPG_CUSTOMRP_MRTBINDING_SETRT_OFFSET_2 UNITYSDK_OFFSET(0x3ED1D90)
#define RPG_CUSTOMRP_MRTBINDING_SETTMPRT_OFFSET UNITYSDK_OFFSET(0x3ED1DA0)
#define RPG_CUSTOMRP_MRTBINDING_SETLOADACTION_OFFSET UNITYSDK_OFFSET(0x3ED1E10)
#define RPG_CUSTOMRP_MRTBINDING_SETSTOREACTION_OFFSET UNITYSDK_OFFSET(0x3ED1E50)
#define RPG_CUSTOMRP_MRTBINDING_ISCHANGED_OFFSET UNITYSDK_OFFSET(0x3ED1E90)

namespace RPG::CustomRP {
namespace offsets {
struct MRTBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39476u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_rtBinding = 0x0u;
    static constexpr ::std::size_t kField_colors = 0x48u;
    static constexpr ::std::size_t kField_depth = 0x50u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3ED1D70u;
    static constexpr ::std::uintptr_t kRva_SetRT = 0x3ED1D80u;
    static constexpr ::std::uintptr_t kRva_SetRT_2 = 0x3ED1D90u;
    static constexpr ::std::uintptr_t kRva_SetTmpRT = 0x3ED1DA0u;
    static constexpr ::std::uintptr_t kRva_SetLoadAction = 0x3ED1E10u;
    static constexpr ::std::uintptr_t kRva_SetStoreAction = 0x3ED1E50u;
    static constexpr ::std::uintptr_t kRva_IsChanged = 0x3ED1E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MRTBinding_TypeDefinitionIndex = 39476u;
#pragma pack(push, 1)
struct MRTBinding {
    ::UnityEngine::Rendering::RenderTargetBinding rtBinding; // 0x0
    ::Il2CppArray<::System::Int32>* colors; // 0x48
    ::System::Int32 depth; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3ED1D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MRTBINDING_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MRTBINDING_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRT = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRT { static constexpr ::std::uintptr_t rva = 0x3ED1D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRT"; using Fn = Fn_SetRT; };
    ::System::Void SetRT(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MRTBINDING_SETRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MRTBINDING_SETRT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRT_2 = ::System::Void (*)(void*, ::System::Int32, ::RPG::CustomRP::PassRTRes*, const ::MethodInfo*);
    struct Hook_SetRT_2 { static constexpr ::std::uintptr_t rva = 0x3ED1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRT"; using Fn = Fn_SetRT_2; };
    ::System::Void SetRT_2(::System::Int32 a1, ::RPG::CustomRP::PassRTRes* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MRTBINDING_SETRT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::CustomRP::PassRTRes*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MRTBINDING_SETRT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTmpRT = ::System::Void (*)(void*, ::System::Int32, ::RPG::CustomRP::RTIDHandle*, const ::MethodInfo*);
    struct Hook_SetTmpRT { static constexpr ::std::uintptr_t rva = 0x3ED1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTmpRT"; using Fn = Fn_SetTmpRT; };
    ::System::Void SetTmpRT(::System::Int32 a1, ::RPG::CustomRP::RTIDHandle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MRTBINDING_SETTMPRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::RPG::CustomRP::RTIDHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MRTBINDING_SETTMPRT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetLoadAction = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, const ::MethodInfo*);
    struct Hook_SetLoadAction { static constexpr ::std::uintptr_t rva = 0x3ED1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetLoadAction"; using Fn = Fn_SetLoadAction; };
    ::System::Void SetLoadAction(::System::Int32 a1, ::UnityEngine::Rendering::RenderBufferLoadAction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MRTBINDING_SETLOADACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferLoadAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MRTBINDING_SETLOADACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetStoreAction = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*);
    struct Hook_SetStoreAction { static constexpr ::std::uintptr_t rva = 0x3ED1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetStoreAction"; using Fn = Fn_SetStoreAction; };
    ::System::Void SetStoreAction(::System::Int32 a1, ::UnityEngine::Rendering::RenderBufferStoreAction a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MRTBINDING_SETSTOREACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RenderBufferStoreAction, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MRTBINDING_SETSTOREACTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsChanged = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsChanged { static constexpr ::std::uintptr_t rva = 0x3ED1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChanged"; using Fn = Fn_IsChanged; };
    ::System::Boolean IsChanged(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_MRTBINDING_ISCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_MRTBINDING_ISCHANGED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MRTBinding) == 0x58, "MRTBinding size mismatch");
static_assert(offsetof(MRTBinding, rtBinding) == 0x0, "MRTBinding.rtBinding offset mismatch");
static_assert(offsetof(MRTBinding, colors) == 0x48, "MRTBinding.colors offset mismatch");
static_assert(offsetof(MRTBinding, depth) == 0x50, "MRTBinding.depth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
