#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define DKEKDFJALPH_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5B70F0)
#define DKEKDFJALPH_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E5B7100)
#define DKEKDFJALPH_IDLJNIIMELC_OFFSET UNITYSDK_OFFSET(0x1E5B7530)
#define DKEKDFJALPH_MHHIGNCFNOM_OFFSET UNITYSDK_OFFSET(0x1E5B75D0)
#define DKEKDFJALPH_ANJGPHHGKCD_OFFSET UNITYSDK_OFFSET(0x1E5B9590)
#define DKEKDFJALPH_BCJMKABPDNA_OFFSET UNITYSDK_OFFSET(0x1E5B8030)
#define DKEKDFJALPH_KCBKDDOOIHH_OFFSET UNITYSDK_OFFSET(0x1E5B9750)
#define DKEKDFJALPH_DDCCGELAKEB_OFFSET UNITYSDK_OFFSET(0x1E5B9D90)
#define DKEKDFJALPH_IBOIDLEHCCL_OFFSET UNITYSDK_OFFSET(0x1E5B9F40)
#define DKEKDFJALPH_BJFIHDNLFDI_OFFSET UNITYSDK_OFFSET(0x1E5B8720)

namespace offsets {
struct DKEKDFJALPH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39034u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5B70F0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E5B7100u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_IDLJNIIMELC = 0x1E5B7530u;
    static constexpr ::std::uintptr_t kRva_MHHIGNCFNOM = 0x1E5B75D0u;
    static constexpr ::std::uintptr_t kRva_ANJGPHHGKCD = 0x1E5B9590u;
    static constexpr ::std::uintptr_t kRva_BCJMKABPDNA = 0x1E5B8030u;
    static constexpr ::std::uintptr_t kRva_KCBKDDOOIHH = 0x1E5B9750u;
    static constexpr ::std::uintptr_t kRva_DDCCGELAKEB = 0x1E5B9D90u;
    static constexpr ::std::uintptr_t kRva_IBOIDLEHCCL = 0x1E5B9F40u;
    static constexpr ::std::uintptr_t kRva_BJFIHDNLFDI = 0x1E5B8720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DKEKDFJALPH_TypeDefinitionIndex = 39034u;
#pragma pack(push, 1)
class DKEKDFJALPH : public ::Il2CppObject {
public:
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
    ::GMIFBFGDGJK* EEFMDEHLLFI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5B70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GMIFBFGDGJK* a1, ::PBGNKMMDBGD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GMIFBFGDGJK*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E5B7100u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IDLJNIIMELC = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_IDLJNIIMELC { static constexpr ::std::uintptr_t rva = 0x1E5B7530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDLJNIIMELC"; using Fn = Fn_IDLJNIIMELC; };
    ::System::Void IDLJNIIMELC(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_IDLJNIIMELC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_IDLJNIIMELC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MHHIGNCFNOM = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_MHHIGNCFNOM { static constexpr ::std::uintptr_t rva = 0x1E5B75D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHHIGNCFNOM"; using Fn = Fn_MHHIGNCFNOM; };
    ::System::Void MHHIGNCFNOM(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_MHHIGNCFNOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_MHHIGNCFNOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ANJGPHHGKCD = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_ANJGPHHGKCD { static constexpr ::std::uintptr_t rva = 0x1E5B9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANJGPHHGKCD"; using Fn = Fn_ANJGPHHGKCD; };
    ::System::Void ANJGPHHGKCD(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_ANJGPHHGKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_ANJGPHHGKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCJMKABPDNA = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_BCJMKABPDNA { static constexpr ::std::uintptr_t rva = 0x1E5B8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCJMKABPDNA"; using Fn = Fn_BCJMKABPDNA; };
    ::System::Void BCJMKABPDNA(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_BCJMKABPDNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_BCJMKABPDNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KCBKDDOOIHH = ::RPG::MVector3 (*)(void*, ::IFBFJDCECML*, ::System::Single, const ::MethodInfo*);
    struct Hook_KCBKDDOOIHH { static constexpr ::std::uintptr_t rva = 0x1E5B9750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCBKDDOOIHH"; using Fn = Fn_KCBKDDOOIHH; };
    ::RPG::MVector3 KCBKDDOOIHH(::IFBFJDCECML* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_KCBKDDOOIHH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::IFBFJDCECML*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_KCBKDDOOIHH_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DDCCGELAKEB = ::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_DDCCGELAKEB { static constexpr ::std::uintptr_t rva = 0x1E5B9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDCCGELAKEB"; using Fn = Fn_DDCCGELAKEB; };
    ::System::Boolean DDCCGELAKEB(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_DDCCGELAKEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_DDCCGELAKEB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IBOIDLEHCCL = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_IBOIDLEHCCL { static constexpr ::std::uintptr_t rva = 0x1E5B9F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBOIDLEHCCL"; using Fn = Fn_IBOIDLEHCCL; };
    ::System::Void IBOIDLEHCCL(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_IBOIDLEHCCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_IBOIDLEHCCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJFIHDNLFDI = ::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*);
    struct Hook_BJFIHDNLFDI { static constexpr ::std::uintptr_t rva = 0x1E5B8720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJFIHDNLFDI"; using Fn = Fn_BJFIHDNLFDI; };
    ::System::Void BJFIHDNLFDI(::IFBFJDCECML* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DKEKDFJALPH_BJFIHDNLFDI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DKEKDFJALPH_BJFIHDNLFDI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DKEKDFJALPH) == 0x20, "DKEKDFJALPH size mismatch");
static_assert(offsetof(DKEKDFJALPH, PDENFEFCAGN) == 0x10, "DKEKDFJALPH.PDENFEFCAGN offset mismatch");
static_assert(offsetof(DKEKDFJALPH, EEFMDEHLLFI) == 0x18, "DKEKDFJALPH.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP
