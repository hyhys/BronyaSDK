#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_SessionType.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_Session_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42125u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x0u;
    static constexpr ::std::size_t kField_id = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_Session_TypeDefinitionIndex = 42125u;
#pragma pack(push, 1)
struct HAPI_Session {
    ::HoudiniEngineUnity::HAPI_SessionType type; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Int64 id; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_Session) == 0x10, "HAPI_Session size mismatch");
static_assert(offsetof(HAPI_Session, type) == 0x0, "HAPI_Session.type offset mismatch");
static_assert(offsetof(HAPI_Session, id) == 0x8, "HAPI_Session.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
