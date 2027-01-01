#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SimpleTextManagerMono__IEAIEMNHEJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75942u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AJBEJKGPIJE = 0x0u;
    static constexpr ::std::size_t kField_HIJFDEAOOJO = 0x4u;
    static constexpr ::std::size_t kField_KFAEALEPCBE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleTextManagerMono__IEAIEMNHEJC_TypeDefinitionIndex = 75942u;
#pragma pack(push, 1)
struct SimpleTextManagerMono__IEAIEMNHEJC {
    ::System::Single AJBEJKGPIJE; // 0x0
    ::System::Single HIJFDEAOOJO; // 0x4
    ::System::Single KFAEALEPCBE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleTextManagerMono__IEAIEMNHEJC) == 0xC, "SimpleTextManagerMono__IEAIEMNHEJC size mismatch");
static_assert(offsetof(SimpleTextManagerMono__IEAIEMNHEJC, AJBEJKGPIJE) == 0x0, "SimpleTextManagerMono__IEAIEMNHEJC.AJBEJKGPIJE offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__IEAIEMNHEJC, HIJFDEAOOJO) == 0x4, "SimpleTextManagerMono__IEAIEMNHEJC.HIJFDEAOOJO offset mismatch");
static_assert(offsetof(SimpleTextManagerMono__IEAIEMNHEJC, KFAEALEPCBE) == 0x8, "SimpleTextManagerMono__IEAIEMNHEJC.KFAEALEPCBE offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
