#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct RuntimeType__MemberListType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 322u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeType__MemberListType : ::System::Int32 {
    All = 0,
    CaseSensitive = 1,
    CaseInsensitive = 2,
    HandleToInfo = 3,
};
static_assert(sizeof(RuntimeType__MemberListType) == 0x4, "RuntimeType__MemberListType enum size mismatch");
} // namespace System
