#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct WebHeaderCollectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2762u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class WebHeaderCollectionType : ::System::UInt16 {
    Unknown = 0u,
    WebRequest = 1u,
    WebResponse = 2u,
    HttpWebRequest = 3u,
    HttpWebResponse = 4u,
    HttpListenerRequest = 5u,
    HttpListenerResponse = 6u,
    FtpWebRequest = 7u,
    FtpWebResponse = 8u,
    FileWebRequest = 9u,
    FileWebResponse = 10u,
};
static_assert(sizeof(WebHeaderCollectionType) == 0x2, "WebHeaderCollectionType enum size mismatch");
} // namespace System::Net
