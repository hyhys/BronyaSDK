#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJIACBNKCCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88A650)

namespace offsets {
struct BJIACBNKCCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44562u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLIFDJHPHLP = 0x10u;
    static constexpr ::std::size_t kField_LFFLDCAICMJ = 0x18u;
    static constexpr ::std::size_t kField_BMPGDKIMCGE = 0x20u;
    static constexpr ::std::size_t kField_IGLNFOCGMFK = 0x24u;
    static constexpr ::std::size_t kField_OJDCAPDHOIL = 0x28u;
    static constexpr ::std::size_t kField_JJGOEDKMFPH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88A650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJIACBNKCCJ_TypeDefinitionIndex = 44562u;
#pragma pack(push, 1)
class BJIACBNKCCJ : public ::Il2CppObject {
public:
    ::BansheeGz::BGSpline::Curve::ICustomBGCurve* NLIFDJHPHLP; // 0x10
    ::Il2CppArray<::DJLCLLNALGA*>* LFFLDCAICMJ; // 0x18
    ::System::Single BMPGDKIMCGE; // 0x20
    ::System::Boolean IGLNFOCGMFK; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::System::Single OJDCAPDHOIL; // 0x28
    ::System::Single JJGOEDKMFPH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88A650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJIACBNKCCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJIACBNKCCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJIACBNKCCJ) == 0x30, "BJIACBNKCCJ size mismatch");
static_assert(offsetof(BJIACBNKCCJ, NLIFDJHPHLP) == 0x10, "BJIACBNKCCJ.NLIFDJHPHLP offset mismatch");
static_assert(offsetof(BJIACBNKCCJ, LFFLDCAICMJ) == 0x18, "BJIACBNKCCJ.LFFLDCAICMJ offset mismatch");
static_assert(offsetof(BJIACBNKCCJ, BMPGDKIMCGE) == 0x20, "BJIACBNKCCJ.BMPGDKIMCGE offset mismatch");
static_assert(offsetof(BJIACBNKCCJ, IGLNFOCGMFK) == 0x24, "BJIACBNKCCJ.IGLNFOCGMFK offset mismatch");
static_assert(offsetof(BJIACBNKCCJ, OJDCAPDHOIL) == 0x28, "BJIACBNKCCJ.OJDCAPDHOIL offset mismatch");
static_assert(offsetof(BJIACBNKCCJ, JJGOEDKMFPH) == 0x2C, "BJIACBNKCCJ.JJGOEDKMFPH offset mismatch");
UNITYSDK_DIAG_POP
