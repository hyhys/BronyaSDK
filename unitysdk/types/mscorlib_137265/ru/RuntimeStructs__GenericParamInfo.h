#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono {
namespace offsets {
struct RuntimeStructs__GenericParamInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pklass = 0x0u;
    static constexpr ::std::size_t kField_name = 0x8u;
    static constexpr ::std::size_t kField_flags = 0x10u;
    static constexpr ::std::size_t kField_token = 0x14u;
    static constexpr ::std::size_t kField_constraints = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeStructs__GenericParamInfo_TypeDefinitionIndex = 15u;
#pragma pack(push, 1)
struct RuntimeStructs__GenericParamInfo {
    ::Mono::RuntimeStructs__MonoClass* pklass; // 0x0
    ::System::IntPtr name; // 0x8
    ::System::UInt16 flags; // 0x10
    ::std::uint8_t _pad_0x12[0x2];
    ::System::UInt32 token; // 0x14
    ::Mono::RuntimeStructs__MonoClass** constraints; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeStructs__GenericParamInfo) == 0x20, "RuntimeStructs__GenericParamInfo size mismatch");
static_assert(offsetof(RuntimeStructs__GenericParamInfo, pklass) == 0x0, "RuntimeStructs__GenericParamInfo.pklass offset mismatch");
static_assert(offsetof(RuntimeStructs__GenericParamInfo, name) == 0x8, "RuntimeStructs__GenericParamInfo.name offset mismatch");
static_assert(offsetof(RuntimeStructs__GenericParamInfo, flags) == 0x10, "RuntimeStructs__GenericParamInfo.flags offset mismatch");
static_assert(offsetof(RuntimeStructs__GenericParamInfo, token) == 0x14, "RuntimeStructs__GenericParamInfo.token offset mismatch");
static_assert(offsetof(RuntimeStructs__GenericParamInfo, constraints) == 0x18, "RuntimeStructs__GenericParamInfo.constraints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
