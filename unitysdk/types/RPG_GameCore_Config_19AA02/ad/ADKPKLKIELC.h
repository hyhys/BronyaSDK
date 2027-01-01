#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ADKPKLKIELC_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECBEE60)

namespace offsets {
struct ADKPKLKIELC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26137u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OBGIIECKLEC = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECBEE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADKPKLKIELC_TypeDefinitionIndex = 26137u;
#pragma pack(push, 1)
class ADKPKLKIELC : public ::System::Attribute {
public:
    ::System::Boolean OBGIIECKLEC; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECBEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKPKLKIELC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKPKLKIELC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADKPKLKIELC) == 0x18, "ADKPKLKIELC size mismatch");
static_assert(offsetof(ADKPKLKIELC, OBGIIECKLEC) == 0x10, "ADKPKLKIELC.OBGIIECKLEC offset mismatch");
UNITYSDK_DIAG_POP
