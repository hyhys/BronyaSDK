#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define DLKMIHDPILO_MPDGDHJNJKF_CTOR_OFFSET UNITYSDK_OFFSET(0x1167A1D0)

namespace offsets {
struct DLKMIHDPILO__MPDGDHJNJKF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80386u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MBNFGCOOHFL = 0x10u;
    static constexpr ::std::size_t kField_KEDGMGECAFD = 0x14u;
    static constexpr ::std::size_t kField_PECGKNAAKOO = 0x18u;
    static constexpr ::std::size_t kField_NCNAFNBIDDN = 0x24u;
    static constexpr ::std::size_t kField_EIBGEGPABFK = 0x28u;
    static constexpr ::std::size_t kField_PBNDGOMHJNF = 0x2Cu;
    static constexpr ::std::size_t kField_OEKKHDBJHCO = 0x2Du;
    static constexpr ::std::size_t kField_ANKPBOODLJH = 0x2Eu;
    static constexpr ::std::size_t kField_NCLKEBCHNOG = 0x30u;
    static constexpr ::std::size_t kField_EJDIFBNIDHO = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1167A1D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLKMIHDPILO__MPDGDHJNJKF_TypeDefinitionIndex = 80386u;
#pragma pack(push, 1)
class DLKMIHDPILO__MPDGDHJNJKF : public ::Il2CppObject {
public:
    ::System::Single MBNFGCOOHFL; // 0x10
    ::System::Single KEDGMGECAFD; // 0x14
    ::UnityEngine::Vector3 PECGKNAAKOO; // 0x18
    ::System::Single NCNAFNBIDDN; // 0x24
    ::System::Single EIBGEGPABFK; // 0x28
    ::System::Boolean PBNDGOMHJNF; // 0x2C
    ::System::Boolean OEKKHDBJHCO; // 0x2D
    ::System::Boolean ANKPBOODLJH; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::UnityEngine::Vector3 NCLKEBCHNOG; // 0x30
    ::System::Int32 EJDIFBNIDHO; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1167A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLKMIHDPILO_MPDGDHJNJKF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLKMIHDPILO_MPDGDHJNJKF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLKMIHDPILO__MPDGDHJNJKF) == 0x40, "DLKMIHDPILO__MPDGDHJNJKF size mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, MBNFGCOOHFL) == 0x10, "DLKMIHDPILO__MPDGDHJNJKF.MBNFGCOOHFL offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, KEDGMGECAFD) == 0x14, "DLKMIHDPILO__MPDGDHJNJKF.KEDGMGECAFD offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, PECGKNAAKOO) == 0x18, "DLKMIHDPILO__MPDGDHJNJKF.PECGKNAAKOO offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, NCNAFNBIDDN) == 0x24, "DLKMIHDPILO__MPDGDHJNJKF.NCNAFNBIDDN offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, EIBGEGPABFK) == 0x28, "DLKMIHDPILO__MPDGDHJNJKF.EIBGEGPABFK offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, PBNDGOMHJNF) == 0x2C, "DLKMIHDPILO__MPDGDHJNJKF.PBNDGOMHJNF offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, OEKKHDBJHCO) == 0x2D, "DLKMIHDPILO__MPDGDHJNJKF.OEKKHDBJHCO offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, ANKPBOODLJH) == 0x2E, "DLKMIHDPILO__MPDGDHJNJKF.ANKPBOODLJH offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, NCLKEBCHNOG) == 0x30, "DLKMIHDPILO__MPDGDHJNJKF.NCLKEBCHNOG offset mismatch");
static_assert(offsetof(DLKMIHDPILO__MPDGDHJNJKF, EJDIFBNIDHO) == 0x3C, "DLKMIHDPILO__MPDGDHJNJKF.EJDIFBNIDHO offset mismatch");
UNITYSDK_DIAG_POP
