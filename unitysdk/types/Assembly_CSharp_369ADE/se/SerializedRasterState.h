#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/cu/CullMode.h"

#define SERIALIZEDRASTERSTATE_ICGKFDEILKA_OFFSET UNITYSDK_OFFSET(0x10CC10)
#define SERIALIZEDRASTERSTATE_OLCHHDKKPLI_OFFSET UNITYSDK_OFFSET(0x10CCA0)

namespace offsets {
struct SerializedRasterState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49291u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_cullingMode = 0x0u;
    static constexpr ::std::size_t kField_depthClip = 0x4u;
    static constexpr ::std::size_t kField_offsetUnits = 0x8u;
    static constexpr ::std::size_t kField_offsetFactor = 0xCu;
    static constexpr ::std::size_t kField_conservative = 0x10u;
    static constexpr ::std::uintptr_t kRva_ICGKFDEILKA = 0x10CC10u;
    static constexpr ::std::uintptr_t kRva_OLCHHDKKPLI = 0x10CCA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SerializedRasterState_TypeDefinitionIndex = 49291u;
#pragma pack(push, 1)
struct SerializedRasterState {
    ::UnityEngine::Rendering::CullMode cullingMode; // 0x0
    ::System::Boolean depthClip; // 0x4
    ::std::uint8_t _pad_0x5[0x3];
    ::System::Int32 offsetUnits; // 0x8
    ::System::Single offsetFactor; // 0xC
    ::System::Boolean conservative; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ICGKFDEILKA = ::System::Void (*)(void*, ::UnityEngine::Rendering::RasterState*, const ::MethodInfo*);
    struct Hook_ICGKFDEILKA { static constexpr ::std::uintptr_t rva = 0x10CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICGKFDEILKA"; using Fn = Fn_ICGKFDEILKA; };
    ::System::Void ICGKFDEILKA(::UnityEngine::Rendering::RasterState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDRASTERSTATE_ICGKFDEILKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RasterState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDRASTERSTATE_ICGKFDEILKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLCHHDKKPLI = ::System::Void (*)(void*, ::UnityEngine::Rendering::RasterState*, const ::MethodInfo*);
    struct Hook_OLCHHDKKPLI { static constexpr ::std::uintptr_t rva = 0x10CCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCHHDKKPLI"; using Fn = Fn_OLCHHDKKPLI; };
    ::System::Void OLCHHDKKPLI(::UnityEngine::Rendering::RasterState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SERIALIZEDRASTERSTATE_OLCHHDKKPLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::RasterState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SERIALIZEDRASTERSTATE_OLCHHDKKPLI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SerializedRasterState) == 0x14, "SerializedRasterState size mismatch");
static_assert(offsetof(SerializedRasterState, cullingMode) == 0x0, "SerializedRasterState.cullingMode offset mismatch");
static_assert(offsetof(SerializedRasterState, depthClip) == 0x4, "SerializedRasterState.depthClip offset mismatch");
static_assert(offsetof(SerializedRasterState, offsetUnits) == 0x8, "SerializedRasterState.offsetUnits offset mismatch");
static_assert(offsetof(SerializedRasterState, offsetFactor) == 0xC, "SerializedRasterState.offsetFactor offset mismatch");
static_assert(offsetof(SerializedRasterState, conservative) == 0x10, "SerializedRasterState.conservative offset mismatch");
UNITYSDK_DIAG_POP
