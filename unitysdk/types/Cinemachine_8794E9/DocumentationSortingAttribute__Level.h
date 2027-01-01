#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cinemachine {
namespace offsets {
struct DocumentationSortingAttribute__Level_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41421u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DocumentationSortingAttribute__Level : ::System::Int32 {
    Undoc = 0,
    API = 1,
    UserRef = 2,
};
static_assert(sizeof(DocumentationSortingAttribute__Level) == 0x4, "DocumentationSortingAttribute__Level enum size mismatch");
} // namespace Cinemachine
