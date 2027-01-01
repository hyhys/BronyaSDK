#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_ErrorCode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42083u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_ErrorCode : ::System::Int32 {
    HAPI_ERRORCODE_ASSET_DEF_NOT_FOUND = 1,
    HAPI_ERRORCODE_PYTHON_NODE_ERROR = 2,
};
static_assert(sizeof(HAPI_ErrorCode) == 0x4, "HAPI_ErrorCode enum size mismatch");
} // namespace HoudiniEngineUnity
