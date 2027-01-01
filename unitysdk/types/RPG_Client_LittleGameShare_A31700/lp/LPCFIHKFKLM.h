#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LPCFIHKFKLM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E707C30)
#define LPCFIHKFKLM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E707C40)
#define LPCFIHKFKLM_INDMFHMMJPP_OFFSET UNITYSDK_OFFSET(0x1E706A00)
#define LPCFIHKFKLM_LPKBHKIEIPF_OFFSET UNITYSDK_OFFSET(0x1E706B30)
#define LPCFIHKFKLM_JDAMFDEAPBF_OFFSET UNITYSDK_OFFSET(0x1E706C60)
#define LPCFIHKFKLM_MBHMDFPLDCC_OFFSET UNITYSDK_OFFSET(0x1E706D90)
#define LPCFIHKFKLM_KEIIDNAFAFA_OFFSET UNITYSDK_OFFSET(0x1E706EC0)
#define LPCFIHKFKLM_FEIKBFKLIJI_OFFSET UNITYSDK_OFFSET(0x1E706FF0)
#define LPCFIHKFKLM_IIMKLCOFNJO_OFFSET UNITYSDK_OFFSET(0x1E707120)
#define LPCFIHKFKLM_EMMAKPEIBOB_OFFSET UNITYSDK_OFFSET(0x1E707250)
#define LPCFIHKFKLM_MMMICMLBBEP_OFFSET UNITYSDK_OFFSET(0x1E707380)
#define LPCFIHKFKLM_ILAODJFKJLK_OFFSET UNITYSDK_OFFSET(0x1E7074B0)
#define LPCFIHKFKLM_HKFJOKOODKP_OFFSET UNITYSDK_OFFSET(0x1E7075E0)
#define LPCFIHKFKLM_BGGNLCAIJHD_OFFSET UNITYSDK_OFFSET(0x1E707710)
#define LPCFIHKFKLM_PKLEDGGKHHL_OFFSET UNITYSDK_OFFSET(0x1E707850)
#define LPCFIHKFKLM_GCPDKAEGJID_OFFSET UNITYSDK_OFFSET(0x1E707980)
#define LPCFIHKFKLM_LNIGNPFGCNP_OFFSET UNITYSDK_OFFSET(0x1E707AB0)

