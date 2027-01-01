#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FEMILHDIIMK_CTOR_OFFSET UNITYSDK_OFFSET(0x171685E0)
#define FEMILHDIIMK_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x171680C0)
#define FEMILHDIIMK_LDKDAFLNOEN_OFFSET UNITYSDK_OFFSET(0x17168230)

namespace offsets {
struct FEMILHDIIMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58331u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FBECMAAAHJE = 0x10u;
    static constexpr ::std::size_t kField_KJPPBEKDOMN = 0x18u;
    static constexpr ::std::size_t kField_CJIJKBGAGBA = 0x20u;
    static constexpr ::std::size_t kField_GDMICDKOCMH = 0x28u;
    static constexpr ::std::size_t kField_DKJIEFPGIGF = 0x30u;
    static constexpr ::std::size_t kField_ALOKKLDHFPI = 0x38u;
    static constexpr ::std::size_t kField_GNFJDFDKKBA = 0x40u;
    static constexpr ::std::size_t kField_BMBILOEBCPC = 0x48u;
    static constexpr ::std::size_t kField_PEBMKAJDLAJ = 0x50u;
    static constexpr ::std::size_t kField_IJFABFHGCHC = 0x54u;
    static constexpr ::std::size_t kField_BDMDANPOFHM = 0x58u;
    static constexpr ::std::size_t kField_GCIAPAHFCGO = 0x5Cu;
    static constexpr ::std::size_t kField_ECKFNLIMMIM = 0x60u;
    static constexpr ::std::size_t kField_DMLOLBDDIAL = 0x68u;
    static constexpr ::std::size_t kField_OENOGKMDPOJ = 0x6Cu;
    static constexpr ::std::size_t kField_FJPHAONHMDF = 0x70u;
    static constexpr ::std::size_t kField_KFDELPNOIAB = 0x78u;
    static constexpr ::std::size_t kField_NLMELFDOHHI = 0x7Cu;
    static constexpr ::std::size_t kField_MELEOGKFOGH = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171685E0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x171680C0u;
    static constexpr ::std::uintptr_t kRva_LDKDAFLNOEN = 0x17168230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FEMILHDIIMK_TypeDefinitionIndex = 58331u;
#pragma pack(push, 1)
class FEMILHDIIMK : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* FBECMAAAHJE; // 0x10
    ::Il2CppList<::System::UInt32>* KJPPBEKDOMN; // 0x18
    ::Il2CppList<::System::UInt32>* CJIJKBGAGBA; // 0x20
    ::Il2CppList<::System::UInt32>* GDMICDKOCMH; // 0x28
    ::Il2CppList<::System::UInt32>* DKJIEFPGIGF; // 0x30
    ::Il2CppList<::ELFJOFJPMJO*>* ALOKKLDHFPI; // 0x38
    ::System::UInt32 GNFJDFDKKBA; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::Double BMBILOEBCPC; // 0x48
    ::System::UInt32 PEBMKAJDLAJ; // 0x50
    ::System::UInt32 IJFABFHGCHC; // 0x54
    ::System::UInt32 BDMDANPOFHM; // 0x58
    ::System::UInt32 GCIAPAHFCGO; // 0x5C
    ::System::Double ECKFNLIMMIM; // 0x60
    ::System::UInt32 DMLOLBDDIAL; // 0x68
    ::System::UInt32 OENOGKMDPOJ; // 0x6C
    ::System::Double FJPHAONHMDF; // 0x70
    ::System::UInt32 KFDELPNOIAB; // 0x78
    ::System::UInt32 NLMELFDOHHI; // 0x7C
    ::System::Double MELEOGKFOGH; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171685E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMILHDIIMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMILHDIIMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x171680C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMILHDIIMK_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMILHDIIMK_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDKDAFLNOEN = ::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*);
    struct Hook_LDKDAFLNOEN { static constexpr ::std::uintptr_t rva = 0x17168230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDKDAFLNOEN"; using Fn = Fn_LDKDAFLNOEN; };
    ::System::Void LDKDAFLNOEN(::OOCCBMLAELL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FEMILHDIIMK_LDKDAFLNOEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OOCCBMLAELL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FEMILHDIIMK_LDKDAFLNOEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FEMILHDIIMK) == 0x88, "FEMILHDIIMK size mismatch");
static_assert(offsetof(FEMILHDIIMK, FBECMAAAHJE) == 0x10, "FEMILHDIIMK.FBECMAAAHJE offset mismatch");
static_assert(offsetof(FEMILHDIIMK, KJPPBEKDOMN) == 0x18, "FEMILHDIIMK.KJPPBEKDOMN offset mismatch");
static_assert(offsetof(FEMILHDIIMK, CJIJKBGAGBA) == 0x20, "FEMILHDIIMK.CJIJKBGAGBA offset mismatch");
static_assert(offsetof(FEMILHDIIMK, GDMICDKOCMH) == 0x28, "FEMILHDIIMK.GDMICDKOCMH offset mismatch");
static_assert(offsetof(FEMILHDIIMK, DKJIEFPGIGF) == 0x30, "FEMILHDIIMK.DKJIEFPGIGF offset mismatch");
static_assert(offsetof(FEMILHDIIMK, ALOKKLDHFPI) == 0x38, "FEMILHDIIMK.ALOKKLDHFPI offset mismatch");
static_assert(offsetof(FEMILHDIIMK, GNFJDFDKKBA) == 0x40, "FEMILHDIIMK.GNFJDFDKKBA offset mismatch");
static_assert(offsetof(FEMILHDIIMK, BMBILOEBCPC) == 0x48, "FEMILHDIIMK.BMBILOEBCPC offset mismatch");
static_assert(offsetof(FEMILHDIIMK, PEBMKAJDLAJ) == 0x50, "FEMILHDIIMK.PEBMKAJDLAJ offset mismatch");
static_assert(offsetof(FEMILHDIIMK, IJFABFHGCHC) == 0x54, "FEMILHDIIMK.IJFABFHGCHC offset mismatch");
static_assert(offsetof(FEMILHDIIMK, BDMDANPOFHM) == 0x58, "FEMILHDIIMK.BDMDANPOFHM offset mismatch");
static_assert(offsetof(FEMILHDIIMK, GCIAPAHFCGO) == 0x5C, "FEMILHDIIMK.GCIAPAHFCGO offset mismatch");
static_assert(offsetof(FEMILHDIIMK, ECKFNLIMMIM) == 0x60, "FEMILHDIIMK.ECKFNLIMMIM offset mismatch");
static_assert(offsetof(FEMILHDIIMK, DMLOLBDDIAL) == 0x68, "FEMILHDIIMK.DMLOLBDDIAL offset mismatch");
static_assert(offsetof(FEMILHDIIMK, OENOGKMDPOJ) == 0x6C, "FEMILHDIIMK.OENOGKMDPOJ offset mismatch");
static_assert(offsetof(FEMILHDIIMK, FJPHAONHMDF) == 0x70, "FEMILHDIIMK.FJPHAONHMDF offset mismatch");
static_assert(offsetof(FEMILHDIIMK, KFDELPNOIAB) == 0x78, "FEMILHDIIMK.KFDELPNOIAB offset mismatch");
static_assert(offsetof(FEMILHDIIMK, NLMELFDOHHI) == 0x7C, "FEMILHDIIMK.NLMELFDOHHI offset mismatch");
static_assert(offsetof(FEMILHDIIMK, MELEOGKFOGH) == 0x80, "FEMILHDIIMK.MELEOGKFOGH offset mismatch");
UNITYSDK_DIAG_POP
