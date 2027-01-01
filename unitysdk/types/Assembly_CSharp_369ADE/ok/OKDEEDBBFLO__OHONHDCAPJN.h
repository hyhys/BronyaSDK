#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKDEEDBBFLO_OHONHDCAPJN_CTOR_OFFSET UNITYSDK_OFFSET(0xCFC27C0)

namespace offsets {
struct OKDEEDBBFLO__OHONHDCAPJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75024u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_NKELNPKIIHF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFC27C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKDEEDBBFLO__OHONHDCAPJN_TypeDefinitionIndex = 75024u;
#pragma pack(push, 1)
class OKDEEDBBFLO__OHONHDCAPJN : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::System::Boolean NKELNPKIIHF; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFC27C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKDEEDBBFLO_OHONHDCAPJN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKDEEDBBFLO_OHONHDCAPJN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKDEEDBBFLO__OHONHDCAPJN) == 0x20, "OKDEEDBBFLO__OHONHDCAPJN size mismatch");
static_assert(offsetof(OKDEEDBBFLO__OHONHDCAPJN, GGKGFABFGFE) == 0x10, "OKDEEDBBFLO__OHONHDCAPJN.GGKGFABFGFE offset mismatch");
static_assert(offsetof(OKDEEDBBFLO__OHONHDCAPJN, NKELNPKIIHF) == 0x18, "OKDEEDBBFLO__OHONHDCAPJN.NKELNPKIIHF offset mismatch");
UNITYSDK_DIAG_POP
