#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Remoting::Channels {
namespace offsets {
struct CrossAppDomainSink__ProcessMessageRes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1266u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_arrResponse = 0x0u;
    static constexpr ::std::size_t kField_cadMrm = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrossAppDomainSink__ProcessMessageRes_TypeDefinitionIndex = 1266u;
#pragma pack(push, 1)
struct CrossAppDomainSink__ProcessMessageRes {
    ::Il2CppArray<::System::Byte>* arrResponse; // 0x0
    ::System::Runtime::Remoting::Messaging::CADMethodReturnMessage* cadMrm; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrossAppDomainSink__ProcessMessageRes) == 0x10, "CrossAppDomainSink__ProcessMessageRes size mismatch");
static_assert(offsetof(CrossAppDomainSink__ProcessMessageRes, arrResponse) == 0x0, "CrossAppDomainSink__ProcessMessageRes.arrResponse offset mismatch");
static_assert(offsetof(CrossAppDomainSink__ProcessMessageRes, cadMrm) == 0x8, "CrossAppDomainSink__ProcessMessageRes.cadMrm offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Remoting::Channels
