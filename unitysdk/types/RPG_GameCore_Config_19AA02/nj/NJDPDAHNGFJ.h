#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define NJDPDAHNGFJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2C1030)

namespace offsets {
struct NJDPDAHNGFJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10682u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADECLDAMHI = 0x10u;
    static constexpr ::std::size_t kField_JIFECLMMJPF = 0x18u;
    static constexpr ::std::size_t kField_HNCCFGKGJEC = 0x19u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2C1030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJDPDAHNGFJ_TypeDefinitionIndex = 10682u;
#pragma pack(push, 1)
class NJDPDAHNGFJ : public ::System::Attribute {
public:
    ::System::Type* KADECLDAMHI; // 0x10
    ::System::Boolean JIFECLMMJPF; // 0x18
    ::System::Boolean HNCCFGKGJEC; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2C1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, ::System::Type* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJDPDAHNGFJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJDPDAHNGFJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJDPDAHNGFJ) == 0x20, "NJDPDAHNGFJ size mismatch");
static_assert(offsetof(NJDPDAHNGFJ, KADECLDAMHI) == 0x10, "NJDPDAHNGFJ.KADECLDAMHI offset mismatch");
static_assert(offsetof(NJDPDAHNGFJ, JIFECLMMJPF) == 0x18, "NJDPDAHNGFJ.JIFECLMMJPF offset mismatch");
static_assert(offsetof(NJDPDAHNGFJ, HNCCFGKGJEC) == 0x19, "NJDPDAHNGFJ.HNCCFGKGJEC offset mismatch");
UNITYSDK_DIAG_POP
