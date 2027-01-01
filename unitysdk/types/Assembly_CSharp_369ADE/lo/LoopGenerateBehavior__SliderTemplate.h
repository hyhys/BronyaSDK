#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_SLIDERTEMPLATE_GET_TARGETGO_OFFSET UNITYSDK_OFFSET(0x9AD0)
#define RPG_CLIENT_LOOPGENERATEBEHAVIOR_SLIDERTEMPLATE_SET_TARGETGO_OFFSET UNITYSDK_OFFSET(0x9AE0)

namespace RPG::Client {
namespace offsets {
struct LoopGenerateBehavior__SliderTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74101u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NickName = 0x0u;
    static constexpr ::std::size_t kField_TargetGoPath = 0x8u;
    static constexpr ::std::size_t kField_m_TargetGo_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_RendererBounds = 0x18u;
    static constexpr ::std::size_t kField_Index = 0x30u;
    static constexpr ::std::uintptr_t kRva_get_TargetGo = 0x9AD0u;
    static constexpr ::std::uintptr_t kRva_set_TargetGo = 0x9AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateBehavior__SliderTemplate_TypeDefinitionIndex = 74101u;
#pragma pack(push, 1)
struct LoopGenerateBehavior__SliderTemplate {
    ::System::String* NickName; // 0x0
    ::System::String* TargetGoPath; // 0x8
    ::UnityEngine::GameObject* m_TargetGo_k_u_BackingField; // 0x10
    ::UnityEngine::Bounds RendererBounds; // 0x18
    ::System::Int32 Index; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_TargetGo = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetGo { static constexpr ::std::uintptr_t rva = 0x9AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetGo"; using Fn = Fn_get_TargetGo; };
    ::UnityEngine::GameObject* get_TargetGo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_SLIDERTEMPLATE_GET_TARGETGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_SLIDERTEMPLATE_GET_TARGETGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TargetGo = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_set_TargetGo { static constexpr ::std::uintptr_t rva = 0x9AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TargetGo"; using Fn = Fn_set_TargetGo; };
    ::System::Void set_TargetGo(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEBEHAVIOR_SLIDERTEMPLATE_SET_TARGETGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEBEHAVIOR_SLIDERTEMPLATE_SET_TARGETGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateBehavior__SliderTemplate) == 0x38, "LoopGenerateBehavior__SliderTemplate size mismatch");
static_assert(offsetof(LoopGenerateBehavior__SliderTemplate, NickName) == 0x0, "LoopGenerateBehavior__SliderTemplate.NickName offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__SliderTemplate, TargetGoPath) == 0x8, "LoopGenerateBehavior__SliderTemplate.TargetGoPath offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__SliderTemplate, m_TargetGo_k_u_BackingField) == 0x10, "LoopGenerateBehavior__SliderTemplate.m_TargetGo_k_u_BackingField offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__SliderTemplate, RendererBounds) == 0x18, "LoopGenerateBehavior__SliderTemplate.RendererBounds offset mismatch");
static_assert(offsetof(LoopGenerateBehavior__SliderTemplate, Index) == 0x30, "LoopGenerateBehavior__SliderTemplate.Index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
