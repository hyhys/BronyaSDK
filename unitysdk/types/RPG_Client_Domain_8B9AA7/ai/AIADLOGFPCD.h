#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/je/JEBPFBNCALB.h"

#define AIADLOGFPCD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E502630)
#define AIADLOGFPCD_GET_TARGETTRAITS_OFFSET UNITYSDK_OFFSET(0x1E5025C0)
#define AIADLOGFPCD_GET_CONTRIBUTIONRULE_OFFSET UNITYSDK_OFFSET(0x1E5025D0)
#define AIADLOGFPCD_PFABKAHHLDA_OFFSET UNITYSDK_OFFSET(0x1E5025E0)
#define AIADLOGFPCD_JGHDBJLBEEG_OFFSET UNITYSDK_OFFSET(0x1E5026B0)
#define AIADLOGFPCD_JGHDBJLBEEG_OFFSET_2 UNITYSDK_OFFSET(0x1E502920)
#define AIADLOGFPCD_LGMDENKHIFJ_OFFSET UNITYSDK_OFFSET(0x1E502B10)
#define AIADLOGFPCD_KANMCJHEFJJ_OFFSET UNITYSDK_OFFSET(0x1E502AB0)
#define AIADLOGFPCD_INJJGMIGFFD_OFFSET UNITYSDK_OFFSET(0x1E502CF0)

namespace offsets {
struct AIADLOGFPCD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43472u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TargetTraits_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ContributionRule_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_PCKNJEDAMIM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E502630u;
    static constexpr ::std::uintptr_t kRva_get_TargetTraits = 0x1E5025C0u;
    static constexpr ::std::uintptr_t kRva_get_ContributionRule = 0x1E5025D0u;
    static constexpr ::std::uintptr_t kRva_PFABKAHHLDA = 0x1E5025E0u;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG = 0x1E5026B0u;
    static constexpr int kSlot_JGHDBJLBEEG = 4;
    static constexpr ::std::uintptr_t kRva_JGHDBJLBEEG_2 = 0x1E502920u;
    static constexpr ::std::uintptr_t kRva_LGMDENKHIFJ = 0x1E502B10u;
    static constexpr ::std::uintptr_t kRva_KANMCJHEFJJ = 0x1E502AB0u;
    static constexpr ::std::uintptr_t kRva_INJJGMIGFFD = 0x1E502CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AIADLOGFPCD_TypeDefinitionIndex = 43472u;
#pragma pack(push, 1)
class AIADLOGFPCD : public ::JEBPFBNCALB {
public:
    using IEEJEFPFOCK = ::AIADLOGFPCD__IEEJEFPFOCK;
    using u_u_c_u_DisplayClass12_0 = ::AIADLOGFPCD__u_u_c_u_DisplayClass12_0;
    ::FJOADPKDFLC* m_TargetTraits_k_u_BackingField; // 0x28
    ::ALDMDBEKHPL* m_ContributionRule_k_u_BackingField; // 0x30
    ::AIADLOGFPCD__IEEJEFPFOCK* PCKNJEDAMIM; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::FJOADPKDFLC*, ::ALDMDBEKHPL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E502630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::FJOADPKDFLC* a1, ::ALDMDBEKHPL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FJOADPKDFLC*, ::ALDMDBEKHPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_TargetTraits = ::FJOADPKDFLC* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetTraits { static constexpr ::std::uintptr_t rva = 0x1E5025C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetTraits"; using Fn = Fn_get_TargetTraits; };
    ::FJOADPKDFLC* get_TargetTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_GET_TARGETTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJOADPKDFLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_GET_TARGETTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ContributionRule = ::ALDMDBEKHPL* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContributionRule { static constexpr ::std::uintptr_t rva = 0x1E5025D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ContributionRule"; using Fn = Fn_get_ContributionRule; };
    ::ALDMDBEKHPL* get_ContributionRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_GET_CONTRIBUTIONRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ALDMDBEKHPL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_GET_CONTRIBUTIONRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFABKAHHLDA = ::GJBMIABGPFP* (*)(void*, const ::MethodInfo*);
    struct Hook_PFABKAHHLDA { static constexpr ::std::uintptr_t rva = 0x1E5025E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFABKAHHLDA"; using Fn = Fn_PFABKAHHLDA; };
    ::GJBMIABGPFP* PFABKAHHLDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_PFABKAHHLDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GJBMIABGPFP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_PFABKAHHLDA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JGHDBJLBEEG = ::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG { static constexpr ::std::uintptr_t rva = 0x1E5026B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG; };
    ::System::Action* JGHDBJLBEEG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_JGHDBJLBEEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_JGHDBJLBEEG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Action* CallVirtual_JGHDBJLBEEG(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Action*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_JGHDBJLBEEG_2 = ::System::Action* (*)(void*, ::AIADLOGFPCD__IEEJEFPFOCK*, const ::MethodInfo*);
    struct Hook_JGHDBJLBEEG_2 { static constexpr ::std::uintptr_t rva = 0x1E502920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGHDBJLBEEG"; using Fn = Fn_JGHDBJLBEEG_2; };
    ::System::Action* JGHDBJLBEEG_2(::AIADLOGFPCD__IEEJEFPFOCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_JGHDBJLBEEG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Action* (*)(void*, ::AIADLOGFPCD__IEEJEFPFOCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_JGHDBJLBEEG_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LGMDENKHIFJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGMDENKHIFJ { static constexpr ::std::uintptr_t rva = 0x1E502B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGMDENKHIFJ"; using Fn = Fn_LGMDENKHIFJ; };
    ::System::Void LGMDENKHIFJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_LGMDENKHIFJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_LGMDENKHIFJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KANMCJHEFJJ = ::System::Void (*)(void*, ::AIADLOGFPCD__IEEJEFPFOCK*, const ::MethodInfo*);
    struct Hook_KANMCJHEFJJ { static constexpr ::std::uintptr_t rva = 0x1E502AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KANMCJHEFJJ"; using Fn = Fn_KANMCJHEFJJ; };
    ::System::Void KANMCJHEFJJ(::AIADLOGFPCD__IEEJEFPFOCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_KANMCJHEFJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIADLOGFPCD__IEEJEFPFOCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_KANMCJHEFJJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_INJJGMIGFFD = ::System::Boolean (*)(void*, ::AIADLOGFPCD__IEEJEFPFOCK*, const ::MethodInfo*);
    struct Hook_INJJGMIGFFD { static constexpr ::std::uintptr_t rva = 0x1E502CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INJJGMIGFFD"; using Fn = Fn_INJJGMIGFFD; };
    ::System::Boolean INJJGMIGFFD(::AIADLOGFPCD__IEEJEFPFOCK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AIADLOGFPCD_INJJGMIGFFD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AIADLOGFPCD__IEEJEFPFOCK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AIADLOGFPCD_INJJGMIGFFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AIADLOGFPCD) == 0x40, "AIADLOGFPCD size mismatch");
static_assert(offsetof(AIADLOGFPCD, m_TargetTraits_k_u_BackingField) == 0x28, "AIADLOGFPCD.m_TargetTraits_k_u_BackingField offset mismatch");
static_assert(offsetof(AIADLOGFPCD, m_ContributionRule_k_u_BackingField) == 0x30, "AIADLOGFPCD.m_ContributionRule_k_u_BackingField offset mismatch");
static_assert(offsetof(AIADLOGFPCD, PCKNJEDAMIM) == 0x38, "AIADLOGFPCD.PCKNJEDAMIM offset mismatch");
UNITYSDK_DIAG_POP