namespace offsets {
struct LPCFIHKFKLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37811u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GBLPMHDJBMJ = 0x62650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E707C30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E707C40u;
    static constexpr ::std::uintptr_t kRva_INDMFHMMJPP = 0x1E706A00u;
    static constexpr ::std::uintptr_t kRva_LPKBHKIEIPF = 0x1E706B30u;
    static constexpr ::std::uintptr_t kRva_JDAMFDEAPBF = 0x1E706C60u;
    static constexpr ::std::uintptr_t kRva_MBHMDFPLDCC = 0x1E706D90u;
    static constexpr ::std::uintptr_t kRva_KEIIDNAFAFA = 0x1E706EC0u;
    static constexpr ::std::uintptr_t kRva_FEIKBFKLIJI = 0x1E706FF0u;
    static constexpr ::std::uintptr_t kRva_IIMKLCOFNJO = 0x1E707120u;
    static constexpr ::std::uintptr_t kRva_EMMAKPEIBOB = 0x1E707250u;
    static constexpr ::std::uintptr_t kRva_MMMICMLBBEP = 0x1E707380u;
    static constexpr ::std::uintptr_t kRva_ILAODJFKJLK = 0x1E7074B0u;
    static constexpr ::std::uintptr_t kRva_HKFJOKOODKP = 0x1E7075E0u;
    static constexpr ::std::uintptr_t kRva_BGGNLCAIJHD = 0x1E707710u;
    static constexpr ::std::uintptr_t kRva_PKLEDGGKHHL = 0x1E707850u;
    static constexpr ::std::uintptr_t kRva_GCPDKAEGJID = 0x1E707980u;
    static constexpr ::std::uintptr_t kRva_LNIGNPFGCNP = 0x1E707AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LPCFIHKFKLM_TypeDefinitionIndex = 37811u;
#pragma pack(push, 1)
class LPCFIHKFKLM : public ::Il2CppObject {
public:
    using KBDDFLPNNAE = ::LPCFIHKFKLM__KBDDFLPNNAE;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::LPCFIHKFKLM__KBDDFLPNNAE*>** StaticGet_GBLPMHDJBMJ() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::LPCFIHKFKLM__KBDDFLPNNAE*>**>(::Il2CppClass::GetStaticFieldFromIndex(LPCFIHKFKLM_TypeDefinitionIndex, 0x62650u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E707C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E707C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_INDMFHMMJPP = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_INDMFHMMJPP { static constexpr ::std::uintptr_t rva = 0x1E706A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INDMFHMMJPP"; using Fn = Fn_INDMFHMMJPP; };
    static ::PNECKGBKMEL* INDMFHMMJPP(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_INDMFHMMJPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_INDMFHMMJPP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LPKBHKIEIPF = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_LPKBHKIEIPF { static constexpr ::std::uintptr_t rva = 0x1E706B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LPKBHKIEIPF"; using Fn = Fn_LPKBHKIEIPF; };
    static ::PNECKGBKMEL* LPKBHKIEIPF(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_LPKBHKIEIPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_LPKBHKIEIPF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JDAMFDEAPBF = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_JDAMFDEAPBF { static constexpr ::std::uintptr_t rva = 0x1E706C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDAMFDEAPBF"; using Fn = Fn_JDAMFDEAPBF; };
    static ::PNECKGBKMEL* JDAMFDEAPBF(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_JDAMFDEAPBF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_JDAMFDEAPBF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBHMDFPLDCC = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_MBHMDFPLDCC { static constexpr ::std::uintptr_t rva = 0x1E706D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBHMDFPLDCC"; using Fn = Fn_MBHMDFPLDCC; };
    static ::PNECKGBKMEL* MBHMDFPLDCC(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_MBHMDFPLDCC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_MBHMDFPLDCC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KEIIDNAFAFA = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_KEIIDNAFAFA { static constexpr ::std::uintptr_t rva = 0x1E706EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEIIDNAFAFA"; using Fn = Fn_KEIIDNAFAFA; };
    static ::PNECKGBKMEL* KEIIDNAFAFA(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_KEIIDNAFAFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_KEIIDNAFAFA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIKBFKLIJI = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_FEIKBFKLIJI { static constexpr ::std::uintptr_t rva = 0x1E706FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIKBFKLIJI"; using Fn = Fn_FEIKBFKLIJI; };
    static ::PNECKGBKMEL* FEIKBFKLIJI(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_FEIKBFKLIJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_FEIKBFKLIJI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIMKLCOFNJO = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_IIMKLCOFNJO { static constexpr ::std::uintptr_t rva = 0x1E707120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIMKLCOFNJO"; using Fn = Fn_IIMKLCOFNJO; };
    static ::PNECKGBKMEL* IIMKLCOFNJO(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_IIMKLCOFNJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_IIMKLCOFNJO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EMMAKPEIBOB = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_EMMAKPEIBOB { static constexpr ::std::uintptr_t rva = 0x1E707250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMMAKPEIBOB"; using Fn = Fn_EMMAKPEIBOB; };
    static ::PNECKGBKMEL* EMMAKPEIBOB(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_EMMAKPEIBOB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_EMMAKPEIBOB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MMMICMLBBEP = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_MMMICMLBBEP { static constexpr ::std::uintptr_t rva = 0x1E707380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMMICMLBBEP"; using Fn = Fn_MMMICMLBBEP; };
    static ::PNECKGBKMEL* MMMICMLBBEP(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_MMMICMLBBEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_MMMICMLBBEP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ILAODJFKJLK = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_ILAODJFKJLK { static constexpr ::std::uintptr_t rva = 0x1E7074B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILAODJFKJLK"; using Fn = Fn_ILAODJFKJLK; };
    static ::PNECKGBKMEL* ILAODJFKJLK(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_ILAODJFKJLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_ILAODJFKJLK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HKFJOKOODKP = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_HKFJOKOODKP { static constexpr ::std::uintptr_t rva = 0x1E7075E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKFJOKOODKP"; using Fn = Fn_HKFJOKOODKP; };
    static ::PNECKGBKMEL* HKFJOKOODKP(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_HKFJOKOODKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_HKFJOKOODKP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BGGNLCAIJHD = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_BGGNLCAIJHD { static constexpr ::std::uintptr_t rva = 0x1E707710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGGNLCAIJHD"; using Fn = Fn_BGGNLCAIJHD; };
    static ::PNECKGBKMEL* BGGNLCAIJHD(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_BGGNLCAIJHD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_BGGNLCAIJHD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PKLEDGGKHHL = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_PKLEDGGKHHL { static constexpr ::std::uintptr_t rva = 0x1E707850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKLEDGGKHHL"; using Fn = Fn_PKLEDGGKHHL; };
    static ::PNECKGBKMEL* PKLEDGGKHHL(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_PKLEDGGKHHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_PKLEDGGKHHL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GCPDKAEGJID = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_GCPDKAEGJID { static constexpr ::std::uintptr_t rva = 0x1E707980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCPDKAEGJID"; using Fn = Fn_GCPDKAEGJID; };
    static ::PNECKGBKMEL* GCPDKAEGJID(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_GCPDKAEGJID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_GCPDKAEGJID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LNIGNPFGCNP = ::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*);
    struct Hook_LNIGNPFGCNP { static constexpr ::std::uintptr_t rva = 0x1E707AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNIGNPFGCNP"; using Fn = Fn_LNIGNPFGCNP; };
    static ::PNECKGBKMEL* LNIGNPFGCNP(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig* a1, ::EGDGOMKKEJI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LPCFIHKFKLM_LNIGNPFGCNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PNECKGBKMEL* (*)(::RPG::GameCore::DiceCombatAIEffectEvaluatorConfig*, ::EGDGOMKKEJI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LPCFIHKFKLM_LNIGNPFGCNP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LPCFIHKFKLM) == 0x10, "LPCFIHKFKLM size mismatch");
UNITYSDK_DIAG_POP
