#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GFCOHGKHIPJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E600630)
#define GFCOHGKHIPJ_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0x1E600520)

namespace offsets {
struct GFCOHGKHIPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37788u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PNDBGJPGCNL = 0x10u;
    static constexpr ::std::size_t kField_LBGJHODBAEA = 0x18u;
    static constexpr ::std::size_t kField_JKHBJAPNMKD = 0x20u;
    static constexpr ::std::size_t kField_EFJBKFLJMOO = 0x21u;
    static constexpr ::std::size_t kField_NAFLDNEKPEA = 0x22u;
    static constexpr ::std::size_t kField_DJBODDHJOLG = 0x23u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E600630u;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0x1E600520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFCOHGKHIPJ_TypeDefinitionIndex = 37788u;
#pragma pack(push, 1)
class GFCOHGKHIPJ : public ::Il2CppObject {
public:
    ::AEAGFGMOICG* PNDBGJPGCNL; // 0x10
    ::EDNNEIEIDJP* LBGJHODBAEA; // 0x18
    ::System::Boolean JKHBJAPNMKD; // 0x20
    ::System::Boolean EFJBKFLJMOO; // 0x21
    ::System::Boolean NAFLDNEKPEA; // 0x22
    ::System::Boolean DJBODDHJOLG; // 0x23
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E600630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCOHGKHIPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCOHGKHIPJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::GFCOHGKHIPJ*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0x1E600520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::GFCOHGKHIPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFCOHGKHIPJ_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GFCOHGKHIPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFCOHGKHIPJ_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFCOHGKHIPJ) == 0x28, "GFCOHGKHIPJ size mismatch");
static_assert(offsetof(GFCOHGKHIPJ, PNDBGJPGCNL) == 0x10, "GFCOHGKHIPJ.PNDBGJPGCNL offset mismatch");
static_assert(offsetof(GFCOHGKHIPJ, LBGJHODBAEA) == 0x18, "GFCOHGKHIPJ.LBGJHODBAEA offset mismatch");
static_assert(offsetof(GFCOHGKHIPJ, JKHBJAPNMKD) == 0x20, "GFCOHGKHIPJ.JKHBJAPNMKD offset mismatch");
static_assert(offsetof(GFCOHGKHIPJ, EFJBKFLJMOO) == 0x21, "GFCOHGKHIPJ.EFJBKFLJMOO offset mismatch");
static_assert(offsetof(GFCOHGKHIPJ, NAFLDNEKPEA) == 0x22, "GFCOHGKHIPJ.NAFLDNEKPEA offset mismatch");
static_assert(offsetof(GFCOHGKHIPJ, DJBODDHJOLG) == 0x23, "GFCOHGKHIPJ.DJBODDHJOLG offset mismatch");
UNITYSDK_DIAG_POP
