#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Net {
namespace offsets {
struct CookieToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2795u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CookieToken : ::System::Int32 {
    Nothing = 0,
    NameValuePair = 1,
    Attribute = 2,
    EndToken = 3,
    EndCookie = 4,
    End = 5,
    Equals = 6,
    Comment = 7,
    CommentUrl = 8,
    CookieName = 9,
    Discard = 10,
    Domain = 11,
    Expires = 12,
    MaxAge = 13,
    Path = 14,
    Port = 15,
    Secure = 16,
    HttpOnly = 17,
    Unknown = 18,
    Version = 19,
};
static_assert(sizeof(CookieToken) == 0x4, "CookieToken enum size mismatch");
} // namespace System::Net
