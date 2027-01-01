#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ANHMHFHBAAH_CTOR_OFFSET UNITYSDK_OFFSET(0x170B5240)

namespace offsets {
struct ANHMHFHBAAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63266u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JEDDEBMGLOE = 0x10u;
    static constexpr ::std::size_t kField_KEDBGFHAKLO = 0x11u;
    static constexpr ::std::size_t kField_GKOJACPKGMA = 0x12u;
    static constexpr ::std::size_t kField_NOLOAHJOPND = 0x13u;
    static constexpr ::std::size_t kField_KMOILBNBOLB = 0x14u;
    static constexpr ::std::size_t kField_IIJDIHKILAL = 0x15u;
    static constexpr ::std::size_t kField_GDFAPFFBCIP = 0x16u;
    static constexpr ::std::size_t kField_DHKGDNFOKMK = 0x17u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x170B5240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ANHMHFHBAAH_TypeDefinitionIndex = 63266u;
#pragma pack(push, 1)
class ANHMHFHBAAH : public ::Il2CppObject {
public:
    ::System::Boolean JEDDEBMGLOE; // 0x10
    ::System::Boolean KEDBGFHAKLO; // 0x11
    ::System::Boolean GKOJACPKGMA; // 0x12
    ::System::Boolean NOLOAHJOPND; // 0x13
    ::System::Boolean KMOILBNBOLB; // 0x14
    ::System::Boolean IIJDIHKILAL; // 0x15
    ::System::Boolean GDFAPFFBCIP; // 0x16
    ::System::Boolean DHKGDNFOKMK; // 0x17
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x170B5240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ANHMHFHBAAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ANHMHFHBAAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ANHMHFHBAAH) == 0x18, "ANHMHFHBAAH size mismatch");
static_assert(offsetof(ANHMHFHBAAH, JEDDEBMGLOE) == 0x10, "ANHMHFHBAAH.JEDDEBMGLOE offset mismatch");
static_assert(offsetof(ANHMHFHBAAH, KEDBGFHAKLO) == 0x11, "ANHMHFHBAAH.KEDBGFHAKLO offset mismatch");
static_assert(offsetof(ANHMHFHBAAH, GKOJACPKGMA) == 0x12, "ANHMHFHBAAH.GKOJACPKGMA offset mismatch");
static_assert(offsetof(ANHMHFHBAAH, NOLOAHJOPND) == 0x13, "ANHMHFHBAAH.NOLOAHJOPND offset mismatch");
static_assert(offsetof(ANHMHFHBAAH, KMOILBNBOLB) == 0x14, "ANHMHFHBAAH.KMOILBNBOLB offset mismatch");
static_assert(offsetof(ANHMHFHBAAH, IIJDIHKILAL) == 0x15, "ANHMHFHBAAH.IIJDIHKILAL offset mismatch");
static_assert(offsetof(ANHMHFHBAAH, GDFAPFFBCIP) == 0x16, "ANHMHFHBAAH.GDFAPFFBCIP offset mismatch");
static_assert(offsetof(ANHMHFHBAAH, DHKGDNFOKMK) == 0x17, "ANHMHFHBAAH.DHKGDNFOKMK offset mismatch");
UNITYSDK_DIAG_POP
