#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct LPCANKBCPBD__LuaDataInvokeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68911u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LPCANKBCPBD__LuaDataInvokeType : ::System::Int32 {
    OnLogin = 0,
    OnBattleBegin = 1,
    OnBattleEnd = 2,
    OnLoadMap = 3,
};
static_assert(sizeof(LPCANKBCPBD__LuaDataInvokeType) == 0x4, "LPCANKBCPBD__LuaDataInvokeType enum size mismatch");
