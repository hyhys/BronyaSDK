#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/CompareFunction.h"

#define SERIALIZEDDEPTHSTATE_ICGKFDEILKA_OFFSET UNITYSDK_OFFSET(0x10CAF0)
#define SERIALIZEDDEPTHSTATE_OLCHHDKKPLI_OFFSET UNITYSDK_OFFSET(0x10CB50)

namespace offsets {
struct SerializedDepthState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49292u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_writeEnabled = 0x0u;
    static constexpr ::std::size_t kField_compareFunction = 0x4u;
    static constexpr ::std::uintptr_t kRva_ICGKFDEILKA = 0x10CAF0u;
    static constexpr ::std::uintptr_t kRva_OLCHHDKKPLI = 0x10CB50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializedDepthState_TypeDefinitionIndex = 49292u;
#pragma pack(push, 1)
struct SerializedDepthState {
    ::System::Boolean writeEnabled; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Rendering::CompareFunction compareFunction; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICGKFDEILKA = ::System::Void (*)(void*, ::UnityEngine::Rendering::DepthState*, const ::MethodInfo*);
    struct Hook_ICGKFDEILKA { static constexpr ::std::uintptr_t rva = 0x10CAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGKFDEILKA"; using Fn = Fn_ICGKFDEILKA; };
    ::System::Void ICGKFDEILKA(::UnityEngine::Rendering::DepthState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDDEPTHSTATE_ICGKFDEILKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DepthState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDDEPTHSTATE_ICGKFDEILKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCHHDKKPLI = ::System::Void (*)(void*, ::UnityEngine::Rendering::DepthState*, const ::MethodInfo*);
    struct Hook_OLCHHDKKPLI { static constexpr ::std::uintptr_t rva = 0x10CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCHHDKKPLI"; using Fn = Fn_OLCHHDKKPLI; };
    ::System::Void OLCHHDKKPLI(::UnityEngine::Rendering::DepthState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDDEPTHSTATE_OLCHHDKKPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::DepthState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDDEPTHSTATE_OLCHHDKKPLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializedDepthState) == 0x8, "SerializedDepthState size mismatch");
static_assert(offsetof(SerializedDepthState, writeEnabled) == 0x0, "SerializedDepthState.writeEnabled offset mismatch");
static_assert(offsetof(SerializedDepthState, compareFunction) == 0x4, "SerializedDepthState.compareFunction offset mismatch");
UNITYSDK_DIAG_POP
