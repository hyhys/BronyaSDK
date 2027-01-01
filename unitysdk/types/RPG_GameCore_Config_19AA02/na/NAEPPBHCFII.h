#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define NAEPPBHCFII_CTOR_OFFSET UNITYSDK_OFFSET(0x1F28F420)
#define NAEPPBHCFII_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F28EF20)

namespace offsets {
struct NAEPPBHCFII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15591u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OMKFHNLHBBB = 0x10u;
    static constexpr ::std::size_t kField_OICGFNGNLOE = 0x18u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x20u;
    static constexpr ::std::size_t kField_OLOIFNNLKJP = 0x28u;
    static constexpr ::std::size_t kField_HGHFCLHKJNJ = 0x30u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x40u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x44u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x48u;
    static constexpr ::std::size_t kField_MOEDOCHOCPJ = 0x58u;
    static constexpr ::std::size_t kField_MJOOFPBABEA = 0x68u;
    static constexpr ::std::size_t kField_DBALOLNOLGL = 0x78u;
    static constexpr ::std::size_t kField_DPCMGDIIAKN = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F28F420u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F28EF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAEPPBHCFII_TypeDefinitionIndex = 15591u;
#pragma pack(push, 1)
class NAEPPBHCFII : public ::Il2CppObject {
public:
    ::System::String* OMKFHNLHBBB; // 0x10
    ::Il2CppArray<::RPG::GameCore::ItemConfig*>* OICGFNGNLOE; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x20
    ::System::String* OLOIFNNLKJP; // 0x28
    ::RPG::Client::TextID HGHFCLHKJNJ; // 0x30
    ::System::UInt32 AAGKEBFHLMC; // 0x40
    ::System::UInt32 PHFMCACHFIJ; // 0x44
    ::RPG::Client::TextID NMAHGFAPENI; // 0x48
    ::RPG::Client::TextID MOEDOCHOCPJ; // 0x58
    ::RPG::Client::TextID MJOOFPBABEA; // 0x68
    ::System::UInt32 DBALOLNOLGL; // 0x78
    ::System::UInt32 DPCMGDIIAKN; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F28F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEPPBHCFII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEPPBHCFII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::NAEPPBHCFII**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F28EF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::NAEPPBHCFII** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAEPPBHCFII_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::NAEPPBHCFII**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAEPPBHCFII_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAEPPBHCFII) == 0x80, "NAEPPBHCFII size mismatch");
static_assert(offsetof(NAEPPBHCFII, OMKFHNLHBBB) == 0x10, "NAEPPBHCFII.OMKFHNLHBBB offset mismatch");
static_assert(offsetof(NAEPPBHCFII, OICGFNGNLOE) == 0x18, "NAEPPBHCFII.OICGFNGNLOE offset mismatch");
static_assert(offsetof(NAEPPBHCFII, PBLPLDJKPEI) == 0x20, "NAEPPBHCFII.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(NAEPPBHCFII, OLOIFNNLKJP) == 0x28, "NAEPPBHCFII.OLOIFNNLKJP offset mismatch");
static_assert(offsetof(NAEPPBHCFII, HGHFCLHKJNJ) == 0x30, "NAEPPBHCFII.HGHFCLHKJNJ offset mismatch");
static_assert(offsetof(NAEPPBHCFII, AAGKEBFHLMC) == 0x40, "NAEPPBHCFII.AAGKEBFHLMC offset mismatch");
static_assert(offsetof(NAEPPBHCFII, PHFMCACHFIJ) == 0x44, "NAEPPBHCFII.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(NAEPPBHCFII, NMAHGFAPENI) == 0x48, "NAEPPBHCFII.NMAHGFAPENI offset mismatch");
static_assert(offsetof(NAEPPBHCFII, MOEDOCHOCPJ) == 0x58, "NAEPPBHCFII.MOEDOCHOCPJ offset mismatch");
static_assert(offsetof(NAEPPBHCFII, MJOOFPBABEA) == 0x68, "NAEPPBHCFII.MJOOFPBABEA offset mismatch");
static_assert(offsetof(NAEPPBHCFII, DBALOLNOLGL) == 0x78, "NAEPPBHCFII.DBALOLNOLGL offset mismatch");
static_assert(offsetof(NAEPPBHCFII, DPCMGDIIAKN) == 0x7C, "NAEPPBHCFII.DPCMGDIIAKN offset mismatch");
UNITYSDK_DIAG_POP
