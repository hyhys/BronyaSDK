#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DLKMIHDPILO_JNMKBNCOCIL_CTOR_OFFSET UNITYSDK_OFFSET(0x1167A200)

namespace offsets {
struct DLKMIHDPILO__JNMKBNCOCIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80387u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MECHOCFGMKF = 0x10u;
    static constexpr ::std::size_t kField_NCLKEBCHNOG = 0x20u;
    static constexpr ::std::size_t kField_OEKKHDBJHCO = 0x2Cu;
    static constexpr ::std::size_t kField_NPHBBCAGDLL = 0x2Du;
    static constexpr ::std::size_t kField_DDJBFFBNIGI = 0x30u;
    static constexpr ::std::size_t kField_PECGKNAAKOO = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1167A200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLKMIHDPILO__JNMKBNCOCIL_TypeDefinitionIndex = 80387u;
#pragma pack(push, 1)
class DLKMIHDPILO__JNMKBNCOCIL : public ::Il2CppObject {
public:
    ::UnityEngine::Quaternion MECHOCFGMKF; // 0x10
    ::UnityEngine::Vector3 NCLKEBCHNOG; // 0x20
    ::System::Boolean OEKKHDBJHCO; // 0x2C
    ::System::Boolean NPHBBCAGDLL; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::UnityEngine::Quaternion DDJBFFBNIGI; // 0x30
    ::UnityEngine::Vector3 PECGKNAAKOO; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1167A200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKMIHDPILO_JNMKBNCOCIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKMIHDPILO_JNMKBNCOCIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLKMIHDPILO__JNMKBNCOCIL) == 0x50, "DLKMIHDPILO__JNMKBNCOCIL size mismatch");
static_assert(offsetof(DLKMIHDPILO__JNMKBNCOCIL, MECHOCFGMKF) == 0x10, "DLKMIHDPILO__JNMKBNCOCIL.MECHOCFGMKF offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JNMKBNCOCIL, NCLKEBCHNOG) == 0x20, "DLKMIHDPILO__JNMKBNCOCIL.NCLKEBCHNOG offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JNMKBNCOCIL, OEKKHDBJHCO) == 0x2C, "DLKMIHDPILO__JNMKBNCOCIL.OEKKHDBJHCO offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JNMKBNCOCIL, NPHBBCAGDLL) == 0x2D, "DLKMIHDPILO__JNMKBNCOCIL.NPHBBCAGDLL offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JNMKBNCOCIL, DDJBFFBNIGI) == 0x30, "DLKMIHDPILO__JNMKBNCOCIL.DDJBFFBNIGI offset mismatch");
static_assert(offsetof(DLKMIHDPILO__JNMKBNCOCIL, PECGKNAAKOO) == 0x40, "DLKMIHDPILO__JNMKBNCOCIL.PECGKNAAKOO offset mismatch");
UNITYSDK_DIAG_POP
