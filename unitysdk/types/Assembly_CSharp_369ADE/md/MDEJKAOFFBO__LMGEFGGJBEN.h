#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MDEJKAOFFBO_LMGEFGGJBEN_CTOR_OFFSET UNITYSDK_OFFSET(0xC8D31B0)
#define MDEJKAOFFBO_LMGEFGGJBEN_ODINOMPCBCC_OFFSET UNITYSDK_OFFSET(0xC8D3AC0)
#define MDEJKAOFFBO_LMGEFGGJBEN_ELCIEFMELFL_OFFSET UNITYSDK_OFFSET(0xC8D3B60)
#define MDEJKAOFFBO_LMGEFGGJBEN_HNKIKMOAPJC_OFFSET UNITYSDK_OFFSET(0xC8D3C60)

namespace offsets {
struct MDEJKAOFFBO__LMGEFGGJBEN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81462u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_JAHJGGCIFMH = 0x18u;
    static constexpr ::std::size_t kField_EFCOEOGMHPO = 0x20u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x28u;
    static constexpr ::std::size_t kField_HOMJBACGGJB = 0x30u;
    static constexpr ::std::size_t kField_BPALDGBLHPH = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8D31B0u;
    static constexpr ::std::uintptr_t kRva_ODINOMPCBCC = 0xC8D3AC0u;
    static constexpr ::std::uintptr_t kRva_ELCIEFMELFL = 0xC8D3B60u;
    static constexpr ::std::uintptr_t kRva_HNKIKMOAPJC = 0xC8D3C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDEJKAOFFBO__LMGEFGGJBEN_TypeDefinitionIndex = 81462u;
#pragma pack(push, 1)
class MDEJKAOFFBO__LMGEFGGJBEN : public ::Il2CppObject {
public:
    ::MDEJKAOFFBO* CFKHNPGEAJA; // 0x10
    ::Il2CppList<::GDCBKFDNOCL*>* JAHJGGCIFMH; // 0x18
    ::EAGPPDDBBIM* EFCOEOGMHPO; // 0x20
    ::HLJNBBHKKMI* PDENFEFCAGN; // 0x28
    ::FKFGNAHIOPO* HOMJBACGGJB; // 0x30
    ::NOEOAMBCKHB* BPALDGBLHPH; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MDEJKAOFFBO*, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*, ::FKFGNAHIOPO*, ::NOEOAMBCKHB*, ::Il2CppList<::GDCBKFDNOCL*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8D31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MDEJKAOFFBO* a1, ::HLJNBBHKKMI* a2, ::EAGPPDDBBIM* a3, ::FKFGNAHIOPO* a4, ::NOEOAMBCKHB* a5, ::Il2CppList<::GDCBKFDNOCL*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_LMGEFGGJBEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MDEJKAOFFBO*, ::HLJNBBHKKMI*, ::EAGPPDDBBIM*, ::FKFGNAHIOPO*, ::NOEOAMBCKHB*, ::Il2CppList<::GDCBKFDNOCL*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_LMGEFGGJBEN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ODINOMPCBCC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ODINOMPCBCC { static constexpr ::std::uintptr_t rva = 0xC8D3AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODINOMPCBCC"; using Fn = Fn_ODINOMPCBCC; };
    ::System::Void ODINOMPCBCC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_LMGEFGGJBEN_ODINOMPCBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_LMGEFGGJBEN_ODINOMPCBCC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ELCIEFMELFL = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ELCIEFMELFL { static constexpr ::std::uintptr_t rva = 0xC8D3B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCIEFMELFL"; using Fn = Fn_ELCIEFMELFL; };
    ::System::Void ELCIEFMELFL(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_LMGEFGGJBEN_ELCIEFMELFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_LMGEFGGJBEN_ELCIEFMELFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HNKIKMOAPJC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HNKIKMOAPJC { static constexpr ::std::uintptr_t rva = 0xC8D3C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNKIKMOAPJC"; using Fn = Fn_HNKIKMOAPJC; };
    ::System::Void HNKIKMOAPJC(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDEJKAOFFBO_LMGEFGGJBEN_HNKIKMOAPJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDEJKAOFFBO_LMGEFGGJBEN_HNKIKMOAPJC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDEJKAOFFBO__LMGEFGGJBEN) == 0x40, "MDEJKAOFFBO__LMGEFGGJBEN size mismatch");
static_assert(offsetof(MDEJKAOFFBO__LMGEFGGJBEN, CFKHNPGEAJA) == 0x10, "MDEJKAOFFBO__LMGEFGGJBEN.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__LMGEFGGJBEN, JAHJGGCIFMH) == 0x18, "MDEJKAOFFBO__LMGEFGGJBEN.JAHJGGCIFMH offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__LMGEFGGJBEN, EFCOEOGMHPO) == 0x20, "MDEJKAOFFBO__LMGEFGGJBEN.EFCOEOGMHPO offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__LMGEFGGJBEN, PDENFEFCAGN) == 0x28, "MDEJKAOFFBO__LMGEFGGJBEN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__LMGEFGGJBEN, HOMJBACGGJB) == 0x30, "MDEJKAOFFBO__LMGEFGGJBEN.HOMJBACGGJB offset mismatch");
static_assert(offsetof(MDEJKAOFFBO__LMGEFGGJBEN, BPALDGBLHPH) == 0x38, "MDEJKAOFFBO__LMGEFGGJBEN.BPALDGBLHPH offset mismatch");
UNITYSDK_DIAG_POP
