#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_Transform__OffsetType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_Transform__RotateType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define EIPBIOGPAJK_CTOR_OFFSET UNITYSDK_OFFSET(0x16ED4020)

namespace offsets {
struct EIPBIOGPAJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59750u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JCKJGBKOAKJ = 0x10u;
    static constexpr ::std::size_t kField_OOOJMPPNKAP = 0x14u;
    static constexpr ::std::size_t kField_KFEINIHELMK = 0x18u;
    static constexpr ::std::size_t kField_JKKLJBHDLEP = 0x1Cu;
    static constexpr ::std::size_t kField_HNJDGBAPOKJ = 0x20u;
    static constexpr ::std::size_t kField_GLCJBMMCLPJ = 0x24u;
    static constexpr ::std::size_t kField_NNAPIMNLNNG = 0x28u;
    static constexpr ::std::size_t kField_BEHPKDOMNJA = 0x34u;
    static constexpr ::std::size_t kField_NICHLEAMDBP = 0x35u;
    static constexpr ::std::size_t kField_PKGAGGKHJDP = 0x38u;
    static constexpr ::std::size_t kField_LAPPELHAKBB = 0x3Cu;
    static constexpr ::std::size_t kField_BLLKDCHFBAK = 0x40u;
    static constexpr ::std::size_t kField_IFGHNAGHONK = 0x44u;
    static constexpr ::std::size_t kField_BNIBMFLIGGG = 0x48u;
    static constexpr ::std::size_t kField_NCMFHHENBFB = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16ED4020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EIPBIOGPAJK_TypeDefinitionIndex = 59750u;
#pragma pack(push, 1)
class EIPBIOGPAJK : public ::Il2CppObject {
public:
    ::System::Single JCKJGBKOAKJ; // 0x10
    ::System::Single OOOJMPPNKAP; // 0x14
    ::System::Single KFEINIHELMK; // 0x18
    ::System::Single JKKLJBHDLEP; // 0x1C
    ::RPG::Client::Effect_Transform__RotateType HNJDGBAPOKJ; // 0x20
    ::System::Single GLCJBMMCLPJ; // 0x24
    ::UnityEngine::Vector3 NNAPIMNLNNG; // 0x28
    ::System::Boolean BEHPKDOMNJA; // 0x34
    ::System::Boolean NICHLEAMDBP; // 0x35
    ::std::uint8_t _pad_0x36[0x2];
    ::RPG::Client::Effect_Transform__OffsetType PKGAGGKHJDP; // 0x38
    ::System::Single LAPPELHAKBB; // 0x3C
    ::System::Single BLLKDCHFBAK; // 0x40
    ::System::Single IFGHNAGHONK; // 0x44
    ::System::Single BNIBMFLIGGG; // 0x48
    ::System::Single NCMFHHENBFB; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16ED4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EIPBIOGPAJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EIPBIOGPAJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EIPBIOGPAJK) == 0x50, "EIPBIOGPAJK size mismatch");
static_assert(offsetof(EIPBIOGPAJK, JCKJGBKOAKJ) == 0x10, "EIPBIOGPAJK.JCKJGBKOAKJ offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, OOOJMPPNKAP) == 0x14, "EIPBIOGPAJK.OOOJMPPNKAP offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, KFEINIHELMK) == 0x18, "EIPBIOGPAJK.KFEINIHELMK offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, JKKLJBHDLEP) == 0x1C, "EIPBIOGPAJK.JKKLJBHDLEP offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, HNJDGBAPOKJ) == 0x20, "EIPBIOGPAJK.HNJDGBAPOKJ offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, GLCJBMMCLPJ) == 0x24, "EIPBIOGPAJK.GLCJBMMCLPJ offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, NNAPIMNLNNG) == 0x28, "EIPBIOGPAJK.NNAPIMNLNNG offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, BEHPKDOMNJA) == 0x34, "EIPBIOGPAJK.BEHPKDOMNJA offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, NICHLEAMDBP) == 0x35, "EIPBIOGPAJK.NICHLEAMDBP offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, PKGAGGKHJDP) == 0x38, "EIPBIOGPAJK.PKGAGGKHJDP offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, LAPPELHAKBB) == 0x3C, "EIPBIOGPAJK.LAPPELHAKBB offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, BLLKDCHFBAK) == 0x40, "EIPBIOGPAJK.BLLKDCHFBAK offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, IFGHNAGHONK) == 0x44, "EIPBIOGPAJK.IFGHNAGHONK offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, BNIBMFLIGGG) == 0x48, "EIPBIOGPAJK.BNIBMFLIGGG offset mismatch");
static_assert(offsetof(EIPBIOGPAJK, NCMFHHENBFB) == 0x4C, "EIPBIOGPAJK.NCMFHHENBFB offset mismatch");
UNITYSDK_DIAG_POP
