#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Networking {
namespace offsets {
struct UnityWebRequest__UnityWebRequestMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5374u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class UnityWebRequest__UnityWebRequestMethod : ::System::Int32 {
    Get = 0,
    Post = 1,
    Put = 2,
    Head = 3,
    Custom = 4,
};
static_assert(sizeof(UnityWebRequest__UnityWebRequestMethod) == 0x4, "UnityWebRequest__UnityWebRequestMethod enum size mismatch");
} // namespace UnityEngine::Networking
