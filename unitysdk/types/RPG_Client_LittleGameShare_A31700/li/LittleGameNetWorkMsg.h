#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGameShare {
namespace offsets {
struct LittleGameNetWorkMsg_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38451u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameNetWorkMsg : ::System::Byte {
    ClientStartInfoReq = 1u,
    ClientStartInfoRsp = 2u,
    RpcCall = 3u,
    Snapshot = 4u,
    ClientSnapshotUpdateReq = 5u,
};
static_assert(sizeof(LittleGameNetWorkMsg) == 0x1, "LittleGameNetWorkMsg enum size mismatch");
} // namespace RPG::Client::LittleGameShare
