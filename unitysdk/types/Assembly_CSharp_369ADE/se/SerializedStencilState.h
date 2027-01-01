#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/CompareFunction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/st/StencilOp.h"

#define SERIALIZEDSTENCILSTATE_ICGKFDEILKA_OFFSET UNITYSDK_OFFSET(0x10CF00)
#define SERIALIZEDSTENCILSTATE_OLCHHDKKPLI_OFFSET UNITYSDK_OFFSET(0x10CFA0)

namespace offsets {
struct SerializedStencilState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49293u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enabled = 0x0u;
    static constexpr ::std::size_t kField_readMask = 0x1u;
    static constexpr ::std::size_t kField_writeMask = 0x2u;
    static constexpr ::std::size_t kField_compareFunctionFront = 0x4u;
    static constexpr ::std::size_t kField_passOperationFront = 0x8u;
    static constexpr ::std::size_t kField_failOperationFront = 0xCu;
    static constexpr ::std::size_t kField_zFailOperationFront = 0x10u;
    static constexpr ::std::size_t kField_compareFunctionBack = 0x14u;
    static constexpr ::std::size_t kField_passOperationBack = 0x18u;
    static constexpr ::std::size_t kField_failOperationBack = 0x1Cu;
    static constexpr ::std::size_t kField_zFailOperationBack = 0x20u;
    static constexpr ::std::uintptr_t kRva_ICGKFDEILKA = 0x10CF00u;
    static constexpr ::std::uintptr_t kRva_OLCHHDKKPLI = 0x10CFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializedStencilState_TypeDefinitionIndex = 49293u;
#pragma pack(push, 1)
struct SerializedStencilState {
    ::System::Boolean enabled; // 0x0
    ::System::Byte readMask; // 0x1
    ::System::Byte writeMask; // 0x2
    ::std::uint8_t _pad_0x3[0x1];
    ::UnityEngine::Rendering::CompareFunction compareFunctionFront; // 0x4
    ::UnityEngine::Rendering::StencilOp passOperationFront; // 0x8
    ::UnityEngine::Rendering::StencilOp failOperationFront; // 0xC
    ::UnityEngine::Rendering::StencilOp zFailOperationFront; // 0x10
    ::UnityEngine::Rendering::CompareFunction compareFunctionBack; // 0x14
    ::UnityEngine::Rendering::StencilOp passOperationBack; // 0x18
    ::UnityEngine::Rendering::StencilOp failOperationBack; // 0x1C
    ::UnityEngine::Rendering::StencilOp zFailOperationBack; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICGKFDEILKA = ::System::Void (*)(void*, ::UnityEngine::Rendering::StencilState*, const ::MethodInfo*);
    struct Hook_ICGKFDEILKA { static constexpr ::std::uintptr_t rva = 0x10CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGKFDEILKA"; using Fn = Fn_ICGKFDEILKA; };
    ::System::Void ICGKFDEILKA(::UnityEngine::Rendering::StencilState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDSTENCILSTATE_ICGKFDEILKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::StencilState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDSTENCILSTATE_ICGKFDEILKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCHHDKKPLI = ::System::Void (*)(void*, ::UnityEngine::Rendering::StencilState*, const ::MethodInfo*);
    struct Hook_OLCHHDKKPLI { static constexpr ::std::uintptr_t rva = 0x10CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCHHDKKPLI"; using Fn = Fn_OLCHHDKKPLI; };
    ::System::Void OLCHHDKKPLI(::UnityEngine::Rendering::StencilState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDSTENCILSTATE_OLCHHDKKPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::StencilState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDSTENCILSTATE_OLCHHDKKPLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializedStencilState) == 0x24, "SerializedStencilState size mismatch");
static_assert(offsetof(SerializedStencilState, enabled) == 0x0, "SerializedStencilState.enabled offset mismatch");
static_assert(offsetof(SerializedStencilState, readMask) == 0x1, "SerializedStencilState.readMask offset mismatch");
static_assert(offsetof(SerializedStencilState, writeMask) == 0x2, "SerializedStencilState.writeMask offset mismatch");
static_assert(offsetof(SerializedStencilState, compareFunctionFront) == 0x4, "SerializedStencilState.compareFunctionFront offset mismatch");
static_assert(offsetof(SerializedStencilState, passOperationFront) == 0x8, "SerializedStencilState.passOperationFront offset mismatch");
static_assert(offsetof(SerializedStencilState, failOperationFront) == 0xC, "SerializedStencilState.failOperationFront offset mismatch");
static_assert(offsetof(SerializedStencilState, zFailOperationFront) == 0x10, "SerializedStencilState.zFailOperationFront offset mismatch");
static_assert(offsetof(SerializedStencilState, compareFunctionBack) == 0x14, "SerializedStencilState.compareFunctionBack offset mismatch");
static_assert(offsetof(SerializedStencilState, passOperationBack) == 0x18, "SerializedStencilState.passOperationBack offset mismatch");
static_assert(offsetof(SerializedStencilState, failOperationBack) == 0x1C, "SerializedStencilState.failOperationBack offset mismatch");
static_assert(offsetof(SerializedStencilState, zFailOperationBack) == 0x20, "SerializedStencilState.zFailOperationBack offset mismatch");
UNITYSDK_DIAG_POP
