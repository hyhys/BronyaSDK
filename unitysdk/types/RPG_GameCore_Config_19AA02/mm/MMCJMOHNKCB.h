#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MMCJMOHNKCB_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2771D0)
#define MMCJMOHNKCB_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F276B80)

namespace offsets {
struct MMCJMOHNKCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15585u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCGJNNDCIFH = 0x10u;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x18u;
    static constexpr ::std::size_t kField_DOKOMKFGOOC = 0x20u;
    static constexpr ::std::size_t kField_LCNLDGGAOBH = 0x28u;
    static constexpr ::std::size_t kField_JEHDKAKMCGC = 0x30u;
    static constexpr ::std::size_t kField_OHBMLDNKGMD = 0x38u;
    static constexpr ::std::size_t kField_MJOOFPBABEA = 0x40u;
    static constexpr ::std::size_t kField_FBOICELIKNJ = 0x50u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x60u;
    static constexpr ::std::size_t kField_PILOLAAEAHB = 0x70u;
    static constexpr ::std::size_t kField_KLOEJIMMPJM = 0x74u;
    static constexpr ::std::size_t kField_DDGDJCKKHPH = 0x78u;
    static constexpr ::std::size_t kField_GIFCDPFAKKP = 0x88u;
    static constexpr ::std::size_t kField_JJKLIJNFIBB = 0x8Cu;
    static constexpr ::std::size_t kField_PJNNPOKJEFD = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F2771D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F276B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMCJMOHNKCB_TypeDefinitionIndex = 15585u;
#pragma pack(push, 1)
class MMCJMOHNKCB : public ::Il2CppObject {
public:
    ::System::String* BCGJNNDCIFH; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* PBLPLDJKPEI; // 0x18
    ::System::String* DOKOMKFGOOC; // 0x20
    ::System::String* LCNLDGGAOBH; // 0x28
    ::Il2CppArray<::System::UInt32>* JEHDKAKMCGC; // 0x30
    ::System::String* OHBMLDNKGMD; // 0x38
    ::RPG::Client::TextID MJOOFPBABEA; // 0x40
    ::RPG::Client::TextID FBOICELIKNJ; // 0x50
    ::RPG::Client::TextID NMAHGFAPENI; // 0x60
    ::System::UInt32 PILOLAAEAHB; // 0x70
    ::System::UInt32 KLOEJIMMPJM; // 0x74
    ::RPG::Client::TextID DDGDJCKKHPH; // 0x78
    ::System::Boolean GIFCDPFAKKP; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::UInt32 JJKLIJNFIBB; // 0x8C
    ::RPG::Client::TextID PJNNPOKJEFD; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F2771D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMCJMOHNKCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMCJMOHNKCB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MMCJMOHNKCB**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F276B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MMCJMOHNKCB** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMCJMOHNKCB_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MMCJMOHNKCB**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMCJMOHNKCB_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMCJMOHNKCB) == 0xA0, "MMCJMOHNKCB size mismatch");
static_assert(offsetof(MMCJMOHNKCB, BCGJNNDCIFH) == 0x10, "MMCJMOHNKCB.BCGJNNDCIFH offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, PBLPLDJKPEI) == 0x18, "MMCJMOHNKCB.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, DOKOMKFGOOC) == 0x20, "MMCJMOHNKCB.DOKOMKFGOOC offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, LCNLDGGAOBH) == 0x28, "MMCJMOHNKCB.LCNLDGGAOBH offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, JEHDKAKMCGC) == 0x30, "MMCJMOHNKCB.JEHDKAKMCGC offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, OHBMLDNKGMD) == 0x38, "MMCJMOHNKCB.OHBMLDNKGMD offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, MJOOFPBABEA) == 0x40, "MMCJMOHNKCB.MJOOFPBABEA offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, FBOICELIKNJ) == 0x50, "MMCJMOHNKCB.FBOICELIKNJ offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, NMAHGFAPENI) == 0x60, "MMCJMOHNKCB.NMAHGFAPENI offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, PILOLAAEAHB) == 0x70, "MMCJMOHNKCB.PILOLAAEAHB offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, KLOEJIMMPJM) == 0x74, "MMCJMOHNKCB.KLOEJIMMPJM offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, DDGDJCKKHPH) == 0x78, "MMCJMOHNKCB.DDGDJCKKHPH offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, GIFCDPFAKKP) == 0x88, "MMCJMOHNKCB.GIFCDPFAKKP offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, JJKLIJNFIBB) == 0x8C, "MMCJMOHNKCB.JJKLIJNFIBB offset mismatch");
static_assert(offsetof(MMCJMOHNKCB, PJNNPOKJEFD) == 0x90, "MMCJMOHNKCB.PJNNPOKJEFD offset mismatch");
UNITYSDK_DIAG_POP
