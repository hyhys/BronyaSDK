#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/se/SeriesSkillConfig.h"

#define KGGBPMDINLI_CTOR_OFFSET UNITYSDK_OFFSET(0xC35C240)
#define KGGBPMDINLI_CCTOR_OFFSET UNITYSDK_OFFSET(0xC35E330)
#define KGGBPMDINLI_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xC35C3F0)
#define KGGBPMDINLI_ACMKLFOMPFC_OFFSET_2 UNITYSDK_OFFSET(0xC35CC80)
#define KGGBPMDINLI_NLKAEEJPMEO_OFFSET UNITYSDK_OFFSET(0xC35D5E0)
#define KGGBPMDINLI_EHOLCGEHFNG_OFFSET UNITYSDK_OFFSET(0xC35D650)
#define KGGBPMDINLI_POOKFNJFJDF_OFFSET UNITYSDK_OFFSET(0xC35C500)
#define KGGBPMDINLI_LLOEECDEKCE_OFFSET UNITYSDK_OFFSET(0xC35C7E0)
#define KGGBPMDINLI_LCBJGBBOKPO_OFFSET UNITYSDK_OFFSET(0xC35D860)
#define KGGBPMDINLI_IBPGEHIFGNB_OFFSET UNITYSDK_OFFSET(0xC35E340)
#define KGGBPMDINLI_IBPGEHIFGNB_OFFSET_2 UNITYSDK_OFFSET(0xC35E390)
#define KGGBPMDINLI_JFGKDBPJECF_OFFSET UNITYSDK_OFFSET(0xC35E420)
#define KGGBPMDINLI_BUILDCONFIGS_B_13_0_OFFSET UNITYSDK_OFFSET(0xC35E4B0)

