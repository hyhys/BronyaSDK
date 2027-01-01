#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIBEBAKBAOM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90B470)

namespace offsets {
struct LIBEBAKBAOM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44563u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNJOABFKMHD = 0x10u;
    static constexpr ::std::size_t kField_NDJINIMPHFH = 0x18u;
    static constexpr ::std::size_t kField_ECLOKCDGILF = 0x20u;
    static constexpr ::std::size_t kField_BJOCBPFKJDP = 0x24u;
    static constexpr ::std::size_t kField_ANGACHKEMLG = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90B470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIBEBAKBAOM_TypeDefinitionIndex = 44563u;
#pragma pack(push, 1)
class LIBEBAKBAOM : public ::Il2CppObject {
public:
    ::System::String* KNJOABFKMHD; // 0x10
    ::BJIACBNKCCJ* NDJINIMPHFH; // 0x18
    ::System::UInt32 ECLOKCDGILF; // 0x20
    ::System::Single BJOCBPFKJDP; // 0x24
    ::System::Boolean ANGACHKEMLG; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90B470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBEBAKBAOM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBEBAKBAOM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIBEBAKBAOM) == 0x30, "LIBEBAKBAOM size mismatch");
static_assert(offsetof(LIBEBAKBAOM, KNJOABFKMHD) == 0x10, "LIBEBAKBAOM.KNJOABFKMHD offset mismatch");
static_assert(offsetof(LIBEBAKBAOM, NDJINIMPHFH) == 0x18, "LIBEBAKBAOM.NDJINIMPHFH offset mismatch");
static_assert(offsetof(LIBEBAKBAOM, ECLOKCDGILF) == 0x20, "LIBEBAKBAOM.ECLOKCDGILF offset mismatch");
static_assert(offsetof(LIBEBAKBAOM, BJOCBPFKJDP) == 0x24, "LIBEBAKBAOM.BJOCBPFKJDP offset mismatch");
static_assert(offsetof(LIBEBAKBAOM, ANGACHKEMLG) == 0x28, "LIBEBAKBAOM.ANGACHKEMLG offset mismatch");
UNITYSDK_DIAG_POP
