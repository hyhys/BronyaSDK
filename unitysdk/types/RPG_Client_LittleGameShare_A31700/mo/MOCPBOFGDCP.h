#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOCPBOFGDCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1E715580)

namespace offsets {
struct MOCPBOFGDCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37992u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AGBOAMJIAFF = 0x10u;
    static constexpr ::std::size_t kField_LAKGPHKLEFD = 0x18u;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x20u;
    static constexpr ::std::size_t kField_NCJDFFKKIMM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E715580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOCPBOFGDCP_TypeDefinitionIndex = 37992u;
#pragma pack(push, 1)
class MOCPBOFGDCP : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::AKPPOAIOOHN, ::PHEHGMEOKMB*>* AGBOAMJIAFF; // 0x10
    ::Il2CppList<::System::Int32>* LAKGPHKLEFD; // 0x18
    ::IJFIHJJPHNA* GGKGFABFGFE; // 0x20
    ::KFPLECNMLNF* NCJDFFKKIMM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E715580u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOCPBOFGDCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOCPBOFGDCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOCPBOFGDCP) == 0x30, "MOCPBOFGDCP size mismatch");
static_assert(offsetof(MOCPBOFGDCP, AGBOAMJIAFF) == 0x10, "MOCPBOFGDCP.AGBOAMJIAFF offset mismatch");
static_assert(offsetof(MOCPBOFGDCP, LAKGPHKLEFD) == 0x18, "MOCPBOFGDCP.LAKGPHKLEFD offset mismatch");
static_assert(offsetof(MOCPBOFGDCP, GGKGFABFGFE) == 0x20, "MOCPBOFGDCP.GGKGFABFGFE offset mismatch");
static_assert(offsetof(MOCPBOFGDCP, NCJDFFKKIMM) == 0x28, "MOCPBOFGDCP.NCJDFFKKIMM offset mismatch");
UNITYSDK_DIAG_POP
