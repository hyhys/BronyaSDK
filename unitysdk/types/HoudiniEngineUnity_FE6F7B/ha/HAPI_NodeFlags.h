#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_NodeFlags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42094u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_NodeFlags : ::System::Int32 {
    HAPI_NODEFLAGS_ANY = -1,
    HAPI_NODEFLAGS_NONE = 0,
    HAPI_NODEFLAGS_DISPLAY = 1,
    HAPI_NODEFLAGS_RENDER = 2,
    HAPI_NODEFLAGS_TEMPLATED = 4,
    HAPI_NODEFLAGS_LOCKED = 8,
    HAPI_NODEFLAGS_EDITABLE = 16,
    HAPI_NODEFLAGS_BYPASS = 32,
    HAPI_NODEFLAGS_NETWORK = 64,
    HAPI_NODEFLAGS_OBJ_GEOMETRY = 128,
    HAPI_NODEFLAGS_OBJ_CAMERA = 256,
    HAPI_NODEFLAGS_OBJ_LIGHT = 512,
    HAPI_NODEFLAGS_OBJ_SUBNET = 1024,
    HAPI_NODEFLAGS_SOP_CURVE = 2048,
    HAPI_NODEFLAGS_SOP_GUIDE = 4096,
    HAPI_NODEFLAGS_TOP_NONSCHEDULER = 8192,
    HAPI_NODEFLAGS_NON_BYPASS = 16384,
};
static_assert(sizeof(HAPI_NodeFlags) == 0x4, "HAPI_NodeFlags enum size mismatch");
} // namespace HoudiniEngineUnity
