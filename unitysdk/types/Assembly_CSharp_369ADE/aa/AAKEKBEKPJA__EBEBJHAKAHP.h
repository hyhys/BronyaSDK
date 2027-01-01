#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/hp/HPICFNLLMCO.h"

#define AAKEKBEKPJA_EBEBJHAKAHP_CTOR_OFFSET UNITYSDK_OFFSET(0xBA78220)

namespace offsets {
struct AAKEKBEKPJA__EBEBJHAKAHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87306u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFCBOJAACMD = 0x10u;
    static constexpr ::std::size_t kField_GAFENHHEBPG = 0x18u;
    static constexpr ::std::size_t kField_JKIHICLOPKM = 0x1Cu;
    static constexpr ::std::size_t kField_IPMHDPKNJLI = 0x20u;
    static constexpr ::std::size_t kField_KDHPKOFLNFM = 0x24u;
    static constexpr ::std::size_t kField_OLMKCOHEIBI = 0x28u;
    static constexpr ::std::size_t kField_GNAMNBDIEKG = 0x2Cu;
    static constexpr ::std::size_t kField_GBJLLAJJEOL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA78220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAKEKBEKPJA__EBEBJHAKAHP_TypeDefinitionIndex = 87306u;
#pragma pack(push, 1)
class AAKEKBEKPJA__EBEBJHAKAHP : public ::Il2CppObject {
public:
    ::HCAJDCFFEAE* FFCBOJAACMD; // 0x10
    ::System::UInt32 GAFENHHEBPG; // 0x18
    ::System::UInt32 JKIHICLOPKM; // 0x1C
    ::System::UInt32 IPMHDPKNJLI; // 0x20
    ::HPICFNLLMCO KDHPKOFLNFM; // 0x24
    ::System::Boolean OLMKCOHEIBI; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 GNAMNBDIEKG; // 0x2C
    ::System::UInt32 GBJLLAJJEOL; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA78220u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAKEKBEKPJA_EBEBJHAKAHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAKEKBEKPJA_EBEBJHAKAHP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAKEKBEKPJA__EBEBJHAKAHP) == 0x38, "AAKEKBEKPJA__EBEBJHAKAHP size mismatch");
static_assert(offsetof(AAKEKBEKPJA__EBEBJHAKAHP, FFCBOJAACMD) == 0x10, "AAKEKBEKPJA__EBEBJHAKAHP.FFCBOJAACMD offset mismatch");
static_assert(offsetof(AAKEKBEKPJA__EBEBJHAKAHP, GAFENHHEBPG) == 0x18, "AAKEKBEKPJA__EBEBJHAKAHP.GAFENHHEBPG offset mismatch");
static_assert(offsetof(AAKEKBEKPJA__EBEBJHAKAHP, JKIHICLOPKM) == 0x1C, "AAKEKBEKPJA__EBEBJHAKAHP.JKIHICLOPKM offset mismatch");
static_assert(offsetof(AAKEKBEKPJA__EBEBJHAKAHP, IPMHDPKNJLI) == 0x20, "AAKEKBEKPJA__EBEBJHAKAHP.IPMHDPKNJLI offset mismatch");
static_assert(offsetof(AAKEKBEKPJA__EBEBJHAKAHP, KDHPKOFLNFM) == 0x24, "AAKEKBEKPJA__EBEBJHAKAHP.KDHPKOFLNFM offset mismatch");
static_assert(offsetof(AAKEKBEKPJA__EBEBJHAKAHP, OLMKCOHEIBI) == 0x28, "AAKEKBEKPJA__EBEBJHAKAHP.OLMKCOHEIBI offset mismatch");
static_assert(offsetof(AAKEKBEKPJA__EBEBJHAKAHP, GNAMNBDIEKG) == 0x2C, "AAKEKBEKPJA__EBEBJHAKAHP.GNAMNBDIEKG offset mismatch");
static_assert(offsetof(AAKEKBEKPJA__EBEBJHAKAHP, GBJLLAJJEOL) == 0x30, "AAKEKBEKPJA__EBEBJHAKAHP.GBJLLAJJEOL offset mismatch");
UNITYSDK_DIAG_POP
