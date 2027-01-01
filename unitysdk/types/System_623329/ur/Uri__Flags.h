#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Uri__Flags_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2462u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Uri__Flags : ::System::UInt64 {
    Zero = 0ULL,
    SchemeNotCanonical = 1ULL,
    UserNotCanonical = 2ULL,
    HostNotCanonical = 4ULL,
    PortNotCanonical = 8ULL,
    PathNotCanonical = 16ULL,
    QueryNotCanonical = 32ULL,
    FragmentNotCanonical = 64ULL,
    CannotDisplayCanonical = 127ULL,
    E_UserNotCanonical = 128ULL,
    E_HostNotCanonical = 256ULL,
    E_PortNotCanonical = 512ULL,
    E_PathNotCanonical = 1024ULL,
    E_QueryNotCanonical = 2048ULL,
    E_FragmentNotCanonical = 4096ULL,
    E_CannotDisplayCanonical = 8064ULL,
    ShouldBeCompressed = 8192ULL,
    FirstSlashAbsent = 16384ULL,
    BackslashInPath = 32768ULL,
    IndexMask = 65535ULL,
    HostTypeMask = 458752ULL,
    HostNotParsed = 0ULL,
    IPv6HostType = 65536ULL,
    IPv4HostType = 131072ULL,
    DnsHostType = 196608ULL,
    UncHostType = 262144ULL,
    BasicHostType = 327680ULL,
    UnusedHostType = 393216ULL,
    UnknownHostType = 458752ULL,
    UserEscaped = 524288ULL,
    AuthorityFound = 1048576ULL,
    HasUserInfo = 2097152ULL,
    LoopbackHost = 4194304ULL,
    NotDefaultPort = 8388608ULL,
    UserDrivenParsing = 16777216ULL,
    CanonicalDnsHost = 33554432ULL,
    ErrorOrParsingRecursion = 67108864ULL,
    DosPath = 134217728ULL,
    UncPath = 268435456ULL,
    ImplicitFile = 536870912ULL,
    MinimalUriInfoSet = 1073741824ULL,
    AllUriInfoSet = 2147483648ULL,
    IdnHost = 4294967296ULL,
    HasUnicode = 8589934592ULL,
    HostUnicodeNormalized = 17179869184ULL,
    RestUnicodeNormalized = 34359738368ULL,
    UnicodeHost = 68719476736ULL,
    IntranetUri = 137438953472ULL,
    UseOrigUncdStrOffset = 274877906944ULL,
    UserIriCanonical = 549755813888ULL,
    PathIriCanonical = 1099511627776ULL,
    QueryIriCanonical = 2199023255552ULL,
    FragmentIriCanonical = 4398046511104ULL,
    IriCanonical = 8246337208320ULL,
    CompressedSlashes = 17592186044416ULL,
};
static_assert(sizeof(Uri__Flags) == 0x8, "Uri__Flags enum size mismatch");
} // namespace System
