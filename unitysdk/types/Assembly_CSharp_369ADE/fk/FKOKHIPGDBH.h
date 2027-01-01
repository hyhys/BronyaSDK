#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dn/DNFDBKCPBNM.h"

#define FKOKHIPGDBH_CTOR_OFFSET UNITYSDK_OFFSET(0x172834B0)
#define FKOKHIPGDBH_CNMEIHNPBLL_OFFSET UNITYSDK_OFFSET(0x17283540)
#define FKOKHIPGDBH_NFHKKGPKIKH_OFFSET UNITYSDK_OFFSET(0x172835D0)
#define FKOKHIPGDBH_FFHFDPGKLFN_OFFSET UNITYSDK_OFFSET(0x17283660)
#define FKOKHIPGDBH_GBGHHGJBKKK_OFFSET UNITYSDK_OFFSET(0x17283700)
#define FKOKHIPGDBH_BHFFGMKEFII_OFFSET UNITYSDK_OFFSET(0x17283820)
#define FKOKHIPGDBH_DJHDAHMKEDG_OFFSET UNITYSDK_OFFSET(0x172838A0)
#define FKOKHIPGDBH_HPMHPJIJAPB_OFFSET UNITYSDK_OFFSET(0x17283780)
#define FKOKHIPGDBH_KLEOFONHOEE_OFFSET UNITYSDK_OFFSET(0x17283910)
#define FKOKHIPGDBH_KOFGMMGGGCG_OFFSET UNITYSDK_OFFSET(0x172839C0)
#define FKOKHIPGDBH_LLMODPGMMLK_OFFSET UNITYSDK_OFFSET(0x17283A60)
#define FKOKHIPGDBH_LBNKINLNHMM_OFFSET UNITYSDK_OFFSET(0x17283B00)

