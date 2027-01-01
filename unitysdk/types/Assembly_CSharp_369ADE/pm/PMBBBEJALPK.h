#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PMBBBEJALPK_CTOR_OFFSET UNITYSDK_OFFSET(0xD46AD80)
#define PMBBBEJALPK_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xD46AF40)
#define PMBBBEJALPK_BGOIHLCIBJP_OFFSET UNITYSDK_OFFSET(0xD46B310)
#define PMBBBEJALPK_EMMHGNIAHDJ_OFFSET UNITYSDK_OFFSET(0xD46B460)
#define PMBBBEJALPK_CDABNMKINLO_OFFSET UNITYSDK_OFFSET(0xD46B4F0)
#define PMBBBEJALPK_PHPIBKOJKHI_OFFSET UNITYSDK_OFFSET(0xD46B580)
#define PMBBBEJALPK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD46B6C0)
#define PMBBBEJALPK_EPKLFFBLPKO_OFFSET UNITYSDK_OFFSET(0xD46AFB0)
#define PMBBBEJALPK_PGLJHMDLBOK_OFFSET UNITYSDK_OFFSET(0xD46B8D0)
#define PMBBBEJALPK_GGBDKBHIMEJ_OFFSET UNITYSDK_OFFSET(0xD46B970)
#define PMBBBEJALPK_AMLPENCJJCN_OFFSET UNITYSDK_OFFSET(0xD46BB30)
#define PMBBBEJALPK_BIFKJEANAKJ_OFFSET UNITYSDK_OFFSET(0xD46B810)
#define PMBBBEJALPK_IFFEKOJNGGM_OFFSET UNITYSDK_OFFSET(0xD46B0F0)
#define PMBBBEJALPK_JAPEILBILGI_OFFSET UNITYSDK_OFFSET(0xD46B370)
#define PMBBBEJALPK_NLCKBGJEMLL_OFFSET UNITYSDK_OFFSET(0xD46BB80)
#define PMBBBEJALPK_GET_UIADAPTOPERATIONS_OFFSET UNITYSDK_OFFSET(0xD46BCF0)
#define PMBBBEJALPK_SET_UIADAPTOPERATIONS_OFFSET UNITYSDK_OFFSET(0xD46BD00)

