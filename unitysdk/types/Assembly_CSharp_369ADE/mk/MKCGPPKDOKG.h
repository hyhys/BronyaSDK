#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKCGPPKDOKG_CTOR_OFFSET UNITYSDK_OFFSET(0xC9D59B0)

namespace offsets {
struct MKCGPPKDOKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59778u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJGKNDGEKHG = 0x10u;
    static constexpr ::std::size_t kField_MHJJFJENMNM = 0x18u;
    static constexpr ::std::size_t kField_HOGNMPCLHMA = 0x1Cu;
    static constexpr ::std::size_t kField_PEMODLOBAPG = 0x20u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x24u;
    static constexpr ::std::size_t kField_IDDMADIEBAD = 0x28u;
    static constexpr ::std::size_t kField_POGBDDLNGMB = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9D59B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKCGPPKDOKG_TypeDefinitionIndex = 59778u;
#pragma pack(push, 1)
class MKCGPPKDOKG : public ::Il2CppObject {
public:
    ::NEOCEOCDEAF* JJGKNDGEKHG; // 0x10
    ::System::UInt32 MHJJFJENMNM; // 0x18
    ::System::UInt32 HOGNMPCLHMA; // 0x1C
    ::System::UInt32 PEMODLOBAPG; // 0x20
    ::System::Single IEHPFADHJFD; // 0x24
    ::System::Boolean IDDMADIEBAD; // 0x28
    ::System::Boolean POGBDDLNGMB; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9D59B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKCGPPKDOKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKCGPPKDOKG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKCGPPKDOKG) == 0x30, "MKCGPPKDOKG size mismatch");
static_assert(offsetof(MKCGPPKDOKG, JJGKNDGEKHG) == 0x10, "MKCGPPKDOKG.JJGKNDGEKHG offset mismatch");
static_assert(offsetof(MKCGPPKDOKG, MHJJFJENMNM) == 0x18, "MKCGPPKDOKG.MHJJFJENMNM offset mismatch");
static_assert(offsetof(MKCGPPKDOKG, HOGNMPCLHMA) == 0x1C, "MKCGPPKDOKG.HOGNMPCLHMA offset mismatch");
static_assert(offsetof(MKCGPPKDOKG, PEMODLOBAPG) == 0x20, "MKCGPPKDOKG.PEMODLOBAPG offset mismatch");
static_assert(offsetof(MKCGPPKDOKG, IEHPFADHJFD) == 0x24, "MKCGPPKDOKG.IEHPFADHJFD offset mismatch");
static_assert(offsetof(MKCGPPKDOKG, IDDMADIEBAD) == 0x28, "MKCGPPKDOKG.IDDMADIEBAD offset mismatch");
static_assert(offsetof(MKCGPPKDOKG, POGBDDLNGMB) == 0x29, "MKCGPPKDOKG.POGBDDLNGMB offset mismatch");
UNITYSDK_DIAG_POP
