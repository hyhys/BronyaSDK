#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define PACOKBGKCBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1F360CC0)

namespace offsets {
struct PACOKBGKCBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26128u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOINDGMMIAP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F360CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PACOKBGKCBA_TypeDefinitionIndex = 26128u;
#pragma pack(push, 1)
class PACOKBGKCBA : public ::System::Attribute {
public:
    ::System::Boolean KOINDGMMIAP; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F360CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACOKBGKCBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACOKBGKCBA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PACOKBGKCBA) == 0x18, "PACOKBGKCBA size mismatch");
static_assert(offsetof(PACOKBGKCBA, KOINDGMMIAP) == 0x10, "PACOKBGKCBA.KOINDGMMIAP offset mismatch");
UNITYSDK_DIAG_POP