namespace offsets {
struct PMBBBEJALPK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76374u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AAIFHPNNOAH = 0x10u;
    static constexpr ::std::size_t kField_NDEFCGNAMHA = 0x18u;
    static constexpr ::std::size_t kField_KABEMLCGPAJ = 0x20u;
    static constexpr ::std::size_t kField_m_UIAdaptOperations_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_OFMIPMFEJKJ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD46AD80u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xD46AF40u;
    static constexpr int kSlot_JDEKJLHMPLG = 4;
    static constexpr ::std::uintptr_t kRva_BGOIHLCIBJP = 0xD46B310u;
    static constexpr int kSlot_BGOIHLCIBJP = 5;
    static constexpr ::std::uintptr_t kRva_EMMHGNIAHDJ = 0xD46B460u;
    static constexpr int kSlot_EMMHGNIAHDJ = 6;
    static constexpr ::std::uintptr_t kRva_CDABNMKINLO = 0xD46B4F0u;
    static constexpr int kSlot_CDABNMKINLO = 7;
    static constexpr ::std::uintptr_t kRva_PHPIBKOJKHI = 0xD46B580u;
    static constexpr int kSlot_PHPIBKOJKHI = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD46B6C0u;
    static constexpr int kSlot_Dispose = 9;
    static constexpr ::std::uintptr_t kRva_EPKLFFBLPKO = 0xD46AFB0u;
    static constexpr ::std::uintptr_t kRva_PGLJHMDLBOK = 0xD46B8D0u;
    static constexpr ::std::uintptr_t kRva_GGBDKBHIMEJ = 0xD46B970u;
    static constexpr ::std::uintptr_t kRva_AMLPENCJJCN = 0xD46BB30u;
    static constexpr ::std::uintptr_t kRva_BIFKJEANAKJ = 0xD46B810u;
    static constexpr ::std::uintptr_t kRva_IFFEKOJNGGM = 0xD46B0F0u;
    static constexpr ::std::uintptr_t kRva_JAPEILBILGI = 0xD46B370u;
    static constexpr ::std::uintptr_t kRva_NLCKBGJEMLL = 0xD46BB80u;
    static constexpr ::std::uintptr_t kRva_get_UIAdaptOperations = 0xD46BCF0u;
    static constexpr ::std::uintptr_t kRva_set_UIAdaptOperations = 0xD46BD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMBBBEJALPK_TypeDefinitionIndex = 76374u;
#pragma pack(push, 1)
class PMBBBEJALPK : public ::Il2CppObject {
public:
    using u_u_c = ::PMBBBEJALPK__u_u_c;
    ::RPG::Client::UIController* AAIFHPNNOAH; // 0x10
    ::Il2CppObject* NDEFCGNAMHA; // 0x18
    ::Il2CppObject* KABEMLCGPAJ; // 0x20
    ::Il2CppList<::LNDHLHALKAK*>* m_UIAdaptOperations_k_u_BackingField; // 0x28
    ::MonoUIAdaptConfig* OFMIPMFEJKJ; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD46AD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xD46AF40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JDEKJLHMPLG(::RPG::Client::UIController* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_BGOIHLCIBJP = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BGOIHLCIBJP { static constexpr ::std::uintptr_t rva = 0xD46B310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BGOIHLCIBJP"; using Fn = Fn_BGOIHLCIBJP; };
    ::System::Void BGOIHLCIBJP(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_BGOIHLCIBJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_BGOIHLCIBJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BGOIHLCIBJP(::UnityEngine::Transform* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_EMMHGNIAHDJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EMMHGNIAHDJ { static constexpr ::std::uintptr_t rva = 0xD46B460u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EMMHGNIAHDJ"; using Fn = Fn_EMMHGNIAHDJ; };
    ::System::Void EMMHGNIAHDJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_EMMHGNIAHDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_EMMHGNIAHDJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EMMHGNIAHDJ() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CDABNMKINLO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDABNMKINLO { static constexpr ::std::uintptr_t rva = 0xD46B4F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CDABNMKINLO"; using Fn = Fn_CDABNMKINLO; };
    ::System::Void CDABNMKINLO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_CDABNMKINLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_CDABNMKINLO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CDABNMKINLO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PHPIBKOJKHI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHPIBKOJKHI { static constexpr ::std::uintptr_t rva = 0xD46B580u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PHPIBKOJKHI"; using Fn = Fn_PHPIBKOJKHI; };
    ::System::Void PHPIBKOJKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_PHPIBKOJKHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_PHPIBKOJKHI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PHPIBKOJKHI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD46B6C0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_EPKLFFBLPKO = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_EPKLFFBLPKO { static constexpr ::std::uintptr_t rva = 0xD46AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EPKLFFBLPKO"; using Fn = Fn_EPKLFFBLPKO; };
    ::System::Void EPKLFFBLPKO(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_EPKLFFBLPKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_EPKLFFBLPKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGLJHMDLBOK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGLJHMDLBOK { static constexpr ::std::uintptr_t rva = 0xD46B8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGLJHMDLBOK"; using Fn = Fn_PGLJHMDLBOK; };
    ::System::Void PGLJHMDLBOK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_PGLJHMDLBOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_PGLJHMDLBOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GGBDKBHIMEJ = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GGBDKBHIMEJ { static constexpr ::std::uintptr_t rva = 0xD46B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGBDKBHIMEJ"; using Fn = Fn_GGBDKBHIMEJ; };
    ::System::Void GGBDKBHIMEJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_GGBDKBHIMEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_GGBDKBHIMEJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AMLPENCJJCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMLPENCJJCN { static constexpr ::std::uintptr_t rva = 0xD46BB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLPENCJJCN"; using Fn = Fn_AMLPENCJJCN; };
    ::System::Void AMLPENCJJCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_AMLPENCJJCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_AMLPENCJJCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BIFKJEANAKJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BIFKJEANAKJ { static constexpr ::std::uintptr_t rva = 0xD46B810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIFKJEANAKJ"; using Fn = Fn_BIFKJEANAKJ; };
    ::System::Void BIFKJEANAKJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_BIFKJEANAKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_BIFKJEANAKJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IFFEKOJNGGM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFFEKOJNGGM { static constexpr ::std::uintptr_t rva = 0xD46B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFFEKOJNGGM"; using Fn = Fn_IFFEKOJNGGM; };
    ::System::Void IFFEKOJNGGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_IFFEKOJNGGM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_IFFEKOJNGGM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JAPEILBILGI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JAPEILBILGI { static constexpr ::std::uintptr_t rva = 0xD46B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAPEILBILGI"; using Fn = Fn_JAPEILBILGI; };
    ::System::Void JAPEILBILGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_JAPEILBILGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_JAPEILBILGI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLCKBGJEMLL = ::System::Void (*)(void*, ::MonoUIAdaptConfig*, const ::MethodInfo*);
    struct Hook_NLCKBGJEMLL { static constexpr ::std::uintptr_t rva = 0xD46BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLCKBGJEMLL"; using Fn = Fn_NLCKBGJEMLL; };
    ::System::Void NLCKBGJEMLL(::MonoUIAdaptConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_NLCKBGJEMLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MonoUIAdaptConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_NLCKBGJEMLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UIAdaptOperations = ::Il2CppList<::LNDHLHALKAK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UIAdaptOperations { static constexpr ::std::uintptr_t rva = 0xD46BCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UIAdaptOperations"; using Fn = Fn_get_UIAdaptOperations; };
    ::Il2CppList<::LNDHLHALKAK*>* get_UIAdaptOperations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_GET_UIADAPTOPERATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::LNDHLHALKAK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_GET_UIADAPTOPERATIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UIAdaptOperations = ::System::Void (*)(void*, ::Il2CppList<::LNDHLHALKAK*>*, const ::MethodInfo*);
    struct Hook_set_UIAdaptOperations { static constexpr ::std::uintptr_t rva = 0xD46BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UIAdaptOperations"; using Fn = Fn_set_UIAdaptOperations; };
    ::System::Void set_UIAdaptOperations(::Il2CppList<::LNDHLHALKAK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMBBBEJALPK_SET_UIADAPTOPERATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::LNDHLHALKAK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMBBBEJALPK_SET_UIADAPTOPERATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMBBBEJALPK) == 0x38, "PMBBBEJALPK size mismatch");
static_assert(offsetof(PMBBBEJALPK, AAIFHPNNOAH) == 0x10, "PMBBBEJALPK.AAIFHPNNOAH offset mismatch");
static_assert(offsetof(PMBBBEJALPK, NDEFCGNAMHA) == 0x18, "PMBBBEJALPK.NDEFCGNAMHA offset mismatch");
static_assert(offsetof(PMBBBEJALPK, KABEMLCGPAJ) == 0x20, "PMBBBEJALPK.KABEMLCGPAJ offset mismatch");
static_assert(offsetof(PMBBBEJALPK, m_UIAdaptOperations_k_u_BackingField) == 0x28, "PMBBBEJALPK.m_UIAdaptOperations_k_u_BackingField offset mismatch");
static_assert(offsetof(PMBBBEJALPK, OFMIPMFEJKJ) == 0x30, "PMBBBEJALPK.OFMIPMFEJKJ offset mismatch");
UNITYSDK_DIAG_POP
