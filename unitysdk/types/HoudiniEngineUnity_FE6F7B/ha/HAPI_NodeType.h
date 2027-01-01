#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_NodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42093u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_NodeType : ::System::Int32 {
    HAPI_NODETYPE_ANY = -1,
    HAPI_NODETYPE_NONE = 0,
    HAPI_NODETYPE_OBJ = 1,
    HAPI_NODETYPE_SOP = 2,
    HAPI_NODETYPE_CHOP = 4,
    HAPI_NODETYPE_ROP = 8,
    HAPI_NODETYPE_SHOP = 16,
    HAPI_NODETYPE_COP2 = 32,
    HAPI_NODETYPE_VOP = 64,
    HAPI_NODETYPE_DOP = 128,
    HAPI_NODETYPE_TOP = 256,
    HAPI_NODETYPE_COP = 512,
    HAPI_NODETYPE_LOP = 1024,
};
static_assert(sizeof(HAPI_NodeType) == 0x4, "HAPI_NodeType enum size mismatch");
} // namespace HoudiniEngineUnity
