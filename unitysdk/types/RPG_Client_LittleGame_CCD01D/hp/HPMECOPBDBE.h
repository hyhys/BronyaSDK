#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPMECOPBDBE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB2F1C0)

namespace offsets {
struct HPMECOPBDBE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44564u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LDJIMLODGLG = 0x10u;
    static constexpr ::std::size_t kField_NDJINIMPHFH = 0x18u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB2F1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPMECOPBDBE_TypeDefinitionIndex = 44564u;
#pragma pack(push, 1)
class HPMECOPBDBE : public ::Il2CppObject {
public:
    ::IPNMGDFPLGL* LDJIMLODGLG; // 0x10
    ::BJIACBNKCCJ* NDJINIMPHFH; // 0x18
    ::System::Single BJOCBPFKJDP; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB2F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPMECOPBDBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPMECOPBDBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPMECOPBDBE) == 0x28, "HPMECOPBDBE size mismatch");
static_assert(offsetof(HPMECOPBDBE, LDJIMLODGLG) == 0x10, "HPMECOPBDBE.LDJIMLODGLG offset mismatch");
static_assert(offsetof(HPMECOPBDBE, NDJINIMPHFH) == 0x18, "HPMECOPBDBE.NDJINIMPHFH offset mismatch");
static_assert(offsetof(HPMECOPBDBE, BJOCBPFKJDP) == 0x20, "HPMECOPBDBE.BJOCBPFKJDP offset mismatch");
UNITYSDK_DIAG_POP
