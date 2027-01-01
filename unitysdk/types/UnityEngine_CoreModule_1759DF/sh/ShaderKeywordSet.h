#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderKeyword.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderKeywordSet___m_Bits_e_u_FixedBuffer.h"

#define UNITYENGINE_RENDERING_SHADERKEYWORDSET_COMPUTESLICEANDMASK_OFFSET UNITYSDK_OFFSET(0x3F17110)
#define UNITYENGINE_RENDERING_SHADERKEYWORDSET_ENABLE_OFFSET UNITYSDK_OFFSET(0x3F17130)

namespace UnityEngine::Rendering {
namespace offsets {
struct ShaderKeywordSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4914u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bits = 0x0u;
    static constexpr ::std::uintptr_t kRva_ComputeSliceAndMask = 0x3F17110u;
    static constexpr ::std::uintptr_t kRva_Enable = 0x3F17130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderKeywordSet_TypeDefinitionIndex = 4914u;
#pragma pack(push, 1)
struct ShaderKeywordSet {
    using _m_Bits_e_u_FixedBuffer = ::UnityEngine::Rendering::ShaderKeywordSet___m_Bits_e_u_FixedBuffer;
    ::UnityEngine::Rendering::ShaderKeywordSet___m_Bits_e_u_FixedBuffer m_Bits; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ComputeSliceAndMask = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_ComputeSliceAndMask { static constexpr ::std::uintptr_t rva = 0x3F17110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeSliceAndMask"; using Fn = Fn_ComputeSliceAndMask; };
    ::System::Void ComputeSliceAndMask(::UnityEngine::Rendering::ShaderKeyword a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORDSET_COMPUTESLICEANDMASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORDSET_COMPUTESLICEANDMASK_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Enable = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_Enable { static constexpr ::std::uintptr_t rva = 0x3F17130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Enable"; using Fn = Fn_Enable; };
    ::System::Void Enable(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_SHADERKEYWORDSET_ENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_SHADERKEYWORDSET_ENABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderKeywordSet) == 0x4, "ShaderKeywordSet size mismatch");
static_assert(offsetof(ShaderKeywordSet, m_Bits) == 0x0, "ShaderKeywordSet.m_Bits offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