namespace offsets {
struct KGGBPMDINLI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65362u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KBLHNKNCEPL = 0x10u;
    static constexpr ::std::size_t kField_DCJCONLGILD = 0x18u;
    static constexpr ::std::size_t kField_MOHKEEEHFOB = 0x20u;
    static constexpr ::std::size_t kField_KAMLEMCONJK = 0x28u;
    static constexpr ::std::size_t kField_BPFIPAODMKI = 0x30u;
    static constexpr ::std::size_t kField_AEIKJOHFEJJ = 0x38u;
    static constexpr ::std::uint32_t kStatic_BBCDHBJACNE = 0x9460u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC35C240u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC35E330u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xC35C3F0u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC_2 = 0xC35CC80u;
    static constexpr ::std::uintptr_t kRva_NLKAEEJPMEO = 0xC35D5E0u;
    static constexpr ::std::uintptr_t kRva_EHOLCGEHFNG = 0xC35D650u;
    static constexpr ::std::uintptr_t kRva_POOKFNJFJDF = 0xC35C500u;
    static constexpr ::std::uintptr_t kRva_LLOEECDEKCE = 0xC35C7E0u;
    static constexpr ::std::uintptr_t kRva_LCBJGBBOKPO = 0xC35D860u;
    static constexpr ::std::uintptr_t kRva_IBPGEHIFGNB = 0xC35E340u;
    static constexpr int kSlot_IBPGEHIFGNB = 4;
    static constexpr ::std::uintptr_t kRva_IBPGEHIFGNB_2 = 0xC35E390u;
    static constexpr int kSlot_IBPGEHIFGNB_2 = 5;
    static constexpr ::std::uintptr_t kRva_JFGKDBPJECF = 0xC35E420u;
    static constexpr int kSlot_JFGKDBPJECF = 6;
    static constexpr ::std::uintptr_t kRva_u_u_BuildConfigs_b_u_13_0 = 0xC35E4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KGGBPMDINLI_TypeDefinitionIndex = 65362u;
#pragma pack(push, 1)
class KGGBPMDINLI : public ::Il2CppObject {
public:
    using u_u_c = ::KGGBPMDINLI__u_u_c;
    using u_u_c_u_DisplayClass13_0 = ::KGGBPMDINLI__u_u_c_u_DisplayClass13_0;
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* KBLHNKNCEPL; // 0x10
    ::IPFNLCFACJH* DCJCONLGILD; // 0x18
    ::AJHEFPNNKKC* MOHKEEEHFOB; // 0x20
    ::HEJLOAOKDGE* KAMLEMCONJK; // 0x28
    ::Il2CppDictionary<::APCGKBOPGJL, ::Il2CppObject*>* BPFIPAODMKI; // 0x30
    ::System::Boolean AEIKJOHFEJJ; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::LMNEKOLMGEM* StaticGet_BBCDHBJACNE() noexcept {
        return reinterpret_cast<::LMNEKOLMGEM*>(::Il2CppClass::GetStaticFieldFromIndex(KGGBPMDINLI_TypeDefinitionIndex, 0x9460u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::IPFNLCFACJH*, ::AJHEFPNNKKC*, ::HEJLOAOKDGE*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC35C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IPFNLCFACJH* a1, ::AJHEFPNNKKC* a2, ::HEJLOAOKDGE* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IPFNLCFACJH*, ::AJHEFPNNKKC*, ::HEJLOAOKDGE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC35E330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xC35C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::Il2CppObject* ACMKLFOMPFC(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC_2 = ::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, ::DEPCKFHMMHD*, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC_2 { static constexpr ::std::uintptr_t rva = 0xC35CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC_2; };
    ::Il2CppObject* ACMKLFOMPFC_2(::APCGKBOPGJL* a1, ::DEPCKFHMMHD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_ACMKLFOMPFC_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, ::DEPCKFHMMHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_ACMKLFOMPFC_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NLKAEEJPMEO = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_NLKAEEJPMEO { static constexpr ::std::uintptr_t rva = 0xC35D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLKAEEJPMEO"; using Fn = Fn_NLKAEEJPMEO; };
    ::System::Boolean NLKAEEJPMEO(::DNFDBKCPBNM* a1, ::DNFDBKCPBNM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_NLKAEEJPMEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_NLKAEEJPMEO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EHOLCGEHFNG = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_EHOLCGEHFNG { static constexpr ::std::uintptr_t rva = 0xC35D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHOLCGEHFNG"; using Fn = Fn_EHOLCGEHFNG; };
    ::System::Boolean EHOLCGEHFNG(::DNFDBKCPBNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_EHOLCGEHFNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_EHOLCGEHFNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POOKFNJFJDF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POOKFNJFJDF { static constexpr ::std::uintptr_t rva = 0xC35C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POOKFNJFJDF"; using Fn = Fn_POOKFNJFJDF; };
    ::System::Void POOKFNJFJDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_POOKFNJFJDF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_POOKFNJFJDF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LLOEECDEKCE = ::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_LLOEECDEKCE { static constexpr ::std::uintptr_t rva = 0xC35C7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LLOEECDEKCE"; using Fn = Fn_LLOEECDEKCE; };
    ::Il2CppObject* LLOEECDEKCE(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_LLOEECDEKCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_LLOEECDEKCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCBJGBBOKPO = ::RPG::AvatarSystem::SeriesSkillConfig (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_LCBJGBBOKPO { static constexpr ::std::uintptr_t rva = 0xC35D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCBJGBBOKPO"; using Fn = Fn_LCBJGBBOKPO; };
    static ::RPG::AvatarSystem::SeriesSkillConfig LCBJGBBOKPO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_LCBJGBBOKPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::SeriesSkillConfig (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_LCBJGBBOKPO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IBPGEHIFGNB = ::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*);
    struct Hook_IBPGEHIFGNB { static constexpr ::std::uintptr_t rva = 0xC35E340u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IBPGEHIFGNB"; using Fn = Fn_IBPGEHIFGNB; };
    ::Il2CppObject* IBPGEHIFGNB(::APCGKBOPGJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_IBPGEHIFGNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_IBPGEHIFGNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IBPGEHIFGNB(::APCGKBOPGJL* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IBPGEHIFGNB_2 = ::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, ::DEPCKFHMMHD*, const ::MethodInfo*);
    struct Hook_IBPGEHIFGNB_2 { static constexpr ::std::uintptr_t rva = 0xC35E390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IBPGEHIFGNB"; using Fn = Fn_IBPGEHIFGNB_2; };
    ::Il2CppObject* IBPGEHIFGNB_2(::APCGKBOPGJL* a1, ::DEPCKFHMMHD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_IBPGEHIFGNB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::APCGKBOPGJL*, ::DEPCKFHMMHD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_IBPGEHIFGNB_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IBPGEHIFGNB_2(::APCGKBOPGJL* a1, ::DEPCKFHMMHD* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_JFGKDBPJECF = ::System::Boolean (*)(void*, ::DNFDBKCPBNM*, ::DNFDBKCPBNM*, const ::MethodInfo*);
    struct Hook_JFGKDBPJECF { static constexpr ::std::uintptr_t rva = 0xC35E420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JFGKDBPJECF"; using Fn = Fn_JFGKDBPJECF; };
    ::System::Boolean JFGKDBPJECF(::DNFDBKCPBNM* a1, ::DNFDBKCPBNM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_JFGKDBPJECF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DNFDBKCPBNM*, ::DNFDBKCPBNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_JFGKDBPJECF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_JFGKDBPJECF(::DNFDBKCPBNM* a1, ::DNFDBKCPBNM* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_u_u_BuildConfigs_b_u_13_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_BuildConfigs_b_u_13_0 { static constexpr ::std::uintptr_t rva = 0xC35E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildConfigs>b__13_0"; using Fn = Fn_u_u_BuildConfigs_b_u_13_0; };
    ::System::Boolean u_u_BuildConfigs_b_u_13_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KGGBPMDINLI_BUILDCONFIGS_B_13_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KGGBPMDINLI_BUILDCONFIGS_B_13_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KGGBPMDINLI) == 0x40, "KGGBPMDINLI size mismatch");
static_assert(offsetof(KGGBPMDINLI, KBLHNKNCEPL) == 0x10, "KGGBPMDINLI.KBLHNKNCEPL offset mismatch");
static_assert(offsetof(KGGBPMDINLI, DCJCONLGILD) == 0x18, "KGGBPMDINLI.DCJCONLGILD offset mismatch");
static_assert(offsetof(KGGBPMDINLI, MOHKEEEHFOB) == 0x20, "KGGBPMDINLI.MOHKEEEHFOB offset mismatch");
static_assert(offsetof(KGGBPMDINLI, KAMLEMCONJK) == 0x28, "KGGBPMDINLI.KAMLEMCONJK offset mismatch");
static_assert(offsetof(KGGBPMDINLI, BPFIPAODMKI) == 0x30, "KGGBPMDINLI.BPFIPAODMKI offset mismatch");
static_assert(offsetof(KGGBPMDINLI, AEIKJOHFEJJ) == 0x38, "KGGBPMDINLI.AEIKJOHFEJJ offset mismatch");
UNITYSDK_DIAG_POP
