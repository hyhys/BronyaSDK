#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHKCBCKEGGI_CTOR_OFFSET UNITYSDK_OFFSET(0x177917A0)

namespace offsets {
struct HHKCBCKEGGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79244u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILEOIONBNKH = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177917A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHKCBCKEGGI_TypeDefinitionIndex = 79244u;
#pragma pack(push, 1)
class HHKCBCKEGGI : public ::Il2CppObject {
public:
    ::System::UInt32 ILEOIONBNKH; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177917A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHKCBCKEGGI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHKCBCKEGGI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHKCBCKEGGI) == 0x18, "HHKCBCKEGGI size mismatch");
static_assert(offsetof(HHKCBCKEGGI, ILEOIONBNKH) == 0x10, "HHKCBCKEGGI.ILEOIONBNKH offset mismatch");
UNITYSDK_DIAG_POP
