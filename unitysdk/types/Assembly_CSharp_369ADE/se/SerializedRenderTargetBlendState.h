#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bl/BlendMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bl/BlendOp.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/ColorWriteMask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/RenderTargetBlendState.h"

#define SERIALIZEDRENDERTARGETBLENDSTATE_ICGKFDEILKA_OFFSET UNITYSDK_OFFSET(0x10CD30)
#define SERIALIZEDRENDERTARGETBLENDSTATE_OLCHHDKKPLI_OFFSET UNITYSDK_OFFSET(0x10CDF0)

namespace offsets {
struct SerializedRenderTargetBlendState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49289u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_writeMask = 0x0u;
    static constexpr ::std::size_t kField_sourceColorBlendMode = 0x4u;
    static constexpr ::std::size_t kField_destinationColorBlendMode = 0x8u;
    static constexpr ::std::size_t kField_sourceAlphaBlendMode = 0xCu;
    static constexpr ::std::size_t kField_destinationAlphaBlendMode = 0x10u;
    static constexpr ::std::size_t kField_colorBlendOperation = 0x14u;
    static constexpr ::std::size_t kField_alphaBlendOperation = 0x18u;
    static constexpr ::std::uintptr_t kRva_ICGKFDEILKA = 0x10CD30u;
    static constexpr ::std::uintptr_t kRva_OLCHHDKKPLI = 0x10CDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializedRenderTargetBlendState_TypeDefinitionIndex = 49289u;
#pragma pack(push, 1)
struct SerializedRenderTargetBlendState {
    ::UnityEngine::Rendering::ColorWriteMask writeMask; // 0x0
    ::UnityEngine::Rendering::BlendMode sourceColorBlendMode; // 0x4
    ::UnityEngine::Rendering::BlendMode destinationColorBlendMode; // 0x8
    ::UnityEngine::Rendering::BlendMode sourceAlphaBlendMode; // 0xC
    ::UnityEngine::Rendering::BlendMode destinationAlphaBlendMode; // 0x10
    ::UnityEngine::Rendering::BlendOp colorBlendOperation; // 0x14
    ::UnityEngine::Rendering::BlendOp alphaBlendOperation; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICGKFDEILKA = ::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*);
    struct Hook_ICGKFDEILKA { static constexpr ::std::uintptr_t rva = 0x10CD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGKFDEILKA"; using Fn = Fn_ICGKFDEILKA; };
    ::System::Void ICGKFDEILKA(::UnityEngine::Rendering::RenderTargetBlendState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDRENDERTARGETBLENDSTATE_ICGKFDEILKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RenderTargetBlendState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDRENDERTARGETBLENDSTATE_ICGKFDEILKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCHHDKKPLI = ::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*);
    struct Hook_OLCHHDKKPLI { static constexpr ::std::uintptr_t rva = 0x10CDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCHHDKKPLI"; using Fn = Fn_OLCHHDKKPLI; };
    ::UnityEngine::Rendering::RenderTargetBlendState OLCHHDKKPLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDRENDERTARGETBLENDSTATE_OLCHHDKKPLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RenderTargetBlendState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDRENDERTARGETBLENDSTATE_OLCHHDKKPLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializedRenderTargetBlendState) == 0x1C, "SerializedRenderTargetBlendState size mismatch");
static_assert(offsetof(SerializedRenderTargetBlendState, writeMask) == 0x0, "SerializedRenderTargetBlendState.writeMask offset mismatch");
static_assert(offsetof(SerializedRenderTargetBlendState, sourceColorBlendMode) == 0x4, "SerializedRenderTargetBlendState.sourceColorBlendMode offset mismatch");
static_assert(offsetof(SerializedRenderTargetBlendState, destinationColorBlendMode) == 0x8, "SerializedRenderTargetBlendState.destinationColorBlendMode offset mismatch");
static_assert(offsetof(SerializedRenderTargetBlendState, sourceAlphaBlendMode) == 0xC, "SerializedRenderTargetBlendState.sourceAlphaBlendMode offset mismatch");
static_assert(offsetof(SerializedRenderTargetBlendState, destinationAlphaBlendMode) == 0x10, "SerializedRenderTargetBlendState.destinationAlphaBlendMode offset mismatch");
static_assert(offsetof(SerializedRenderTargetBlendState, colorBlendOperation) == 0x14, "SerializedRenderTargetBlendState.colorBlendOperation offset mismatch");
static_assert(offsetof(SerializedRenderTargetBlendState, alphaBlendOperation) == 0x18, "SerializedRenderTargetBlendState.alphaBlendOperation offset mismatch");
UNITYSDK_DIAG_POP
