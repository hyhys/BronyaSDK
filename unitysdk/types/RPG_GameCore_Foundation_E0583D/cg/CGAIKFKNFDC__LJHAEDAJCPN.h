#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGAIKFKNFDC_LJHAEDAJCPN_CTOR_OFFSET UNITYSDK_OFFSET(0x1FDC0600)

namespace offsets {
struct CGAIKFKNFDC__LJHAEDAJCPN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6208u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x10u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FDC0600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGAIKFKNFDC__LJHAEDAJCPN_TypeDefinitionIndex = 6208u;
#pragma pack(push, 1)
class CGAIKFKNFDC__LJHAEDAJCPN : public ::Il2CppObject {
public:
    ::System::Int32 GMDBHJKEAEI; // 0x10
    ::System::Single MNDFOPKBHKP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FDC0600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGAIKFKNFDC_LJHAEDAJCPN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGAIKFKNFDC_LJHAEDAJCPN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGAIKFKNFDC__LJHAEDAJCPN) == 0x18, "CGAIKFKNFDC__LJHAEDAJCPN size mismatch");
static_assert(offsetof(CGAIKFKNFDC__LJHAEDAJCPN, GMDBHJKEAEI) == 0x10, "CGAIKFKNFDC__LJHAEDAJCPN.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(CGAIKFKNFDC__LJHAEDAJCPN, MNDFOPKBHKP) == 0x14, "CGAIKFKNFDC__LJHAEDAJCPN.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP
