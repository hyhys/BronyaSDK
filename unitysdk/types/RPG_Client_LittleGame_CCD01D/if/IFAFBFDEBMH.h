#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IFAFBFDEBMH_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB42440)

namespace offsets {
struct IFAFBFDEBMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45534u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFGLKGPHKNO = 0x10u;
    static constexpr ::std::size_t kField_BJDAIKLOODC = 0x18u;
    static constexpr ::std::size_t kField_COILLDIDGIN = 0x1Cu;
    static constexpr ::std::size_t kField_GJNGOKLGKMM = 0x20u;
    static constexpr ::std::size_t kField_NMOKIHDMMNG = 0x24u;
    static constexpr ::std::size_t kField_IEHPFADHJFD = 0x28u;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x2Cu;
    static constexpr ::std::size_t kField_HKOANFBDPCK = 0x30u;
    static constexpr ::std::size_t kField_PECFGEIDOCJ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB42440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IFAFBFDEBMH_TypeDefinitionIndex = 45534u;
#pragma pack(push, 1)
class IFAFBFDEBMH : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Int32>* FFGLKGPHKNO; // 0x10
    ::System::Int32 BJDAIKLOODC; // 0x18
    ::System::Boolean COILLDIDGIN; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single GJNGOKLGKMM; // 0x20
    ::System::Int32 NMOKIHDMMNG; // 0x24
    ::System::Single IEHPFADHJFD; // 0x28
    ::System::Single GCJMFBKLGHI; // 0x2C
    ::System::Single HKOANFBDPCK; // 0x30
    ::System::Single PECFGEIDOCJ; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB42440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IFAFBFDEBMH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IFAFBFDEBMH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IFAFBFDEBMH) == 0x38, "IFAFBFDEBMH size mismatch");
static_assert(offsetof(IFAFBFDEBMH, FFGLKGPHKNO) == 0x10, "IFAFBFDEBMH.FFGLKGPHKNO offset mismatch");
static_assert(offsetof(IFAFBFDEBMH, BJDAIKLOODC) == 0x18, "IFAFBFDEBMH.BJDAIKLOODC offset mismatch");
static_assert(offsetof(IFAFBFDEBMH, COILLDIDGIN) == 0x1C, "IFAFBFDEBMH.COILLDIDGIN offset mismatch");
static_assert(offsetof(IFAFBFDEBMH, GJNGOKLGKMM) == 0x20, "IFAFBFDEBMH.GJNGOKLGKMM offset mismatch");
static_assert(offsetof(IFAFBFDEBMH, NMOKIHDMMNG) == 0x24, "IFAFBFDEBMH.NMOKIHDMMNG offset mismatch");
static_assert(offsetof(IFAFBFDEBMH, IEHPFADHJFD) == 0x28, "IFAFBFDEBMH.IEHPFADHJFD offset mismatch");
static_assert(offsetof(IFAFBFDEBMH, GCJMFBKLGHI) == 0x2C, "IFAFBFDEBMH.GCJMFBKLGHI offset mismatch");
static_assert(offsetof(IFAFBFDEBMH, HKOANFBDPCK) == 0x30, "IFAFBFDEBMH.HKOANFBDPCK offset mismatch");
static_assert(offsetof(IFAFBFDEBMH, PECFGEIDOCJ) == 0x34, "IFAFBFDEBMH.PECFGEIDOCJ offset mismatch");
UNITYSDK_DIAG_POP
