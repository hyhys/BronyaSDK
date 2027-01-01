#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define MMLNKGHJCJK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E93FDA0)

namespace offsets {
struct MMLNKGHJCJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43976u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KOJFHFAKKFO = 0x10u;
    static constexpr ::std::size_t kField_KPCKFMICDED = 0x14u;
    static constexpr ::std::size_t kField_CFGBLAGHJKP = 0x18u;
    static constexpr ::std::size_t kField_IACOMELOOFP = 0x1Cu;
    static constexpr ::std::size_t kField_JBCFPAEELBL = 0x20u;
    static constexpr ::std::size_t kField_FJBPOFJPFNP = 0x24u;
    static constexpr ::std::size_t kField_NKDECDGECFL = 0x30u;
    static constexpr ::std::size_t kField_KLDJPNDKLMI = 0x3Cu;
    static constexpr ::std::size_t kField_GCJMFBKLGHI = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E93FDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMLNKGHJCJK_TypeDefinitionIndex = 43976u;
#pragma pack(push, 1)
class MMLNKGHJCJK : public ::Il2CppObject {
public:
    ::System::Int32 KOJFHFAKKFO; // 0x10
    ::System::Single KPCKFMICDED; // 0x14
    ::System::Single CFGBLAGHJKP; // 0x18
    ::System::Single IACOMELOOFP; // 0x1C
    ::System::Single JBCFPAEELBL; // 0x20
    ::RPG::MVector3 FJBPOFJPFNP; // 0x24
    ::RPG::MVector3 NKDECDGECFL; // 0x30
    ::RPG::MVector3 KLDJPNDKLMI; // 0x3C
    ::System::Single GCJMFBKLGHI; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E93FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MMLNKGHJCJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MMLNKGHJCJK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMLNKGHJCJK) == 0x50, "MMLNKGHJCJK size mismatch");
static_assert(offsetof(MMLNKGHJCJK, KOJFHFAKKFO) == 0x10, "MMLNKGHJCJK.KOJFHFAKKFO offset mismatch");
static_assert(offsetof(MMLNKGHJCJK, KPCKFMICDED) == 0x14, "MMLNKGHJCJK.KPCKFMICDED offset mismatch");
static_assert(offsetof(MMLNKGHJCJK, CFGBLAGHJKP) == 0x18, "MMLNKGHJCJK.CFGBLAGHJKP offset mismatch");
static_assert(offsetof(MMLNKGHJCJK, IACOMELOOFP) == 0x1C, "MMLNKGHJCJK.IACOMELOOFP offset mismatch");
static_assert(offsetof(MMLNKGHJCJK, JBCFPAEELBL) == 0x20, "MMLNKGHJCJK.JBCFPAEELBL offset mismatch");
static_assert(offsetof(MMLNKGHJCJK, FJBPOFJPFNP) == 0x24, "MMLNKGHJCJK.FJBPOFJPFNP offset mismatch");
static_assert(offsetof(MMLNKGHJCJK, NKDECDGECFL) == 0x30, "MMLNKGHJCJK.NKDECDGECFL offset mismatch");
static_assert(offsetof(MMLNKGHJCJK, KLDJPNDKLMI) == 0x3C, "MMLNKGHJCJK.KLDJPNDKLMI offset mismatch");
static_assert(offsetof(MMLNKGHJCJK, GCJMFBKLGHI) == 0x48, "MMLNKGHJCJK.GCJMFBKLGHI offset mismatch");
UNITYSDK_DIAG_POP
