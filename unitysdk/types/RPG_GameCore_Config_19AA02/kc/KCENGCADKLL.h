#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCENGCADKLL_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0E2680)
#define KCENGCADKLL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0E23F0)

namespace offsets {
struct KCENGCADKLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11921u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MMNICKEOGNN = 0x10u;
    static constexpr ::std::size_t kField_JMCDCEGBJNJ = 0x18u;
    static constexpr ::std::size_t kField_JHGNLBADBAE = 0x20u;
    static constexpr ::std::size_t kField_BDJIGCAEKBE = 0x28u;
    static constexpr ::std::size_t kField_BKABFEJOAKM = 0x30u;
    static constexpr ::std::size_t kField_NHLFOCNBABI = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F0E2680u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F0E23F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCENGCADKLL_TypeDefinitionIndex = 11921u;
#pragma pack(push, 1)
class KCENGCADKLL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* MMNICKEOGNN; // 0x10
    ::Il2CppArray<::System::UInt32>* JMCDCEGBJNJ; // 0x18
    ::Il2CppArray<::System::UInt32>* JHGNLBADBAE; // 0x20
    ::Il2CppArray<::System::UInt32>* BDJIGCAEKBE; // 0x28
    ::Il2CppArray<::System::UInt32>* BKABFEJOAKM; // 0x30
    ::System::UInt32 NHLFOCNBABI; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F0E2680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCENGCADKLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCENGCADKLL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::KCENGCADKLL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F0E23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KCENGCADKLL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCENGCADKLL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::KCENGCADKLL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCENGCADKLL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCENGCADKLL) == 0x40, "KCENGCADKLL size mismatch");
static_assert(offsetof(KCENGCADKLL, MMNICKEOGNN) == 0x10, "KCENGCADKLL.MMNICKEOGNN offset mismatch");
static_assert(offsetof(KCENGCADKLL, JMCDCEGBJNJ) == 0x18, "KCENGCADKLL.JMCDCEGBJNJ offset mismatch");
static_assert(offsetof(KCENGCADKLL, JHGNLBADBAE) == 0x20, "KCENGCADKLL.JHGNLBADBAE offset mismatch");
static_assert(offsetof(KCENGCADKLL, BDJIGCAEKBE) == 0x28, "KCENGCADKLL.BDJIGCAEKBE offset mismatch");
static_assert(offsetof(KCENGCADKLL, BKABFEJOAKM) == 0x30, "KCENGCADKLL.BKABFEJOAKM offset mismatch");
static_assert(offsetof(KCENGCADKLL, NHLFOCNBABI) == 0x38, "KCENGCADKLL.NHLFOCNBABI offset mismatch");
UNITYSDK_DIAG_POP
