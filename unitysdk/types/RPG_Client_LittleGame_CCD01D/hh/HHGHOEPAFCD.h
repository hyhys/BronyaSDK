#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HHGHOEPAFCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB01AC0)

namespace offsets {
struct HHGHOEPAFCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43992u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JFJJNLDLAIC = 0x10u;
    static constexpr ::std::size_t kField_DCDKBJLJFON = 0x14u;
    static constexpr ::std::size_t kField_BIJLGKHKHCL = 0x18u;
    static constexpr ::std::size_t kField_JJEHLAPLOFE = 0x1Cu;
    static constexpr ::std::size_t kField_AFBFBKMKCJA = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB01AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHGHOEPAFCD_TypeDefinitionIndex = 43992u;
#pragma pack(push, 1)
class HHGHOEPAFCD : public ::Il2CppObject {
public:
    ::System::Int32 JFJJNLDLAIC; // 0x10
    ::System::Single DCDKBJLJFON; // 0x14
    ::System::Single BIJLGKHKHCL; // 0x18
    ::System::Single JJEHLAPLOFE; // 0x1C
    ::System::Single AFBFBKMKCJA; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB01AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHGHOEPAFCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHGHOEPAFCD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHGHOEPAFCD) == 0x28, "HHGHOEPAFCD size mismatch");
static_assert(offsetof(HHGHOEPAFCD, JFJJNLDLAIC) == 0x10, "HHGHOEPAFCD.JFJJNLDLAIC offset mismatch");
static_assert(offsetof(HHGHOEPAFCD, DCDKBJLJFON) == 0x14, "HHGHOEPAFCD.DCDKBJLJFON offset mismatch");
static_assert(offsetof(HHGHOEPAFCD, BIJLGKHKHCL) == 0x18, "HHGHOEPAFCD.BIJLGKHKHCL offset mismatch");
static_assert(offsetof(HHGHOEPAFCD, JJEHLAPLOFE) == 0x1C, "HHGHOEPAFCD.JJEHLAPLOFE offset mismatch");
static_assert(offsetof(HHGHOEPAFCD, AFBFBKMKCJA) == 0x20, "HHGHOEPAFCD.AFBFBKMKCJA offset mismatch");
UNITYSDK_DIAG_POP
