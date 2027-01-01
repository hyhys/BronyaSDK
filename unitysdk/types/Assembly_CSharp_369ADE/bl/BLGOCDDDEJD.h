#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BLGOCDDDEJD_CTOR_OFFSET UNITYSDK_OFFSET(0xCADA040)

namespace offsets {
struct BLGOCDDDEJD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55270u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEOKODMBHD = 0x10u;
    static constexpr ::std::size_t kField_ADJOCGJOHHB = 0x11u;
    static constexpr ::std::size_t kField_FIFMMCANPIO = 0x12u;
    static constexpr ::std::size_t kField_IBAMGDKKJFI = 0x13u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCADA040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BLGOCDDDEJD_TypeDefinitionIndex = 55270u;
#pragma pack(push, 1)
class BLGOCDDDEJD : public ::Il2CppObject {
public:
    ::System::Boolean EAEOKODMBHD; // 0x10
    ::System::Boolean ADJOCGJOHHB; // 0x11
    ::System::Boolean FIFMMCANPIO; // 0x12
    ::System::Boolean IBAMGDKKJFI; // 0x13
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCADA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BLGOCDDDEJD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BLGOCDDDEJD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BLGOCDDDEJD) == 0x18, "BLGOCDDDEJD size mismatch");
static_assert(offsetof(BLGOCDDDEJD, EAEOKODMBHD) == 0x10, "BLGOCDDDEJD.EAEOKODMBHD offset mismatch");
static_assert(offsetof(BLGOCDDDEJD, ADJOCGJOHHB) == 0x11, "BLGOCDDDEJD.ADJOCGJOHHB offset mismatch");
static_assert(offsetof(BLGOCDDDEJD, FIFMMCANPIO) == 0x12, "BLGOCDDDEJD.FIFMMCANPIO offset mismatch");
static_assert(offsetof(BLGOCDDDEJD, IBAMGDKKJFI) == 0x13, "BLGOCDDDEJD.IBAMGDKKJFI offset mismatch");
UNITYSDK_DIAG_POP
