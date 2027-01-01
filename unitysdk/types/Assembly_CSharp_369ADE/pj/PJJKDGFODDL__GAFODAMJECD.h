#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetLineupShape.h"

#define PJJKDGFODDL_GAFODAMJECD_CTOR_OFFSET UNITYSDK_OFFSET(0xD3D5790)

namespace offsets {
struct PJJKDGFODDL__GAFODAMJECD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79206u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFHDAHHPNPJ = 0x10u;
    static constexpr ::std::size_t kField_LDEDOFNOIPK = 0x18u;
    static constexpr ::std::size_t kField_JJJNPLOLJGE = 0x20u;
    static constexpr ::std::size_t kField_DCFKJCMODKJ = 0x28u;
    static constexpr ::std::size_t kField_GJBOKLDCKEG = 0x30u;
    static constexpr ::std::size_t kField_FJKDAFHKPGC = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3D5790u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJJKDGFODDL__GAFODAMJECD_TypeDefinitionIndex = 79206u;
#pragma pack(push, 1)
class PJJKDGFODDL__GAFODAMJECD : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x10
    ::Il2CppObject* LDEDOFNOIPK; // 0x18
    ::Il2CppList<::PJJKDGFODDL__HMFIIHHLCBD*>* JJJNPLOLJGE; // 0x20
    ::IFEEMEAJMEJ* DCFKJCMODKJ; // 0x28
    ::RPG::Client::Pet::PetLineupShape GJBOKLDCKEG; // 0x30
    ::System::UInt32 FJKDAFHKPGC; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3D5790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJJKDGFODDL_GAFODAMJECD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJJKDGFODDL_GAFODAMJECD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJJKDGFODDL__GAFODAMJECD) == 0x38, "PJJKDGFODDL__GAFODAMJECD size mismatch");
static_assert(offsetof(PJJKDGFODDL__GAFODAMJECD, OFHDAHHPNPJ) == 0x10, "PJJKDGFODDL__GAFODAMJECD.OFHDAHHPNPJ offset mismatch");
static_assert(offsetof(PJJKDGFODDL__GAFODAMJECD, LDEDOFNOIPK) == 0x18, "PJJKDGFODDL__GAFODAMJECD.LDEDOFNOIPK offset mismatch");
static_assert(offsetof(PJJKDGFODDL__GAFODAMJECD, JJJNPLOLJGE) == 0x20, "PJJKDGFODDL__GAFODAMJECD.JJJNPLOLJGE offset mismatch");
static_assert(offsetof(PJJKDGFODDL__GAFODAMJECD, DCFKJCMODKJ) == 0x28, "PJJKDGFODDL__GAFODAMJECD.DCFKJCMODKJ offset mismatch");
static_assert(offsetof(PJJKDGFODDL__GAFODAMJECD, GJBOKLDCKEG) == 0x30, "PJJKDGFODDL__GAFODAMJECD.GJBOKLDCKEG offset mismatch");
static_assert(offsetof(PJJKDGFODDL__GAFODAMJECD, FJKDAFHKPGC) == 0x34, "PJJKDGFODDL__GAFODAMJECD.FJKDAFHKPGC offset mismatch");
UNITYSDK_DIAG_POP
