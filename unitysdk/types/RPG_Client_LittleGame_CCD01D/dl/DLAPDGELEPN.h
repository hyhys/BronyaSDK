#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLAPDGELEPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA62150)

namespace offsets {
struct DLAPDGELEPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44571u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ODMPMJCAHPN = 0x10u;
    static constexpr ::std::size_t kField_BKKFGDBOIDO = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA62150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLAPDGELEPN_TypeDefinitionIndex = 44571u;
#pragma pack(push, 1)
class DLAPDGELEPN : public ::Il2CppObject {
public:
    ::System::Int32 ODMPMJCAHPN; // 0x10
    ::System::UInt32 BKKFGDBOIDO; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA62150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLAPDGELEPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLAPDGELEPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLAPDGELEPN) == 0x18, "DLAPDGELEPN size mismatch");
static_assert(offsetof(DLAPDGELEPN, ODMPMJCAHPN) == 0x10, "DLAPDGELEPN.ODMPMJCAHPN offset mismatch");
static_assert(offsetof(DLAPDGELEPN, BKKFGDBOIDO) == 0x14, "DLAPDGELEPN.BKKFGDBOIDO offset mismatch");
UNITYSDK_DIAG_POP
