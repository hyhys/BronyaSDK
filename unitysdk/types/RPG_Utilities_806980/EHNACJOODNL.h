#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EHNACJOODNL_CTOR_OFFSET UNITYSDK_OFFSET(0x20D86800)
#define EHNACJOODNL_BJGAMICBIGO_OFFSET UNITYSDK_OFFSET(0x20D86860)
#define EHNACJOODNL_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x20D868A0)
#define EHNACJOODNL_CLBEKEJDGFO_OFFSET UNITYSDK_OFFSET(0x20D868F0)
#define EHNACJOODNL_OECOILPECAM_OFFSET UNITYSDK_OFFSET(0x20D86970)
#define EHNACJOODNL_DIGIGCEOGGH_OFFSET UNITYSDK_OFFSET(0x20D86A10)
#define EHNACJOODNL_PLDEMOHNMOK_OFFSET UNITYSDK_OFFSET(0x20D86A90)
#define EHNACJOODNL_EKHEENOHLHM_OFFSET UNITYSDK_OFFSET(0x20D86B10)

namespace offsets {
struct EHNACJOODNL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36874u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGNGFHLEMEM = 0x10u;
    static constexpr ::std::size_t kField_KLEKILLGJLG = 0x18u;
    static constexpr ::std::size_t kField_PJHFHDNHDJA = 0x20u;
    static constexpr ::std::size_t kField_INPHNCOEINC = 0x28u;
    static constexpr ::std::size_t kField_OIDONAGKCFD = 0x2Cu;
    static constexpr ::std::size_t kField_KGMAHIMHHBP = 0x30u;
    static constexpr ::std::size_t kField_CLDFBADCDKD = 0x34u;
    static constexpr ::std::size_t kField_NLCHAIJHGAM = 0x38u;
    static constexpr ::std::size_t kField_JAMGIFLMHFL = 0x3Cu;
    static constexpr ::std::size_t kField_CLFIFBNGKPM = 0x3Du;
    static constexpr ::std::size_t kField_DJBGBMNBJBH = 0x3Eu;
    static constexpr ::std::size_t kField_DKOCFFIDAMH = 0x40u;
    static constexpr ::std::size_t kField_HJKKPLJLKAN = 0x44u;
    static constexpr ::std::size_t kField_EPHLCPMOHIB = 0x48u;
    static constexpr ::std::size_t kField_IGEAAOPNDND = 0x4Cu;
    static constexpr ::std::size_t kField_JPPFKAMLNCC = 0x50u;
    static constexpr ::std::size_t kField_BMEMICDIGJF = 0x54u;
    static constexpr ::std::size_t kField_OPPLMNELDOB = 0x58u;
    static constexpr ::std::size_t kField_DDKDADDGCGH = 0x5Cu;
    static constexpr ::std::size_t kField_ILDHIFGAKCP = 0x60u;
    static constexpr ::std::size_t kField_KDAHFBOGLJB = 0x64u;
    static constexpr ::std::size_t kField_HAPLNFDOGFA = 0x68u;
    static constexpr ::std::size_t kField_MFLEDKKEOKC = 0x6Cu;
    static constexpr ::std::size_t kField_IHEMNBFKDPL = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D86800u;
    static constexpr ::std::uintptr_t kRva_BJGAMICBIGO = 0x20D86860u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x20D868A0u;
    static constexpr ::std::uintptr_t kRva_CLBEKEJDGFO = 0x20D868F0u;
    static constexpr ::std::uintptr_t kRva_OECOILPECAM = 0x20D86970u;
    static constexpr ::std::uintptr_t kRva_DIGIGCEOGGH = 0x20D86A10u;
    static constexpr ::std::uintptr_t kRva_PLDEMOHNMOK = 0x20D86A90u;
    static constexpr ::std::uintptr_t kRva_EKHEENOHLHM = 0x20D86B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHNACJOODNL_TypeDefinitionIndex = 36874u;
#pragma pack(push, 1)
class EHNACJOODNL : public ::Il2CppObject {
public:
    ::System::String* FGNGFHLEMEM; // 0x10
    ::System::String* KLEKILLGJLG; // 0x18
    ::System::String* PJHFHDNHDJA; // 0x20
    ::System::UInt32 INPHNCOEINC; // 0x28
    ::System::UInt32 OIDONAGKCFD; // 0x2C
    ::System::UInt32 KGMAHIMHHBP; // 0x30
    ::System::UInt32 CLDFBADCDKD; // 0x34
    ::System::UInt32 NLCHAIJHGAM; // 0x38
    ::System::Boolean JAMGIFLMHFL; // 0x3C
    ::System::Boolean CLFIFBNGKPM; // 0x3D
    ::System::Boolean DJBGBMNBJBH; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::UInt32 DKOCFFIDAMH; // 0x40
    ::System::UInt32 HJKKPLJLKAN; // 0x44
    ::System::UInt32 EPHLCPMOHIB; // 0x48
    ::System::UInt32 IGEAAOPNDND; // 0x4C
    ::System::UInt32 JPPFKAMLNCC; // 0x50
    ::System::UInt32 BMEMICDIGJF; // 0x54
    ::System::UInt32 OPPLMNELDOB; // 0x58
    ::System::UInt32 DDKDADDGCGH; // 0x5C
    ::System::UInt32 ILDHIFGAKCP; // 0x60
    ::System::UInt32 KDAHFBOGLJB; // 0x64
    ::System::UInt32 HAPLNFDOGFA; // 0x68
    ::System::UInt32 MFLEDKKEOKC; // 0x6C
    ::System::UInt32 IHEMNBFKDPL; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D86800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNACJOODNL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNACJOODNL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJGAMICBIGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJGAMICBIGO { static constexpr ::std::uintptr_t rva = 0x20D86860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJGAMICBIGO"; using Fn = Fn_BJGAMICBIGO; };
    ::System::Void BJGAMICBIGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNACJOODNL_BJGAMICBIGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNACJOODNL_BJGAMICBIGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x20D868A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNACJOODNL_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNACJOODNL_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLBEKEJDGFO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CLBEKEJDGFO { static constexpr ::std::uintptr_t rva = 0x20D868F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLBEKEJDGFO"; using Fn = Fn_CLBEKEJDGFO; };
    ::System::Boolean CLBEKEJDGFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNACJOODNL_CLBEKEJDGFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNACJOODNL_CLBEKEJDGFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OECOILPECAM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OECOILPECAM { static constexpr ::std::uintptr_t rva = 0x20D86970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECOILPECAM"; using Fn = Fn_OECOILPECAM; };
    ::System::Boolean OECOILPECAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNACJOODNL_OECOILPECAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNACJOODNL_OECOILPECAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DIGIGCEOGGH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_DIGIGCEOGGH { static constexpr ::std::uintptr_t rva = 0x20D86A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIGIGCEOGGH"; using Fn = Fn_DIGIGCEOGGH; };
    ::System::Boolean DIGIGCEOGGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNACJOODNL_DIGIGCEOGGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNACJOODNL_DIGIGCEOGGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PLDEMOHNMOK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PLDEMOHNMOK { static constexpr ::std::uintptr_t rva = 0x20D86A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PLDEMOHNMOK"; using Fn = Fn_PLDEMOHNMOK; };
    ::System::Boolean PLDEMOHNMOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNACJOODNL_PLDEMOHNMOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNACJOODNL_PLDEMOHNMOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EKHEENOHLHM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EKHEENOHLHM { static constexpr ::std::uintptr_t rva = 0x20D86B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKHEENOHLHM"; using Fn = Fn_EKHEENOHLHM; };
    ::System::Boolean EKHEENOHLHM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EHNACJOODNL_EKHEENOHLHM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EHNACJOODNL_EKHEENOHLHM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHNACJOODNL) == 0x78, "EHNACJOODNL size mismatch");
static_assert(offsetof(EHNACJOODNL, FGNGFHLEMEM) == 0x10, "EHNACJOODNL.FGNGFHLEMEM offset mismatch");
static_assert(offsetof(EHNACJOODNL, KLEKILLGJLG) == 0x18, "EHNACJOODNL.KLEKILLGJLG offset mismatch");
static_assert(offsetof(EHNACJOODNL, PJHFHDNHDJA) == 0x20, "EHNACJOODNL.PJHFHDNHDJA offset mismatch");
static_assert(offsetof(EHNACJOODNL, INPHNCOEINC) == 0x28, "EHNACJOODNL.INPHNCOEINC offset mismatch");
static_assert(offsetof(EHNACJOODNL, OIDONAGKCFD) == 0x2C, "EHNACJOODNL.OIDONAGKCFD offset mismatch");
static_assert(offsetof(EHNACJOODNL, KGMAHIMHHBP) == 0x30, "EHNACJOODNL.KGMAHIMHHBP offset mismatch");
static_assert(offsetof(EHNACJOODNL, CLDFBADCDKD) == 0x34, "EHNACJOODNL.CLDFBADCDKD offset mismatch");
static_assert(offsetof(EHNACJOODNL, NLCHAIJHGAM) == 0x38, "EHNACJOODNL.NLCHAIJHGAM offset mismatch");
static_assert(offsetof(EHNACJOODNL, JAMGIFLMHFL) == 0x3C, "EHNACJOODNL.JAMGIFLMHFL offset mismatch");
static_assert(offsetof(EHNACJOODNL, CLFIFBNGKPM) == 0x3D, "EHNACJOODNL.CLFIFBNGKPM offset mismatch");
static_assert(offsetof(EHNACJOODNL, DJBGBMNBJBH) == 0x3E, "EHNACJOODNL.DJBGBMNBJBH offset mismatch");
static_assert(offsetof(EHNACJOODNL, DKOCFFIDAMH) == 0x40, "EHNACJOODNL.DKOCFFIDAMH offset mismatch");
static_assert(offsetof(EHNACJOODNL, HJKKPLJLKAN) == 0x44, "EHNACJOODNL.HJKKPLJLKAN offset mismatch");
static_assert(offsetof(EHNACJOODNL, EPHLCPMOHIB) == 0x48, "EHNACJOODNL.EPHLCPMOHIB offset mismatch");
static_assert(offsetof(EHNACJOODNL, IGEAAOPNDND) == 0x4C, "EHNACJOODNL.IGEAAOPNDND offset mismatch");
static_assert(offsetof(EHNACJOODNL, JPPFKAMLNCC) == 0x50, "EHNACJOODNL.JPPFKAMLNCC offset mismatch");
static_assert(offsetof(EHNACJOODNL, BMEMICDIGJF) == 0x54, "EHNACJOODNL.BMEMICDIGJF offset mismatch");
static_assert(offsetof(EHNACJOODNL, OPPLMNELDOB) == 0x58, "EHNACJOODNL.OPPLMNELDOB offset mismatch");
static_assert(offsetof(EHNACJOODNL, DDKDADDGCGH) == 0x5C, "EHNACJOODNL.DDKDADDGCGH offset mismatch");
static_assert(offsetof(EHNACJOODNL, ILDHIFGAKCP) == 0x60, "EHNACJOODNL.ILDHIFGAKCP offset mismatch");
static_assert(offsetof(EHNACJOODNL, KDAHFBOGLJB) == 0x64, "EHNACJOODNL.KDAHFBOGLJB offset mismatch");
static_assert(offsetof(EHNACJOODNL, HAPLNFDOGFA) == 0x68, "EHNACJOODNL.HAPLNFDOGFA offset mismatch");
static_assert(offsetof(EHNACJOODNL, MFLEDKKEOKC) == 0x6C, "EHNACJOODNL.MFLEDKKEOKC offset mismatch");
static_assert(offsetof(EHNACJOODNL, IHEMNBFKDPL) == 0x70, "EHNACJOODNL.IHEMNBFKDPL offset mismatch");
UNITYSDK_DIAG_POP
