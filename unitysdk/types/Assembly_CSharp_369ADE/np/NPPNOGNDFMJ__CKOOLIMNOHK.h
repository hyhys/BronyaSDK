#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_CKOOLIMNOHK_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCA3B0)

namespace offsets {
struct NPPNOGNDFMJ__CKOOLIMNOHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63023u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GFNJHBDHKHD = 0x10u;
    static constexpr ::std::size_t kField_GCIGPOMEFJM = 0x18u;
    static constexpr ::std::size_t kField_OFFPJHCOCBL = 0x1Cu;
    static constexpr ::std::size_t kField_EPGJKGOKGKM = 0x1Du;
    static constexpr ::std::size_t kField_BJIOBCHFCAA = 0x20u;
    static constexpr ::std::size_t kField_FKFONKCLKOG = 0x24u;
    static constexpr ::std::size_t kField_AHKBKIANPNK = 0x28u;
    static constexpr ::std::size_t kField_DOMNFFHKLOH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCA3B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__CKOOLIMNOHK_TypeDefinitionIndex = 63023u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__CKOOLIMNOHK : public ::Il2CppObject {
public:
    ::UnityEngine::EventSystems::PhysicsRaycaster* GFNJHBDHKHD; // 0x10
    ::System::Int32 GCIGPOMEFJM; // 0x18
    ::System::Boolean OFFPJHCOCBL; // 0x1C
    ::System::Boolean EPGJKGOKGKM; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Int32 BJIOBCHFCAA; // 0x20
    ::System::Int32 FKFONKCLKOG; // 0x24
    ::System::Int32 AHKBKIANPNK; // 0x28
    ::System::Int32 DOMNFFHKLOH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCA3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_CKOOLIMNOHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_CKOOLIMNOHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__CKOOLIMNOHK) == 0x30, "NPPNOGNDFMJ__CKOOLIMNOHK size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CKOOLIMNOHK, GFNJHBDHKHD) == 0x10, "NPPNOGNDFMJ__CKOOLIMNOHK.GFNJHBDHKHD offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CKOOLIMNOHK, GCIGPOMEFJM) == 0x18, "NPPNOGNDFMJ__CKOOLIMNOHK.GCIGPOMEFJM offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CKOOLIMNOHK, OFFPJHCOCBL) == 0x1C, "NPPNOGNDFMJ__CKOOLIMNOHK.OFFPJHCOCBL offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CKOOLIMNOHK, EPGJKGOKGKM) == 0x1D, "NPPNOGNDFMJ__CKOOLIMNOHK.EPGJKGOKGKM offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CKOOLIMNOHK, BJIOBCHFCAA) == 0x20, "NPPNOGNDFMJ__CKOOLIMNOHK.BJIOBCHFCAA offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CKOOLIMNOHK, FKFONKCLKOG) == 0x24, "NPPNOGNDFMJ__CKOOLIMNOHK.FKFONKCLKOG offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CKOOLIMNOHK, AHKBKIANPNK) == 0x28, "NPPNOGNDFMJ__CKOOLIMNOHK.AHKBKIANPNK offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__CKOOLIMNOHK, DOMNFFHKLOH) == 0x2C, "NPPNOGNDFMJ__CKOOLIMNOHK.DOMNFFHKLOH offset mismatch");
UNITYSDK_DIAG_POP