namespace offsets {
struct FKOKHIPGDBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65390u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPNDAEDOHNN = 0x10u;
    static constexpr ::std::size_t kField_LJGCFGEGICI = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172834B0u;
    static constexpr ::std::uintptr_t kRva_CNMEIHNPBLL = 0x17283540u;
    static constexpr int kSlot_CNMEIHNPBLL = 4;
    static constexpr ::std::uintptr_t kRva_NFHKKGPKIKH = 0x172835D0u;
    static constexpr int kSlot_NFHKKGPKIKH = 5;
    static constexpr ::std::uintptr_t kRva_FFHFDPGKLFN = 0x17283660u;
    static constexpr ::std::uintptr_t kRva_GBGHHGJBKKK = 0x17283700u;
    static constexpr ::std::uintptr_t kRva_BHFFGMKEFII = 0x17283820u;
    static constexpr ::std::uintptr_t kRva_DJHDAHMKEDG = 0x172838A0u;
    static constexpr ::std::uintptr_t kRva_HPMHPJIJAPB = 0x17283780u;
    static constexpr ::std::uintptr_t kRva_KLEOFONHOEE = 0x17283910u;
    static constexpr int kSlot_KLEOFONHOEE = 6;
    static constexpr ::std::uintptr_t kRva_KOFGMMGGGCG = 0x172839C0u;
    static constexpr int kSlot_KOFGMMGGGCG = 7;
    static constexpr ::std::uintptr_t kRva_LLMODPGMMLK = 0x17283A60u;
    static constexpr int kSlot_LLMODPGMMLK = 8;
    static constexpr ::std::uintptr_t kRva_LBNKINLNHMM = 0x17283B00u;
    static constexpr int kSlot_LBNKINLNHMM = 9;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FKOKHIPGDBH_TypeDefinitionIndex = 65390u;
#pragma pack(push, 1)
class FKOKHIPGDBH : public ::Il2CppObject {
public:
    using m_EnumerateAllConfigsOrderByRole_d_u_3 = ::FKOKHIPGDBH__m_EnumerateAllConfigsOrderByRole_d_u_3;
    using m_EnumerateConfigsByRole_d_u_4 = ::FKOKHIPGDBH__m_EnumerateConfigsByRole_d_u_4;
    ::EPAAAILJEKE* HPNDAEDOHNN; // 0x10
    ::BLIBHFKMKML* LJGCFGEGICI; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::EPAAAILJEKE*, ::BLIBHFKMKML*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172834B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::EPAAAILJEKE* a1, ::BLIBHFKMKML* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EPAAAILJEKE*, ::BLIBHFKMKML*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CNMEIHNPBLL = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CNMEIHNPBLL { static constexpr ::std::uintptr_t rva = 0x17283540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CNMEIHNPBLL"; using Fn = Fn_CNMEIHNPBLL; };
    ::Il2CppObject* CNMEIHNPBLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_CNMEIHNPBLL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_CNMEIHNPBLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CNMEIHNPBLL() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NFHKKGPKIKH = ::Il2CppObject* (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*);
    struct Hook_NFHKKGPKIKH { static constexpr ::std::uintptr_t rva = 0x172835D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NFHKKGPKIKH"; using Fn = Fn_NFHKKGPKIKH; };
    ::Il2CppObject* NFHKKGPKIKH(::DNFDBKCPBNM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_NFHKKGPKIKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DNFDBKCPBNM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_NFHKKGPKIKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_NFHKKGPKIKH(::DNFDBKCPBNM a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_FFHFDPGKLFN = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_FFHFDPGKLFN { static constexpr ::std::uintptr_t rva = 0x17283660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFHFDPGKLFN"; using Fn = Fn_FFHFDPGKLFN; };
    ::System::Boolean FFHFDPGKLFN(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_FFHFDPGKLFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_FFHFDPGKLFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GBGHHGJBKKK = ::DNFDBKCPBNM (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_GBGHHGJBKKK { static constexpr ::std::uintptr_t rva = 0x17283700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBGHHGJBKKK"; using Fn = Fn_GBGHHGJBKKK; };
    ::DNFDBKCPBNM GBGHHGJBKKK(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_GBGHHGJBKKK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DNFDBKCPBNM (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_GBGHHGJBKKK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BHFFGMKEFII = ::RPG::GameCore::GenderType (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_BHFFGMKEFII { static constexpr ::std::uintptr_t rva = 0x17283820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHFFGMKEFII"; using Fn = Fn_BHFFGMKEFII; };
    ::RPG::GameCore::GenderType BHFFGMKEFII(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_BHFFGMKEFII_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_BHFFGMKEFII_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DJHDAHMKEDG = ::PEDNMPONAAO* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_DJHDAHMKEDG { static constexpr ::std::uintptr_t rva = 0x172838A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJHDAHMKEDG"; using Fn = Fn_DJHDAHMKEDG; };
    ::PEDNMPONAAO* DJHDAHMKEDG(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_DJHDAHMKEDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEDNMPONAAO* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_DJHDAHMKEDG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HPMHPJIJAPB = ::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::PEDNMPONAAO**, const ::MethodInfo*);
    struct Hook_HPMHPJIJAPB { static constexpr ::std::uintptr_t rva = 0x17283780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPMHPJIJAPB"; using Fn = Fn_HPMHPJIJAPB; };
    ::System::Boolean HPMHPJIJAPB(::OIPMNNAHIFP* a1, ::PEDNMPONAAO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_HPMHPJIJAPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::OIPMNNAHIFP*, ::PEDNMPONAAO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_HPMHPJIJAPB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KLEOFONHOEE = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_KLEOFONHOEE { static constexpr ::std::uintptr_t rva = 0x17283910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KLEOFONHOEE"; using Fn = Fn_KLEOFONHOEE; };
    ::System::Boolean KLEOFONHOEE(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_KLEOFONHOEE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_KLEOFONHOEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KLEOFONHOEE(::DNFDBKCPBNM* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_KOFGMMGGGCG = ::DNFDBKCPBNM (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_KOFGMMGGGCG { static constexpr ::std::uintptr_t rva = 0x172839C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KOFGMMGGGCG"; using Fn = Fn_KOFGMMGGGCG; };
    ::DNFDBKCPBNM KOFGMMGGGCG(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_KOFGMMGGGCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::DNFDBKCPBNM (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_KOFGMMGGGCG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DNFDBKCPBNM CallVirtual_KOFGMMGGGCG(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::DNFDBKCPBNM>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_LLMODPGMMLK = ::RPG::GameCore::GenderType (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_LLMODPGMMLK { static constexpr ::std::uintptr_t rva = 0x17283A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "LLMODPGMMLK"; using Fn = Fn_LLMODPGMMLK; };
    ::RPG::GameCore::GenderType LLMODPGMMLK(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_LLMODPGMMLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GenderType (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_LLMODPGMMLK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::GenderType CallVirtual_LLMODPGMMLK(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::GenderType>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_LBNKINLNHMM = ::PEDNMPONAAO* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*);
    struct Hook_LBNKINLNHMM { static constexpr ::std::uintptr_t rva = 0x17283B00u; static constexpr int slot = 9; static constexpr ::std::string_view name = "LBNKINLNHMM"; using Fn = Fn_LBNKINLNHMM; };
    ::PEDNMPONAAO* LBNKINLNHMM(::OIPMNNAHIFP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FKOKHIPGDBH_LBNKINLNHMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEDNMPONAAO* (*)(void*, ::OIPMNNAHIFP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FKOKHIPGDBH_LBNKINLNHMM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::PEDNMPONAAO* CallVirtual_LBNKINLNHMM(::OIPMNNAHIFP* a1) {
        return ::unitysdk::invoke_virtual<::PEDNMPONAAO*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FKOKHIPGDBH) == 0x20, "FKOKHIPGDBH size mismatch");
static_assert(offsetof(FKOKHIPGDBH, HPNDAEDOHNN) == 0x10, "FKOKHIPGDBH.HPNDAEDOHNN offset mismatch");
static_assert(offsetof(FKOKHIPGDBH, LJGCFGEGICI) == 0x18, "FKOKHIPGDBH.LJGCFGEGICI offset mismatch");
UNITYSDK_DIAG_POP
