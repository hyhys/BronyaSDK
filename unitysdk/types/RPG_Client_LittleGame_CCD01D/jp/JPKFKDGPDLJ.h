#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPKFKDGPDLJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E8A9F10)

namespace offsets {
struct JPKFKDGPDLJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43567u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BANMBMCBGIF = 0x10u;
    static constexpr ::std::size_t kField_JKAEMGOMPIA = 0x18u;
    static constexpr ::std::size_t kField_LALKFADHJJL = 0x20u;
    static constexpr ::std::size_t kField_CHHDAKCOACO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E8A9F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPKFKDGPDLJ_TypeDefinitionIndex = 43567u;
#pragma pack(push, 1)
class JPKFKDGPDLJ : public ::Il2CppObject {
public:
    using GMAKHOBGGPH = ::JPKFKDGPDLJ__GMAKHOBGGPH;
    using NDEPGIAKKMC = ::JPKFKDGPDLJ__NDEPGIAKKMC;
    ::Il2CppList<::JPKFKDGPDLJ__GMAKHOBGGPH*>* BANMBMCBGIF; // 0x10
    ::JPKFKDGPDLJ__NDEPGIAKKMC* JKAEMGOMPIA; // 0x18
    ::System::Single LALKFADHJJL; // 0x20
    ::System::UInt32 CHHDAKCOACO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E8A9F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPKFKDGPDLJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPKFKDGPDLJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPKFKDGPDLJ) == 0x28, "JPKFKDGPDLJ size mismatch");
static_assert(offsetof(JPKFKDGPDLJ, BANMBMCBGIF) == 0x10, "JPKFKDGPDLJ.BANMBMCBGIF offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ, JKAEMGOMPIA) == 0x18, "JPKFKDGPDLJ.JKAEMGOMPIA offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ, LALKFADHJJL) == 0x20, "JPKFKDGPDLJ.LALKFADHJJL offset mismatch");
static_assert(offsetof(JPKFKDGPDLJ, CHHDAKCOACO) == 0x24, "JPKFKDGPDLJ.CHHDAKCOACO offset mismatch");
UNITYSDK_DIAG_POP
