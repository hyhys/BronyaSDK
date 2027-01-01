#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks::Linq {
namespace offsets {
struct AppendPrepend_1__m_AppendPrepend__State_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47082u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class AppendPrepend_1__m_AppendPrepend__State : ::System::Byte {
    None = 0u,
    RequirePrepend = 1u,
    RequireAppend = 2u,
    Completed = 3u,
};
static_assert(sizeof(AppendPrepend_1__m_AppendPrepend__State) == 0x1, "AppendPrepend_1__m_AppendPrepend__State enum size mismatch");
} // namespace Cysharp::Threading::Tasks::Linq
