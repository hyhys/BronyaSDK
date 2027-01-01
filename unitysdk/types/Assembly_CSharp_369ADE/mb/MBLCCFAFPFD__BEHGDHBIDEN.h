#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MBLCCFAFPFD_BEHGDHBIDEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC889190)

namespace offsets {
struct MBLCCFAFPFD__BEHGDHBIDEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OKFCCDJGKCK = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC889190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MBLCCFAFPFD__BEHGDHBIDEN_TypeDefinitionIndex = 62969u;
#pragma pack(push, 1)
class MBLCCFAFPFD__BEHGDHBIDEN : public ::Il2CppObject {
public:
    ::System::Single OKFCCDJGKCK; // 0x10
    ::System::Single MNDFOPKBHKP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC889190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MBLCCFAFPFD_BEHGDHBIDEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MBLCCFAFPFD_BEHGDHBIDEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MBLCCFAFPFD__BEHGDHBIDEN) == 0x18, "MBLCCFAFPFD__BEHGDHBIDEN size mismatch");
static_assert(offsetof(MBLCCFAFPFD__BEHGDHBIDEN, OKFCCDJGKCK) == 0x10, "MBLCCFAFPFD__BEHGDHBIDEN.OKFCCDJGKCK offset mismatch");
static_assert(offsetof(MBLCCFAFPFD__BEHGDHBIDEN, MNDFOPKBHKP) == 0x14, "MBLCCFAFPFD__BEHGDHBIDEN.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
