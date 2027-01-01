#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SerializedRenderTargetBlendState.h"

#define SERIALIZEDBLENDSTATE_ICGKFDEILKA_OFFSET UNITYSDK_OFFSET(0x10CAD0)
#define SERIALIZEDBLENDSTATE_OLCHHDKKPLI_OFFSET UNITYSDK_OFFSET(0x10CAE0)

namespace offsets {
struct SerializedBlendState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49290u;
    static constexpr ::std::size_t kSize = 0xE4u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_blendState0 = 0x0u;
    static constexpr ::std::size_t kField_blendState1 = 0x1Cu;
    static constexpr ::std::size_t kField_blendState2 = 0x38u;
    static constexpr ::std::size_t kField_blendState3 = 0x54u;
    static constexpr ::std::size_t kField_blendState4 = 0x70u;
    static constexpr ::std::size_t kField_blendState5 = 0x8Cu;
    static constexpr ::std::size_t kField_blendState6 = 0xA8u;
    static constexpr ::std::size_t kField_blendState7 = 0xC4u;
    static constexpr ::std::size_t kField_separateMRTBlendStates = 0xE0u;
    static constexpr ::std::size_t kField_alphaToMask = 0xE1u;
    static constexpr ::std::uintptr_t kRva_ICGKFDEILKA = 0x10CAD0u;
    static constexpr ::std::uintptr_t kRva_OLCHHDKKPLI = 0x10CAE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializedBlendState_TypeDefinitionIndex = 49290u;
#pragma pack(push, 1)
struct SerializedBlendState {
    ::SerializedRenderTargetBlendState blendState0; // 0x0
    ::SerializedRenderTargetBlendState blendState1; // 0x1C
    ::SerializedRenderTargetBlendState blendState2; // 0x38
    ::SerializedRenderTargetBlendState blendState3; // 0x54
    ::SerializedRenderTargetBlendState blendState4; // 0x70
    ::SerializedRenderTargetBlendState blendState5; // 0x8C
    ::SerializedRenderTargetBlendState blendState6; // 0xA8
    ::SerializedRenderTargetBlendState blendState7; // 0xC4
    ::System::Boolean separateMRTBlendStates; // 0xE0
    ::System::Boolean alphaToMask; // 0xE1
    ::std::uint8_t _tail_pad_0xE2[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICGKFDEILKA = ::System::Void (*)(void*, ::UnityEngine::Rendering::BlendState*, const ::MethodInfo*);
    struct Hook_ICGKFDEILKA { static constexpr ::std::uintptr_t rva = 0x10CAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGKFDEILKA"; using Fn = Fn_ICGKFDEILKA; };
    ::System::Void ICGKFDEILKA(::UnityEngine::Rendering::BlendState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDBLENDSTATE_ICGKFDEILKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BlendState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDBLENDSTATE_ICGKFDEILKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCHHDKKPLI = ::System::Void (*)(void*, ::UnityEngine::Rendering::BlendState*, const ::MethodInfo*);
    struct Hook_OLCHHDKKPLI { static constexpr ::std::uintptr_t rva = 0x10CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCHHDKKPLI"; using Fn = Fn_OLCHHDKKPLI; };
    ::System::Void OLCHHDKKPLI(::UnityEngine::Rendering::BlendState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDBLENDSTATE_OLCHHDKKPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::BlendState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDBLENDSTATE_OLCHHDKKPLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializedBlendState) == 0xE4, "SerializedBlendState size mismatch");
static_assert(offsetof(SerializedBlendState, blendState0) == 0x0, "SerializedBlendState.blendState0 offset mismatch");
static_assert(offsetof(SerializedBlendState, blendState1) == 0x1C, "SerializedBlendState.blendState1 offset mismatch");
static_assert(offsetof(SerializedBlendState, blendState2) == 0x38, "SerializedBlendState.blendState2 offset mismatch");
static_assert(offsetof(SerializedBlendState, blendState3) == 0x54, "SerializedBlendState.blendState3 offset mismatch");
static_assert(offsetof(SerializedBlendState, blendState4) == 0x70, "SerializedBlendState.blendState4 offset mismatch");
static_assert(offsetof(SerializedBlendState, blendState5) == 0x8C, "SerializedBlendState.blendState5 offset mismatch");
static_assert(offsetof(SerializedBlendState, blendState6) == 0xA8, "SerializedBlendState.blendState6 offset mismatch");
static_assert(offsetof(SerializedBlendState, blendState7) == 0xC4, "SerializedBlendState.blendState7 offset mismatch");
static_assert(offsetof(SerializedBlendState, separateMRTBlendStates) == 0xE0, "SerializedBlendState.separateMRTBlendStates offset mismatch");
static_assert(offsetof(SerializedBlendState, alphaToMask) == 0xE1, "SerializedBlendState.alphaToMask offset mismatch");
UNITYSDK_DIAG_POP
