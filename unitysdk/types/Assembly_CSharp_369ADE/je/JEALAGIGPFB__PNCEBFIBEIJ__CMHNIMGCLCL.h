#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JEALAGIGPFB_PNCEBFIBEIJ_CMHNIMGCLCL_CTOR_OFFSET UNITYSDK_OFFSET(0xC040890)

namespace offsets {
struct JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59791u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ICFDDHGJCGM = 0x10u;
    static constexpr ::std::size_t kField_LGNNJDNJPJA = 0x14u;
    static constexpr ::std::size_t kField_AOLEAIHOPID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC040890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL_TypeDefinitionIndex = 59791u;
#pragma pack(push, 1)
class JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL : public ::Il2CppObject {
public:
    ::System::Single ICFDDHGJCGM; // 0x10
    ::System::Single LGNNJDNJPJA; // 0x14
    ::System::Single AOLEAIHOPID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC040890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JEALAGIGPFB_PNCEBFIBEIJ_CMHNIMGCLCL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JEALAGIGPFB_PNCEBFIBEIJ_CMHNIMGCLCL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL) == 0x20, "JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL size mismatch");
static_assert(offsetof(JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL, ICFDDHGJCGM) == 0x10, "JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL.ICFDDHGJCGM offset mismatch");
static_assert(offsetof(JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL, LGNNJDNJPJA) == 0x14, "JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL.LGNNJDNJPJA offset mismatch");
static_assert(offsetof(JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL, AOLEAIHOPID) == 0x18, "JEALAGIGPFB__PNCEBFIBEIJ__CMHNIMGCLCL.AOLEAIHOPID offset mismatch");
UNITYSDK_DIAG_POP
