#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bl/BlendState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DepthState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/RasterState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderStateMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/st/StencilState.h"

#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F15A00)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F15A60)
#define UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F15B10)

namespace UnityEngine::Rendering {
namespace offsets {
struct RenderStateBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4769u;
    static constexpr ::std::size_t kSize = 0x6Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BlendState = 0x0u;
    static constexpr ::std::size_t kField_m_RasterState = 0x44u;
    static constexpr ::std::size_t kField_m_DepthState = 0x54u;
    static constexpr ::std::size_t kField_m_StencilState = 0x56u;
    static constexpr ::std::size_t kField_m_StencilReference = 0x64u;
    static constexpr ::std::size_t kField_m_Mask = 0x68u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F15A00u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F15A60u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F15B10u;
    static constexpr int kSlot_GetHashCode = 2;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RenderStateBlock_TypeDefinitionIndex = 4769u;
#pragma pack(push, 1)
struct RenderStateBlock {
    ::UnityEngine::Rendering::BlendState m_BlendState; // 0x0
    ::UnityEngine::Rendering::RasterState m_RasterState; // 0x44
    ::UnityEngine::Rendering::DepthState m_DepthState; // 0x54
    ::UnityEngine::Rendering::StencilState m_StencilState; // 0x56
    ::std::uint8_t _pad_0x62[0x2];
    ::System::Int32 m_StencilReference; // 0x64
    ::UnityEngine::Rendering::RenderStateMask m_Mask; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::RenderStateBlock, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F15A00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::Rendering::RenderStateBlock a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::RenderStateBlock, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::Rendering::RenderStateBlock a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F15A60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F15B10u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_RENDERSTATEBLOCK_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RenderStateBlock) == 0x6C, "RenderStateBlock size mismatch");
static_assert(offsetof(RenderStateBlock, m_BlendState) == 0x0, "RenderStateBlock.m_BlendState offset mismatch");
static_assert(offsetof(RenderStateBlock, m_RasterState) == 0x44, "RenderStateBlock.m_RasterState offset mismatch");
static_assert(offsetof(RenderStateBlock, m_DepthState) == 0x54, "RenderStateBlock.m_DepthState offset mismatch");
static_assert(offsetof(RenderStateBlock, m_StencilState) == 0x56, "RenderStateBlock.m_StencilState offset mismatch");
static_assert(offsetof(RenderStateBlock, m_StencilReference) == 0x64, "RenderStateBlock.m_StencilReference offset mismatch");
static_assert(offsetof(RenderStateBlock, m_Mask) == 0x68, "RenderStateBlock.m_Mask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
