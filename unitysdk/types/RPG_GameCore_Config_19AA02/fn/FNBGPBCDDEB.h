#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FNBGPBCDDEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE660D0)
#define FNBGPBCDDEB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE65BA0)

namespace offsets {
struct FNBGPBCDDEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12413u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KLNPCBJKDFI = 0x10u;
    static constexpr ::std::size_t kField_CLGNIABAHII = 0x18u;
    static constexpr ::std::size_t kField_LCFNABHMODA = 0x1Cu;
    static constexpr ::std::size_t kField_KMLOGCDOMPG = 0x20u;
    static constexpr ::std::size_t kField_OPGAGANBICN = 0x24u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::size_t kField_FGJFNACLHPB = 0x2Cu;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x30u;
    static constexpr ::std::size_t kField_CCNENAKAHJE = 0x40u;
    static constexpr ::std::size_t kField_JNFHECCIGDG = 0x44u;
    static constexpr ::std::size_t kField_NCIOIJHNLHD = 0x48u;
    static constexpr ::std::size_t kField_KFNKBKPKNCC = 0x50u;
    static constexpr ::std::size_t kField_IFHCECGLMHH = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE660D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE65BA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNBGPBCDDEB_TypeDefinitionIndex = 12413u;
#pragma pack(push, 1)
class FNBGPBCDDEB : public ::Il2CppObject {
public:
    ::Il2CppArray<::GDLKLEPOLOK*>* KLNPCBJKDFI; // 0x10
    ::System::UInt32 CLGNIABAHII; // 0x18
    ::System::Boolean LCFNABHMODA; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::UInt32 KMLOGCDOMPG; // 0x20
    ::System::UInt32 OPGAGANBICN; // 0x24
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::System::UInt32 FGJFNACLHPB; // 0x2C
    ::RPG::Client::TextID OENAMINOLLF; // 0x30
    ::System::UInt32 CCNENAKAHJE; // 0x40
    ::System::UInt32 JNFHECCIGDG; // 0x44
    ::System::UInt32 NCIOIJHNLHD; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::Client::TextID KFNKBKPKNCC; // 0x50
    ::RPG::Client::TextID IFHCECGLMHH; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE660D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNBGPBCDDEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNBGPBCDDEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FNBGPBCDDEB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE65BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FNBGPBCDDEB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNBGPBCDDEB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FNBGPBCDDEB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNBGPBCDDEB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNBGPBCDDEB) == 0x70, "FNBGPBCDDEB size mismatch");
static_assert(offsetof(FNBGPBCDDEB, KLNPCBJKDFI) == 0x10, "FNBGPBCDDEB.KLNPCBJKDFI offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, CLGNIABAHII) == 0x18, "FNBGPBCDDEB.CLGNIABAHII offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, LCFNABHMODA) == 0x1C, "FNBGPBCDDEB.LCFNABHMODA offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, KMLOGCDOMPG) == 0x20, "FNBGPBCDDEB.KMLOGCDOMPG offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, OPGAGANBICN) == 0x24, "FNBGPBCDDEB.OPGAGANBICN offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, PHFMCACHFIJ) == 0x28, "FNBGPBCDDEB.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, FGJFNACLHPB) == 0x2C, "FNBGPBCDDEB.FGJFNACLHPB offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, OENAMINOLLF) == 0x30, "FNBGPBCDDEB.OENAMINOLLF offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, CCNENAKAHJE) == 0x40, "FNBGPBCDDEB.CCNENAKAHJE offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, JNFHECCIGDG) == 0x44, "FNBGPBCDDEB.JNFHECCIGDG offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, NCIOIJHNLHD) == 0x48, "FNBGPBCDDEB.NCIOIJHNLHD offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, KFNKBKPKNCC) == 0x50, "FNBGPBCDDEB.KFNKBKPKNCC offset mismatch");
static_assert(offsetof(FNBGPBCDDEB, IFHCECGLMHH) == 0x60, "FNBGPBCDDEB.IFHCECGLMHH offset mismatch");
UNITYSDK_DIAG_POP
