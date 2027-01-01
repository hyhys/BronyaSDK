#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJCBEHDBGMK_LKFJCPNHDLD_CTOR_OFFSET UNITYSDK_OFFSET(0x174F0CB0)

namespace offsets {
struct GJCBEHDBGMK__LKFJCPNHDLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49137u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBAEKCNJOJF = 0x10u;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x18u;
    static constexpr ::std::size_t kField_GBFMPOGMMJD = 0x1Cu;
    static constexpr ::std::size_t kField_ENGJKOLALOB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174F0CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJCBEHDBGMK__LKFJCPNHDLD_TypeDefinitionIndex = 49137u;
#pragma pack(push, 1)
class GJCBEHDBGMK__LKFJCPNHDLD : public ::Il2CppObject {
public:
    ::GJCBEHDBGMK__LKFJCPNHDLD* PBAEKCNJOJF; // 0x10
    ::System::Single GAOAMKBNDPN; // 0x18
    ::System::Int32 GBFMPOGMMJD; // 0x1C
    ::System::Single ENGJKOLALOB; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174F0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJCBEHDBGMK_LKFJCPNHDLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJCBEHDBGMK_LKFJCPNHDLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJCBEHDBGMK__LKFJCPNHDLD) == 0x28, "GJCBEHDBGMK__LKFJCPNHDLD size mismatch");
static_assert(offsetof(GJCBEHDBGMK__LKFJCPNHDLD, PBAEKCNJOJF) == 0x10, "GJCBEHDBGMK__LKFJCPNHDLD.PBAEKCNJOJF offset mismatch");
static_assert(offsetof(GJCBEHDBGMK__LKFJCPNHDLD, GAOAMKBNDPN) == 0x18, "GJCBEHDBGMK__LKFJCPNHDLD.GAOAMKBNDPN offset mismatch");
static_assert(offsetof(GJCBEHDBGMK__LKFJCPNHDLD, GBFMPOGMMJD) == 0x1C, "GJCBEHDBGMK__LKFJCPNHDLD.GBFMPOGMMJD offset mismatch");
static_assert(offsetof(GJCBEHDBGMK__LKFJCPNHDLD, ENGJKOLALOB) == 0x20, "GJCBEHDBGMK__LKFJCPNHDLD.ENGJKOLALOB offset mismatch");
UNITYSDK_DIAG_POP
