#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bo/BOFJHGFAJBN.h"

#define FKEPGDPBEHH_CTOR_OFFSET UNITYSDK_OFFSET(0x1724A6E0)

namespace offsets {
struct FKEPGDPBEHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51588u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBJCOBFGMJD = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1724A6E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKEPGDPBEHH_TypeDefinitionIndex = 51588u;
#pragma pack(push, 1)
class FKEPGDPBEHH : public ::BOFJHGFAJBN {
public:
    ::System::UInt64 MBJCOBFGMJD; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1724A6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKEPGDPBEHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKEPGDPBEHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKEPGDPBEHH) == 0x18, "FKEPGDPBEHH size mismatch");
static_assert(offsetof(FKEPGDPBEHH, MBJCOBFGMJD) == 0x10, "FKEPGDPBEHH.MBJCOBFGMJD offset mismatch");
UNITYSDK_DIAG_POP
